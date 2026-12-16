#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"

#include <random>
#include <iomanip>
#include "template/template.hpp"
#include "random/normal.hpp"
#include "debug.hpp"
using namespace std;
using namespace haruilib;

void test() {
  random_device seed_gen;
  mt19937 rng(seed_gen());

  // ここにテストを書く
  haruilib::NormalDistribution nd(1.0, 2.0);

  dbg(haruilib::AREA_N);
  dbg(haruilib::AREA_R);
  dbg(haruilib::AREA_V);

  for (int i=haruilib::AREA_N-1; i>=0; i--) {
    dbg(i);
    dbg(haruilib::ziggurat_tables.ks[i]);
    dbg(haruilib::ziggurat_tables.ws[i]);
    dbg(haruilib::ziggurat_tables.fs[i]);
  }

  double avg = 0.0;
  double sq_avg = 0.0;
  const int N = 1e6;
  double eps = 1.0/sqrt(N) * 10.0;
  for (int i=0;i<N;i++) {
    double x = nd.sample();
    avg+= x/N;
    sq_avg += x*x/N;
  }
  
  dbg(avg);// 1くらい
  double var = sq_avg - avg * avg;
  dbg(var); // 4くらい
  dbg(eps);
  //WRONG: 標本平均の許容誤差が小さすぎ、正しい乱数生成でも失敗しやすい。
  assert(abs(avg-1.0) < eps);
  assert(abs(var-4.0) < eps);
  dbg("[unittest-normal-distribution.cpp] test has ended");
  return;
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  test();
  int A, B;
  cin >> A >> B;
  cout << A + B << endl;
}
