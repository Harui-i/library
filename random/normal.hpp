#ifndef HARUILIB_RANDOM_NORMAL_HPP
#define HARUILIB_RANDOM_NORMAL_HPP

#include "debug.hpp"

namespace haruilib {

constexpr double f(double x) {
  return exp(-1.0 * (x * x) / 2.0);
}

// f(x) = yなるxを求める
// 二分法で
// これ正規分布なら f(x)の逆関数わかってるからいらないっす、という話はある；；
constexpr double finv(double y) {
  assert(y > 0.0);
  assert(y < 1.0);
  // f(x) = yとなるxを探す
  double x_low = 1e-9; // これで小さくなかったらヤバい
  assert(f(x_low) > y);
  double x_high = 10.0; // これでデカくなかったらヤバい
  assert(f(x_high) < y);


  double EPS = 1e-9;
  for (int i=0; i<100; i++) {
    double x_mid = (x_low + x_high) / 2.0;

    if (abs(f(x_mid) - y) < EPS) break;
    if (f(x_mid) <= y) {
      x_high = x_mid;
    }
    else x_low = x_mid;
  }

  return (x_low + x_high) / 2.0;
}

constexpr int AREA_N_BITS = 8;
// Ziggurat法で分ける領域の数
constexpr int AREA_N = 1 << AREA_N_BITS;
/*
Ziggurat法では、領域を分ける個数をn(このコードでいうAREA_N)としたとき、領域の定義は

R_i := [0,x_{i+1}) \times [f(x_{i+1}), f(x_i)) (0 <= i < n-1のとき)
    := {(x, y) | 0<=x \land 0 <= y \land y <= f(x)} 

となる。
r := x_{n-1}であり、Zigguratにおけるパラメータのうちの一つ。(nとrだけ. たぶん)
*/
constexpr double AREA_R = 3.6541528853;
//　領域の体積(Ziggurat法では \forall i \in {0,1, \dots, n-1} Vol(R_i) = v となるようにする)
// v = rf(r) + \int_r^\infty f(x) dx
// f(x) = exp(-x^2/2)
constexpr double AREA_V = AREA_R * f(AREA_R) + sqrt(std::numbers::pi / 2.0) * (1.0 - erf(AREA_R / sqrt(2.0)));
/*
// x_iを求める
constexpr double calc_x(int i) {
  assert(0 <= i && i < AREA_N);
  if (i == AREA_N -1) return AREA_R;
  else {
    double x_i_succ = calc_x(i+1);
    double y_i = f(x_i_succ) + AREA_V / x_i_succ;
    assert(y_i < 1.0);
    double x_i = finv(y_i);;
    assert(x_i < x_i_succ);
    return x_i;
  }
}
*/


// Ziggurat法のブロックの境界の配列を計算する
// コンパイル時に前計算をすることで圧倒的成長
constexpr std::array<double, AREA_N> make_x() {
  std::array<double, AREA_N> xs;
  
  xs[AREA_N - 1] = AREA_R;
  for (int i=AREA_N-2; i>=1; i--) {
    double x_i_succ = xs[i+1];
    double y_i = f(x_i_succ) + AREA_V / x_i_succ;
    assert(y_i < 1.0);
    double x_i = finv(y_i);
    assert(x_i < x_i_succ);
    xs[i] = x_i;
  }
  xs[0] = 0.0;
  return xs;
}

constexpr std::array<double,AREA_N> xs = make_x();

// 平均mu, 標準偏差σの正規分布を生成する乱数生成器
struct NormalDistribution {
  double mu, sigma;
  std::mt19937_64 rng;
  NormalDistribution(double _mu, double _sigma) : mu(_mu), sigma(_sigma), rng(58) {
    // respect rng_58
  }

  // 平均mu, 標準偏差σの正規分布をサンプルする
  double sample() {
    while (true) {
      std::optional<double> res = try_sample();
      if (res == std::nullopt) continue;
      else return res.value() * sigma + mu;
    }
  }

private:
  std::optional<double> try_sample() {
    uint64_t u = rng();
    // 64ビットのうち、
    // [0, AREA_N_BITS): 領域選択に使う
    // [AREA_N_BITS, AREA_N_BITS + 1): 符号選択に使う
    // [AREA_N_BITS+1, 64-AREA_N_BITS-1): 乱数の絶対値に使う
    int i = u & ( (1 << AREA_N_BITS) - 1);
    assert(0 <= i && i < AREA_N);
    int is_neg = 1 & (u>>AREA_N_BITS); // 0なら正, 0でないなら負を表す

    // u >> (AREA_N_BITS+1) : 64-AREA_N_BITS-1ビット乱数
    // なのでそれを[0,1)にスケールする
    double u_1 = double(u>>(AREA_N_BITS+1)) / double(mt19937_64::max()>>(AREA_N_BITS+1));
    assert(0 <=u_1 && u_1 < 1.0);
    double u_abs = (i < AREA_N - 1 ? xs[i+1] : AREA_V / f(AREA_R)) * u_1; 

    // quick accept
    if (u_abs < xs[i]) return is_neg == 0 ? u_abs : -u_abs;

    
    if (i != AREA_N -1) {
      double u2 = double(rng()) / double(mt19937_64::max());
      //　採択
      if (u2 * (f(xs[i]) - f(xs[i+1])) <= f(u_abs) - f(xs[i+1])) {
        return is_neg == 0 ? u_abs : -u_abs;
      }
      // 棄却
      else {
        return std::nullopt;
      }
    }
    else {
      //裾からの乱数生成
      // x >= AREA_Rの範囲の形の分布からサンプルする
      double res_abs = sample_tail();
      // 裾からの分布生成でもちゃ～んと符号を合わせる
      return is_neg == 0 ? res_abs : -res_abs;
    }
    assert(false);
  }

  // x >= AREA_Rについて、exp(-x^2/2)の形をした分布からサンプリングする
  double sample_tail() {
    while (true) {
      std::optional<double> res = try_sample_tail();
      if (res == std::nullopt) continue;
      else return res.value();
    }
    assert(false);
  }

  // x>= AREA_Rの分布をサンプルする　棄却採択
  std::optional<double> try_sample_tail() {
    double u1 = double(rng()) / double(mt19937_64::max());
    double u2 = double(rng()) / double(mt19937_64::max());
    double x = sqrt(AREA_R*AREA_R - 2.0 * log(1 - u1));

    if (x * u2 <= AREA_R*AREA_R) return x;
    else return std::nullopt;
  }
  

};

} // namespace haruilib
 
#endif // HARUILIB_RANDOM_NORMAL_HPP
