---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/verify/convolution/yosupo-and-convolution.test.cpp
    title: test/verify/convolution/yosupo-and-convolution.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://harui-i.github.io/library/convolution/superset_zeta_moebius_transform.hpp.html
  bundledCode: "#line 1 \"convolution/superset_zeta_moebius_transform.hpp\"\n\n\n\
    // https://harui-i.github.io/library/convolution/superset_zeta_moebius_transform.hpp.html\n\
    \n#include <cassert>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T, T (*op)(T, T) >\nstd::vector<T> superset_zeta_transform(const std::vector<T>&\
    \ f) {\n\n  int n = 0; while ((1 << n) < (int)f.size()) n++;\n  assert((int)f.size()\
    \ == (1 << n)); // f.size() should be power of 2.\n\n\n  std::vector<T> F = f;\n\
    \  for (int k = 0; k < n; k++) {\n    for (int s = 0; s < 1 << n; s++) {\n   \
    \   if (!((s >> k) & 1)) F[s] = op(F[s], F[s ^ (1 << k)]);\n    }\n  }\n  return\
    \ F;\n}\n\n\ntemplate <class T, T (*invop)(T, T) >\nstd::vector<T> superset_moebius_transform(const\
    \ std::vector<T>& f) {\n  int n = 0; while ((1 << n) < (int)f.size()) n++;\n \
    \ assert((int)f.size() == (1 << n)); // f.size() should be power of 2.\n\n  std::vector<T>\
    \ F = f;\n  for (int k = 0; k < n; k++) {\n    for (int s = 0; s < 1 << n; s++)\
    \ {\n      if (!((s >> k) & 1)) F[s] = invop(F[s], F[s ^ (1 << k)]);\n    }\n\
    \  }\n  return F;\n}\n\n} // namespace haruilib\n\n\n"
  code: "#ifndef HARUILIB_CONVOLUTION_SUPERSET_ZETA_MOEBIUS_TRANSFORM_HPP\n#define\
    \ HARUILIB_CONVOLUTION_SUPERSET_ZETA_MOEBIUS_TRANSFORM_HPP\n// https://harui-i.github.io/library/convolution/superset_zeta_moebius_transform.hpp.html\n\
    \n#include <cassert>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T, T (*op)(T, T) >\nstd::vector<T> superset_zeta_transform(const std::vector<T>&\
    \ f) {\n\n  int n = 0; while ((1 << n) < (int)f.size()) n++;\n  assert((int)f.size()\
    \ == (1 << n)); // f.size() should be power of 2.\n\n\n  std::vector<T> F = f;\n\
    \  for (int k = 0; k < n; k++) {\n    for (int s = 0; s < 1 << n; s++) {\n   \
    \   if (!((s >> k) & 1)) F[s] = op(F[s], F[s ^ (1 << k)]);\n    }\n  }\n  return\
    \ F;\n}\n\n\ntemplate <class T, T (*invop)(T, T) >\nstd::vector<T> superset_moebius_transform(const\
    \ std::vector<T>& f) {\n  int n = 0; while ((1 << n) < (int)f.size()) n++;\n \
    \ assert((int)f.size() == (1 << n)); // f.size() should be power of 2.\n\n  std::vector<T>\
    \ F = f;\n  for (int k = 0; k < n; k++) {\n    for (int s = 0; s < 1 << n; s++)\
    \ {\n      if (!((s >> k) & 1)) F[s] = invop(F[s], F[s ^ (1 << k)]);\n    }\n\
    \  }\n  return F;\n}\n\n} // namespace haruilib\n\n#endif // HARUILIB_CONVOLUTION_SUPERSET_ZETA_MOEBIUS_TRANSFORM_HPP"
  dependsOn: []
  isVerificationFile: false
  path: convolution/superset_zeta_moebius_transform.hpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/verify/convolution/yosupo-and-convolution.test.cpp
documentation_of: convolution/superset_zeta_moebius_transform.hpp
layout: document
title: "\u4E0A\u4F4D\u96C6\u5408\u306B\u3064\u3044\u3066\u306E\u9AD8\u901F\u30BC\u30FC\
  \u30BF\u5909\u63DB/\u30E1\u30D3\u30A6\u30B9\u5909\u63DB"
---

## 概要

可換な二項演算(大抵の場合、数の和) $\oplus$ があるとき、
サイズ$N$の集合 $S$について、$f(S)$が($2^N$の`vector`で)与えられたときに、
$ g(S) = \bigoplus_{S \subseteq T} f(T) $ を求めたり(Zeta)、その逆変換を求めたり(Möbius)する。

添字AND畳み込みは、上位集合についてゼータ変換したあとに各点積を取ってメビウス変換すると求められたりする。

## 関数

```cpp
vector<T> superset_zeta_transform(const vector<T>& f)
vector<T> superset_moebius_transform(const vector<T>& f)
```

- `f`: 添字を集合（ビットマスク）とする長さ $2^N$ の配列。長さは 2 の冪であること。
- `op` / `invop`: 変換で値を合成する二項演算。メビウス変換ではゼータ変換を逆に戻せる逆演算を指定する。
- 戻り値: それぞれ $g[S]=\bigoplus_{S\subseteq T}f[T]$ のゼータ変換、およびその逆変換。

`op` は可換モノイドの演算を想定する。`invop` はその演算を取り消す演算を指定する。

### 計算量
ゼータもメビウスも

- $O(N 2^N ) $

補助空間は返り値を含めて $O(2^N)$。

