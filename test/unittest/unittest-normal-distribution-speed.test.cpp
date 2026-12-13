#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <numbers>
#include <optional>
#include <random>
#include "template/template.hpp"
#include "random/normal.hpp"

using clock_type = std::chrono::steady_clock;
volatile double benchmark_sink;

template <class Generator>
double measure(Generator& generator) {
  constexpr int samples = 2000000;
  double sum = 0;
  const auto start = clock_type::now();
  for (int i = 0; i < samples; ++i) sum += generator();
  const auto end = clock_type::now();
  benchmark_sink = sum;
  return std::chrono::duration<double>(end - start).count();
}

int main() {
  haruilib::NormalDistribution normal(0.0, 1.0);
  std::mt19937_64 rng(58);
  std::normal_distribution<double> standard(0.0, 1.0);
  auto own_sample = [&] { return normal.sample(); };
  auto standard_sample = [&] { return standard(rng); };

  // 交互に順序を入れ替え、各回の所要時間比の中央値で判定する。
  std::array<double, 5> ratios;
  for (int i = 0; i < 5; ++i) {
    double own_time, standard_time;
    if (i % 2 == 0) {
      own_time = measure(own_sample);
      standard_time = measure(standard_sample);
    } else {
      standard_time = measure(standard_sample);
      own_time = measure(own_sample);
    }
    ratios[i] = own_time / standard_time;
  }
  std::sort(ratios.begin(), ratios.end());
  if (ratios[2] > 0.9) {
    std::cerr << "normal distribution timing ratio: " << ratios[2] << " (limit: 0.9)\n";
    return 1;
  }

  int a, b;
  std::cin >> a >> b;
  std::cout << a + b << '\n';
}
