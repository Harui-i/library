---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/unittest-normal-distribution-accuracy.test.cpp
    title: test/unittest/unittest-normal-distribution-accuracy.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/unittest-normal-distribution.test.cpp
    title: test/unittest/unittest-normal-distribution.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 1 \"random/normal.hpp\"\n\n\n\n#include <algorithm>\n#include\
    \ <array>\n#include <cassert>\n#include <cmath>\n#include <cstdint>\n#include\
    \ <numbers>\n#include <optional>\n#include <random>\n\nnamespace haruilib {\n\n\
    constexpr double f(double x) {\n  return std::exp(-1.0 * (x * x) / 2.0);\n}\n\n\
    // f(x) = y\u306A\u308Bx\u3092\u6C42\u3081\u308B\n// \u4E8C\u5206\u6CD5\u3067\n\
    // \u3053\u308C\u6B63\u898F\u5206\u5E03\u306A\u3089 f(x)\u306E\u9006\u95A2\u6570\
    \u308F\u304B\u3063\u3066\u308B\u304B\u3089\u3044\u3089\u306A\u3044\u3063\u3059\
    \u3001\u3068\u3044\u3046\u8A71\u306F\u3042\u308B\uFF1B\uFF1B\nconstexpr double\
    \ finv(double y) {\n  assert(y > 0.0);\n  assert(y < 1.0);\n  // f(x) = y\u3068\
    \u306A\u308Bx\u3092\u63A2\u3059\n  double x_low = 1e-9; // \u3053\u308C\u3067\u5C0F\
    \u3055\u304F\u306A\u304B\u3063\u305F\u3089\u30E4\u30D0\u3044\n  assert(f(x_low)\
    \ > y);\n  double x_high = 10.0; // \u3053\u308C\u3067\u30C7\u30AB\u304F\u306A\
    \u304B\u3063\u305F\u3089\u30E4\u30D0\u3044\n  assert(f(x_high) < y);\n\n\n  double\
    \ EPS = 1e-9;\n  for (int i=0; i<100; i++) {\n    double x_mid = (x_low + x_high)\
    \ / 2.0;\n\n    if (std::abs(f(x_mid) - y) < EPS) break;\n    if (f(x_mid) <=\
    \ y) {\n      x_high = x_mid;\n    }\n    else x_low = x_mid;\n  }\n\n  return\
    \ (x_low + x_high) / 2.0;\n}\n\nconstexpr int AREA_N_BITS = 8;\n// Ziggurat\u6CD5\
    \u3067\u5206\u3051\u308B\u9818\u57DF\u306E\u6570\nconstexpr int AREA_N = 1 <<\
    \ AREA_N_BITS;\n/*\nZiggurat\u6CD5\u3067\u306F\u3001\u9818\u57DF\u3092\u5206\u3051\
    \u308B\u500B\u6570\u3092n(\u3053\u306E\u30B3\u30FC\u30C9\u3067\u3044\u3046AREA_N)\u3068\
    \u3057\u305F\u3068\u304D\u3001\u9818\u57DF\u306E\u5B9A\u7FA9\u306F\n\nR_i := [0,x_{i+1})\
    \ \\times [f(x_{i+1}), f(x_i)) (0 <= i < n-1\u306E\u3068\u304D)\n    := {(x, y)\
    \ | 0<=x \\land 0 <= y \\land y <= f(x)} \n\n\u3068\u306A\u308B\u3002\nr := x_{n-1}\u3067\
    \u3042\u308A\u3001Ziggurat\u306B\u304A\u3051\u308B\u30D1\u30E9\u30E1\u30FC\u30BF\
    \u306E\u3046\u3061\u306E\u4E00\u3064\u3002(n\u3068r\u3060\u3051. \u305F\u3076\u3093\
    )\n*/\nconstexpr double AREA_R = 3.6541528853;\n//\u3000\u9818\u57DF\u306E\u4F53\
    \u7A4D(Ziggurat\u6CD5\u3067\u306F \\forall i \\in {0,1, \\dots, n-1} Vol(R_i)\
    \ = v \u3068\u306A\u308B\u3088\u3046\u306B\u3059\u308B)\n// v = rf(r) + \\int_r^\\\
    infty f(x) dx\n// f(x) = exp(-x^2/2)\nconstexpr double AREA_V = AREA_R * f(AREA_R)\
    \ + std::sqrt(std::numbers::pi / 2.0) * (1.0 - std::erf(AREA_R / std::sqrt(2.0)));\n\
    \n// Ziggurat\u6CD5\u306E\u30D6\u30ED\u30C3\u30AF\u306E\u5883\u754C\u306E\u914D\
    \u5217\u3092\u8A08\u7B97\u3059\u308B\n// \u30B3\u30F3\u30D1\u30A4\u30EB\u6642\u306B\
    \u524D\u8A08\u7B97\u3092\u3059\u308B\u3053\u3068\u3067\u5727\u5012\u7684\u6210\
    \u9577\nconstexpr std::array<double, AREA_N> make_x() {\n  std::array<double,\
    \ AREA_N> xs;\n  \n  xs[AREA_N - 1] = AREA_R;\n  for (int i=AREA_N-2; i>=1; i--)\
    \ {\n    double x_i_succ = xs[i+1];\n    double y_i = f(x_i_succ) + AREA_V / x_i_succ;\n\
    \    assert(y_i < 1.0);\n    double x_i = finv(y_i);\n    assert(x_i < x_i_succ);\n\
    \    xs[i] = x_i;\n  }\n  xs[0] = 0.0;\n  return xs;\n}\n\n// [0,1)\u306B\u30B9\
    \u30B1\u30FC\u30EB\u3059\u308B\u969B\u306E\u6709\u52B9\u30D3\u30C3\u30C8\u6570\
    \n// double\u306F[0,2^53)\u306E\u6574\u6570\u306F\u6B63\u78BA\u306B\u8868\u305B\
    \u308B\u304C\u305D\u308C\u3088\u308A\u5927\u304D\u3044\u3068\u533A\u5225\u3067\
    \u304D\u306A\u3044\u3053\u3068\u304C\u3042\u308B\u306E\u3067\nconstexpr int AVAILABLE_BITS\
    \ = 64 - AREA_N_BITS - 1;\nconstexpr int UNIFORM_BITS = std::min(AVAILABLE_BITS,\
    \ 53);\n\nstruct ZigguratTables {\n  std::array<double, AREA_N> fs{};\n  std::array<double,\
    \ AREA_N> ws{};\n  std::array<uint64_t, AREA_N> ks{};\n};\n\n// Ziggurat\u6CD5\
    \u306E\u30C6\u30FC\u30D6\u30EB(f, w, k)\u3092\u30B3\u30F3\u30D1\u30A4\u30EB\u6642\
    \u306B\u524D\u8A08\u7B97\u3059\u308B\n// xs\u81EA\u4F53\u306F\u5B9F\u884C\u6642\
    \u306B\u4E0D\u8981\u306A\u305F\u3081\u3001\u69CB\u7BC9\u6642\u306E\u307F\u7528\
    \u3044\u308B\nconstexpr ZigguratTables make_tables() {\n  std::array<double, AREA_N>\
    \ xs = make_x();\n  ZigguratTables tables{};\n  constexpr double uniform_scale\
    \ = double(uint64_t{1} << UNIFORM_BITS);\n  constexpr double inv_uniform_scale\
    \ = 1.0 / uniform_scale;\n\n  for (int i = 0; i < AREA_N; i++) {\n    tables.fs[i]\
    \ = f(xs[i]);\n  }\n  for (int i = 0; i < AREA_N - 1; i++) {\n    tables.ws[i]\
    \ = xs[i + 1] * inv_uniform_scale;\n  }\n  tables.ws[AREA_N - 1] = (AREA_V / tables.fs[AREA_N\
    \ - 1]) * inv_uniform_scale;\n\n  tables.ks[0] = 0;\n  for (int i = 1; i < AREA_N\
    \ - 1; i++) {\n    tables.ks[i] = static_cast<uint64_t>((xs[i] / xs[i + 1]) *\
    \ uniform_scale);\n  }\n  tables.ks[AREA_N - 1] = static_cast<uint64_t>((AREA_R\
    \ * tables.fs[AREA_N - 1] / AREA_V) * uniform_scale);\n  return tables;\n}\n\n\
    constexpr ZigguratTables ziggurat_tables = make_tables();\n\n// \u5E73\u5747mu,\
    \ \u6A19\u6E96\u504F\u5DEE\u03C3\u306E\u6B63\u898F\u5206\u5E03\u3092\u751F\u6210\
    \u3059\u308B\u4E71\u6570\u751F\u6210\u5668\nstruct NormalDistribution {\n  double\
    \ mu, sigma;\n  std::mt19937_64 rng;\n  NormalDistribution(double _mu, double\
    \ _sigma, uint64_t seed = 58) : mu(_mu), sigma(_sigma), rng(seed) {\n    // respect\
    \ rng_58\n  }\n\n  // \u5E73\u5747mu, \u6A19\u6E96\u504F\u5DEE\u03C3\u306E\u6B63\
    \u898F\u5206\u5E03\u3092\u30B5\u30F3\u30D7\u30EB\u3059\u308B\n  double sample()\
    \ {\n    while (true) {\n      std::optional<double> res = try_sample();\n   \
    \   if (res == std::nullopt) continue;\n      else return res.value() * sigma\
    \ + mu;\n    }\n  }\n\nprivate:\n  std::optional<double> try_sample() {\n    uint64_t\
    \ u = rng();\n    // 64\u30D3\u30C3\u30C8\u306E\u3046\u3061\u3001\n    // [0,\
    \ AREA_N_BITS): \u9818\u57DF\u9078\u629E\u306B\u4F7F\u3046\n    // [AREA_N_BITS,\
    \ AREA_N_BITS + 1): \u7B26\u53F7\u9078\u629E\u306B\u4F7F\u3046\n    // \u4E0A\u4F4D\
    UNIFORM_BITS\u30D3\u30C3\u30C8: \u4E71\u6570\u306E\u7D76\u5BFE\u5024\u306B\u4F7F\
    \u3046\n    int i = u & ((1 << AREA_N_BITS) - 1);\n    assert(0 <= i && i < AREA_N);\n\
    \    int is_neg = 1 & (u >> AREA_N_BITS); // 0\u306A\u3089\u6B63, 0\u3067\u306A\
    \u3044\u306A\u3089\u8CA0\u3092\u8868\u3059\n    uint64_t u_int = u >> (64 - UNIFORM_BITS);\n\
    \n    // quick accept\n    if (u_int < ziggurat_tables.ks[i]) {\n      double\
    \ u_abs = double(u_int) * ziggurat_tables.ws[i];\n      return is_neg == 0 ? u_abs\
    \ : -u_abs;\n    }\n\n    if (i != AREA_N - 1) {\n      double u_abs = double(u_int)\
    \ * ziggurat_tables.ws[i];\n      double u2 = double(rng()) / double(std::mt19937_64::max());\n\
    \      // \u63A1\u629E\n      if (u2 * (ziggurat_tables.fs[i] - ziggurat_tables.fs[i\
    \ + 1]) <= f(u_abs) - ziggurat_tables.fs[i + 1]) {\n        return is_neg == 0\
    \ ? u_abs : -u_abs;\n      }\n      // \u68C4\u5374\n      else {\n        return\
    \ std::nullopt;\n      }\n    }\n    else {\n      // \u88FE\u304B\u3089\u306E\
    \u4E71\u6570\u751F\u6210\n      // x >= AREA_R\u306E\u7BC4\u56F2\u306E\u5F62\u306E\
    \u5206\u5E03\u304B\u3089\u30B5\u30F3\u30D7\u30EB\u3059\u308B\n      double res_abs\
    \ = sample_tail();\n      // \u88FE\u304B\u3089\u306E\u5206\u5E03\u751F\u6210\u3067\
    \u3082\u3061\u3083\uFF5E\u3093\u3068\u7B26\u53F7\u3092\u5408\u308F\u305B\u308B\
    \n      return is_neg == 0 ? res_abs : -res_abs;\n    }\n    assert(false);\n\
    \  }\n\n  // x >= AREA_R\u306B\u3064\u3044\u3066\u3001exp(-x^2/2)\u306E\u5F62\u3092\
    \u3057\u305F\u5206\u5E03\u304B\u3089\u30B5\u30F3\u30D7\u30EA\u30F3\u30B0\u3059\
    \u308B\n  double sample_tail() {\n    while (true) {\n      std::optional<double>\
    \ res = try_sample_tail();\n      if (res == std::nullopt) continue;\n      else\
    \ return res.value();\n    }\n    assert(false);\n  }\n\n  // x>= AREA_R\u306E\
    \u5206\u5E03\u3092\u30B5\u30F3\u30D7\u30EB\u3059\u308B\u3000\u68C4\u5374\u63A1\
    \u629E\n  std::optional<double> try_sample_tail() {\n    double u1 = double(rng())\
    \ / double(std::mt19937_64::max());\n    double u2 = double(rng()) / double(std::mt19937_64::max());\n\
    \    double x = std::sqrt(AREA_R*AREA_R - 2.0 * std::log(1 - u1));\n\n    if (x\
    \ * u2 <= AREA_R) return x;\n    else return std::nullopt;\n  }\n  \n\n};\n\n\
    } // namespace haruilib\n \n\n"
  code: "#ifndef HARUILIB_RANDOM_NORMAL_HPP\n#define HARUILIB_RANDOM_NORMAL_HPP\n\n\
    #include <algorithm>\n#include <array>\n#include <cassert>\n#include <cmath>\n\
    #include <cstdint>\n#include <numbers>\n#include <optional>\n#include <random>\n\
    \nnamespace haruilib {\n\nconstexpr double f(double x) {\n  return std::exp(-1.0\
    \ * (x * x) / 2.0);\n}\n\n// f(x) = y\u306A\u308Bx\u3092\u6C42\u3081\u308B\n//\
    \ \u4E8C\u5206\u6CD5\u3067\n// \u3053\u308C\u6B63\u898F\u5206\u5E03\u306A\u3089\
    \ f(x)\u306E\u9006\u95A2\u6570\u308F\u304B\u3063\u3066\u308B\u304B\u3089\u3044\
    \u3089\u306A\u3044\u3063\u3059\u3001\u3068\u3044\u3046\u8A71\u306F\u3042\u308B\
    \uFF1B\uFF1B\nconstexpr double finv(double y) {\n  assert(y > 0.0);\n  assert(y\
    \ < 1.0);\n  // f(x) = y\u3068\u306A\u308Bx\u3092\u63A2\u3059\n  double x_low\
    \ = 1e-9; // \u3053\u308C\u3067\u5C0F\u3055\u304F\u306A\u304B\u3063\u305F\u3089\
    \u30E4\u30D0\u3044\n  assert(f(x_low) > y);\n  double x_high = 10.0; // \u3053\
    \u308C\u3067\u30C7\u30AB\u304F\u306A\u304B\u3063\u305F\u3089\u30E4\u30D0\u3044\
    \n  assert(f(x_high) < y);\n\n\n  double EPS = 1e-9;\n  for (int i=0; i<100; i++)\
    \ {\n    double x_mid = (x_low + x_high) / 2.0;\n\n    if (std::abs(f(x_mid) -\
    \ y) < EPS) break;\n    if (f(x_mid) <= y) {\n      x_high = x_mid;\n    }\n \
    \   else x_low = x_mid;\n  }\n\n  return (x_low + x_high) / 2.0;\n}\n\nconstexpr\
    \ int AREA_N_BITS = 8;\n// Ziggurat\u6CD5\u3067\u5206\u3051\u308B\u9818\u57DF\u306E\
    \u6570\nconstexpr int AREA_N = 1 << AREA_N_BITS;\n/*\nZiggurat\u6CD5\u3067\u306F\
    \u3001\u9818\u57DF\u3092\u5206\u3051\u308B\u500B\u6570\u3092n(\u3053\u306E\u30B3\
    \u30FC\u30C9\u3067\u3044\u3046AREA_N)\u3068\u3057\u305F\u3068\u304D\u3001\u9818\
    \u57DF\u306E\u5B9A\u7FA9\u306F\n\nR_i := [0,x_{i+1}) \\times [f(x_{i+1}), f(x_i))\
    \ (0 <= i < n-1\u306E\u3068\u304D)\n    := {(x, y) | 0<=x \\land 0 <= y \\land\
    \ y <= f(x)} \n\n\u3068\u306A\u308B\u3002\nr := x_{n-1}\u3067\u3042\u308A\u3001\
    Ziggurat\u306B\u304A\u3051\u308B\u30D1\u30E9\u30E1\u30FC\u30BF\u306E\u3046\u3061\
    \u306E\u4E00\u3064\u3002(n\u3068r\u3060\u3051. \u305F\u3076\u3093)\n*/\nconstexpr\
    \ double AREA_R = 3.6541528853;\n//\u3000\u9818\u57DF\u306E\u4F53\u7A4D(Ziggurat\u6CD5\
    \u3067\u306F \\forall i \\in {0,1, \\dots, n-1} Vol(R_i) = v \u3068\u306A\u308B\
    \u3088\u3046\u306B\u3059\u308B)\n// v = rf(r) + \\int_r^\\infty f(x) dx\n// f(x)\
    \ = exp(-x^2/2)\nconstexpr double AREA_V = AREA_R * f(AREA_R) + std::sqrt(std::numbers::pi\
    \ / 2.0) * (1.0 - std::erf(AREA_R / std::sqrt(2.0)));\n\n// Ziggurat\u6CD5\u306E\
    \u30D6\u30ED\u30C3\u30AF\u306E\u5883\u754C\u306E\u914D\u5217\u3092\u8A08\u7B97\
    \u3059\u308B\n// \u30B3\u30F3\u30D1\u30A4\u30EB\u6642\u306B\u524D\u8A08\u7B97\u3092\
    \u3059\u308B\u3053\u3068\u3067\u5727\u5012\u7684\u6210\u9577\nconstexpr std::array<double,\
    \ AREA_N> make_x() {\n  std::array<double, AREA_N> xs;\n  \n  xs[AREA_N - 1] =\
    \ AREA_R;\n  for (int i=AREA_N-2; i>=1; i--) {\n    double x_i_succ = xs[i+1];\n\
    \    double y_i = f(x_i_succ) + AREA_V / x_i_succ;\n    assert(y_i < 1.0);\n \
    \   double x_i = finv(y_i);\n    assert(x_i < x_i_succ);\n    xs[i] = x_i;\n \
    \ }\n  xs[0] = 0.0;\n  return xs;\n}\n\n// [0,1)\u306B\u30B9\u30B1\u30FC\u30EB\
    \u3059\u308B\u969B\u306E\u6709\u52B9\u30D3\u30C3\u30C8\u6570\n// double\u306F\
    [0,2^53)\u306E\u6574\u6570\u306F\u6B63\u78BA\u306B\u8868\u305B\u308B\u304C\u305D\
    \u308C\u3088\u308A\u5927\u304D\u3044\u3068\u533A\u5225\u3067\u304D\u306A\u3044\
    \u3053\u3068\u304C\u3042\u308B\u306E\u3067\nconstexpr int AVAILABLE_BITS = 64\
    \ - AREA_N_BITS - 1;\nconstexpr int UNIFORM_BITS = std::min(AVAILABLE_BITS, 53);\n\
    \nstruct ZigguratTables {\n  std::array<double, AREA_N> fs{};\n  std::array<double,\
    \ AREA_N> ws{};\n  std::array<uint64_t, AREA_N> ks{};\n};\n\n// Ziggurat\u6CD5\
    \u306E\u30C6\u30FC\u30D6\u30EB(f, w, k)\u3092\u30B3\u30F3\u30D1\u30A4\u30EB\u6642\
    \u306B\u524D\u8A08\u7B97\u3059\u308B\n// xs\u81EA\u4F53\u306F\u5B9F\u884C\u6642\
    \u306B\u4E0D\u8981\u306A\u305F\u3081\u3001\u69CB\u7BC9\u6642\u306E\u307F\u7528\
    \u3044\u308B\nconstexpr ZigguratTables make_tables() {\n  std::array<double, AREA_N>\
    \ xs = make_x();\n  ZigguratTables tables{};\n  constexpr double uniform_scale\
    \ = double(uint64_t{1} << UNIFORM_BITS);\n  constexpr double inv_uniform_scale\
    \ = 1.0 / uniform_scale;\n\n  for (int i = 0; i < AREA_N; i++) {\n    tables.fs[i]\
    \ = f(xs[i]);\n  }\n  for (int i = 0; i < AREA_N - 1; i++) {\n    tables.ws[i]\
    \ = xs[i + 1] * inv_uniform_scale;\n  }\n  tables.ws[AREA_N - 1] = (AREA_V / tables.fs[AREA_N\
    \ - 1]) * inv_uniform_scale;\n\n  tables.ks[0] = 0;\n  for (int i = 1; i < AREA_N\
    \ - 1; i++) {\n    tables.ks[i] = static_cast<uint64_t>((xs[i] / xs[i + 1]) *\
    \ uniform_scale);\n  }\n  tables.ks[AREA_N - 1] = static_cast<uint64_t>((AREA_R\
    \ * tables.fs[AREA_N - 1] / AREA_V) * uniform_scale);\n  return tables;\n}\n\n\
    constexpr ZigguratTables ziggurat_tables = make_tables();\n\n// \u5E73\u5747mu,\
    \ \u6A19\u6E96\u504F\u5DEE\u03C3\u306E\u6B63\u898F\u5206\u5E03\u3092\u751F\u6210\
    \u3059\u308B\u4E71\u6570\u751F\u6210\u5668\nstruct NormalDistribution {\n  double\
    \ mu, sigma;\n  std::mt19937_64 rng;\n  NormalDistribution(double _mu, double\
    \ _sigma, uint64_t seed = 58) : mu(_mu), sigma(_sigma), rng(seed) {\n    // respect\
    \ rng_58\n  }\n\n  // \u5E73\u5747mu, \u6A19\u6E96\u504F\u5DEE\u03C3\u306E\u6B63\
    \u898F\u5206\u5E03\u3092\u30B5\u30F3\u30D7\u30EB\u3059\u308B\n  double sample()\
    \ {\n    while (true) {\n      std::optional<double> res = try_sample();\n   \
    \   if (res == std::nullopt) continue;\n      else return res.value() * sigma\
    \ + mu;\n    }\n  }\n\nprivate:\n  std::optional<double> try_sample() {\n    uint64_t\
    \ u = rng();\n    // 64\u30D3\u30C3\u30C8\u306E\u3046\u3061\u3001\n    // [0,\
    \ AREA_N_BITS): \u9818\u57DF\u9078\u629E\u306B\u4F7F\u3046\n    // [AREA_N_BITS,\
    \ AREA_N_BITS + 1): \u7B26\u53F7\u9078\u629E\u306B\u4F7F\u3046\n    // \u4E0A\u4F4D\
    UNIFORM_BITS\u30D3\u30C3\u30C8: \u4E71\u6570\u306E\u7D76\u5BFE\u5024\u306B\u4F7F\
    \u3046\n    int i = u & ((1 << AREA_N_BITS) - 1);\n    assert(0 <= i && i < AREA_N);\n\
    \    int is_neg = 1 & (u >> AREA_N_BITS); // 0\u306A\u3089\u6B63, 0\u3067\u306A\
    \u3044\u306A\u3089\u8CA0\u3092\u8868\u3059\n    uint64_t u_int = u >> (64 - UNIFORM_BITS);\n\
    \n    // quick accept\n    if (u_int < ziggurat_tables.ks[i]) {\n      double\
    \ u_abs = double(u_int) * ziggurat_tables.ws[i];\n      return is_neg == 0 ? u_abs\
    \ : -u_abs;\n    }\n\n    if (i != AREA_N - 1) {\n      double u_abs = double(u_int)\
    \ * ziggurat_tables.ws[i];\n      double u2 = double(rng()) / double(std::mt19937_64::max());\n\
    \      // \u63A1\u629E\n      if (u2 * (ziggurat_tables.fs[i] - ziggurat_tables.fs[i\
    \ + 1]) <= f(u_abs) - ziggurat_tables.fs[i + 1]) {\n        return is_neg == 0\
    \ ? u_abs : -u_abs;\n      }\n      // \u68C4\u5374\n      else {\n        return\
    \ std::nullopt;\n      }\n    }\n    else {\n      // \u88FE\u304B\u3089\u306E\
    \u4E71\u6570\u751F\u6210\n      // x >= AREA_R\u306E\u7BC4\u56F2\u306E\u5F62\u306E\
    \u5206\u5E03\u304B\u3089\u30B5\u30F3\u30D7\u30EB\u3059\u308B\n      double res_abs\
    \ = sample_tail();\n      // \u88FE\u304B\u3089\u306E\u5206\u5E03\u751F\u6210\u3067\
    \u3082\u3061\u3083\uFF5E\u3093\u3068\u7B26\u53F7\u3092\u5408\u308F\u305B\u308B\
    \n      return is_neg == 0 ? res_abs : -res_abs;\n    }\n    assert(false);\n\
    \  }\n\n  // x >= AREA_R\u306B\u3064\u3044\u3066\u3001exp(-x^2/2)\u306E\u5F62\u3092\
    \u3057\u305F\u5206\u5E03\u304B\u3089\u30B5\u30F3\u30D7\u30EA\u30F3\u30B0\u3059\
    \u308B\n  double sample_tail() {\n    while (true) {\n      std::optional<double>\
    \ res = try_sample_tail();\n      if (res == std::nullopt) continue;\n      else\
    \ return res.value();\n    }\n    assert(false);\n  }\n\n  // x>= AREA_R\u306E\
    \u5206\u5E03\u3092\u30B5\u30F3\u30D7\u30EB\u3059\u308B\u3000\u68C4\u5374\u63A1\
    \u629E\n  std::optional<double> try_sample_tail() {\n    double u1 = double(rng())\
    \ / double(std::mt19937_64::max());\n    double u2 = double(rng()) / double(std::mt19937_64::max());\n\
    \    double x = std::sqrt(AREA_R*AREA_R - 2.0 * std::log(1 - u1));\n\n    if (x\
    \ * u2 <= AREA_R) return x;\n    else return std::nullopt;\n  }\n  \n\n};\n\n\
    } // namespace haruilib\n \n#endif // HARUILIB_RANDOM_NORMAL_HPP\n"
  dependsOn: []
  isVerificationFile: false
  path: random/normal.hpp
  requiredBy: []
  timestamp: '2026-12-16 16:44:48+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/unittest-normal-distribution.test.cpp
  - test/unittest/unittest-normal-distribution-accuracy.test.cpp
documentation_of: random/normal.hpp
layout: document
redirect_from:
- /library/random/normal.hpp
- /library/random/normal.hpp.html
title: random/normal.hpp
---
