#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <numbers>
#include <optional>
#include <random>
#include "template/template.hpp"
#include "random/normal.hpp"
using namespace std;
using namespace haruilib;

void check_distribution(double mean, double sigma, uint64_t seed) {
  constexpr int n = 2000000;
  constexpr std::array thresholds{-4.0, -3.6541528853, -3.0, -2.0, -1.0,
                                   0.0, 1.0, 2.0, 3.0, 3.6541528853, 4.0};
  std::array<int, thresholds.size()> counts{};
  haruilib::NormalDistribution normal(mean, sigma, seed);
  double sum = 0.0, sum_sq = 0.0;

  for (int i = 0; i < n; ++i) {
    double z = (normal.sample() - mean) / sigma;
    assert(std::isfinite(z));
    sum += z;
    sum_sq += z * z;
    for (size_t j = 0; j < thresholds.size(); ++j) {
      // 正側は上側確率を直接数え、両方の裾の誤差を独立に確認する。
      if (thresholds[j] <= 0.0 ? z < thresholds[j] : z > thresholds[j]) ++counts[j];
    }
  }

  double avg = sum / n;
  double variance = sum_sq / n - avg * avg;
  assert(std::abs(avg) < 0.006);
  assert(std::abs(variance - 1.0) < 0.012);

  for (size_t j = 0; j < thresholds.size(); ++j) {
    double p = 0.5 * std::erfc(std::abs(thresholds[j]) / std::sqrt(2.0));
    double expected = n * p;
    double tolerance = 7.0 * std::sqrt(n * p * (1.0 - p)) + 3.0;
    assert(std::abs(counts[j] - expected) <= tolerance);
  }
}

void check_seed_constructor() {
  haruilib::NormalDistribution default_seeded(0.0, 1.0);
  haruilib::NormalDistribution explicit_58(0.0, 1.0, 58);
  haruilib::NormalDistribution different_seed(0.0, 1.0, 12345);
  bool differs = false;
  for (int i = 0; i < 16; ++i) {
    double a = default_seeded.sample();
    double b = explicit_58.sample();
    double c = different_seed.sample();
    assert(a == b);
    if (a != c) differs = true;
  }
  assert(differs);
}

int main() {
  check_seed_constructor();
  check_distribution(0.0, 1.0, 58);
  check_distribution(1.0, 2.0, 12345);

  int a, b;
  std::cin >> a >> b;
  std::cout << a + b << '\n';
}
