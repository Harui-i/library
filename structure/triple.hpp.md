---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: debug.hpp
    title: debug.hpp
  - icon: ':heavy_check_mark:'
    path: random/normal.hpp
    title: random/normal.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/unittest-normal-distribution-accuracy.test.cpp
    title: test/unittest/unittest-normal-distribution-accuracy.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/unittest-normal-distribution.test.cpp
    title: test/unittest/unittest-normal-distribution.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/unittest-triple.test.cpp
    title: test/unittest/unittest-triple.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://harui-i.github.io/library/structure/triple.hpp.html
  bundledCode: "#line 1 \"structure/triple.hpp\"\n\n\n// https://harui-i.github.io/library/structure/triple.hpp.html\n\
    \n#include <cstddef>\n#include <tuple>\n#include <type_traits>\n#include <utility>\n\
    \nnamespace haruilib {\n\ntemplate <class T, class U, class V>\nstruct triple\
    \ {\n  T first{};\n  U second{};\n  V third{};\n};\n\ntemplate <class T, class\
    \ U, class V>\nconstexpr auto make_triple(T&& first, U&& second, V&& third) {\n\
    \  return triple<std::unwrap_ref_decay_t<T>, std::unwrap_ref_decay_t<U>,\n   \
    \             std::unwrap_ref_decay_t<V>>{\n      std::forward<T>(first), std::forward<U>(second),\
    \ std::forward<V>(third)};\n}\n\ntemplate <class T, class U, class V, class X,\
    \ class Y, class Z>\nconstexpr bool operator==(const triple<T, U, V>& lhs, const\
    \ triple<X, Y, Z>& rhs) {\n  return std::tie(lhs.first, lhs.second, lhs.third)\
    \ ==\n         std::tie(rhs.first, rhs.second, rhs.third);\n}\n\ntemplate <class\
    \ T, class U, class V, class X, class Y, class Z>\nconstexpr auto operator<=>(const\
    \ triple<T, U, V>& lhs, const triple<X, Y, Z>& rhs) {\n  return std::tie(lhs.first,\
    \ lhs.second, lhs.third) <=>\n         std::tie(rhs.first, rhs.second, rhs.third);\n\
    }\n\ntemplate <std::size_t I, class T, class U, class V>\nconstexpr decltype(auto)\
    \ get(triple<T, U, V>& value) noexcept {\n  return std::get<I>(std::tie(value.first,\
    \ value.second, value.third));\n}\n\ntemplate <std::size_t I, class T, class U,\
    \ class V>\nconstexpr decltype(auto) get(const triple<T, U, V>& value) noexcept\
    \ {\n  return std::get<I>(std::tie(value.first, value.second, value.third));\n\
    }\n\ntemplate <std::size_t I, class T, class U, class V>\nconstexpr decltype(auto)\
    \ get(triple<T, U, V>&& value) noexcept {\n  using element = std::tuple_element_t<I,\
    \ triple<T, U, V>>;\n  return static_cast<element&&>(get<I>(value));\n}\n\ntemplate\
    \ <std::size_t I, class T, class U, class V>\nconstexpr decltype(auto) get(const\
    \ triple<T, U, V>&& value) noexcept {\n  using element = std::tuple_element_t<I,\
    \ const triple<T, U, V>>;\n  return static_cast<element&&>(get<I>(value));\n}\n\
    \n} // namespace haruilib\n\nnamespace std {\n\ntemplate <class T, class U, class\
    \ V>\nstruct tuple_size<haruilib::triple<T, U, V>> : integral_constant<size_t,\
    \ 3> {};\n\ntemplate <size_t I, class T, class U, class V>\nstruct tuple_element<I,\
    \ haruilib::triple<T, U, V>> : tuple_element<I, tuple<T, U, V>> {};\n\n} // namespace\
    \ std\n\n\n"
  code: "#ifndef HARUILIB_STRUCTURE_TRIPLE_HPP\n#define HARUILIB_STRUCTURE_TRIPLE_HPP\n\
    // https://harui-i.github.io/library/structure/triple.hpp.html\n\n#include <cstddef>\n\
    #include <tuple>\n#include <type_traits>\n#include <utility>\n\nnamespace haruilib\
    \ {\n\ntemplate <class T, class U, class V>\nstruct triple {\n  T first{};\n \
    \ U second{};\n  V third{};\n};\n\ntemplate <class T, class U, class V>\nconstexpr\
    \ auto make_triple(T&& first, U&& second, V&& third) {\n  return triple<std::unwrap_ref_decay_t<T>,\
    \ std::unwrap_ref_decay_t<U>,\n                std::unwrap_ref_decay_t<V>>{\n\
    \      std::forward<T>(first), std::forward<U>(second), std::forward<V>(third)};\n\
    }\n\ntemplate <class T, class U, class V, class X, class Y, class Z>\nconstexpr\
    \ bool operator==(const triple<T, U, V>& lhs, const triple<X, Y, Z>& rhs) {\n\
    \  return std::tie(lhs.first, lhs.second, lhs.third) ==\n         std::tie(rhs.first,\
    \ rhs.second, rhs.third);\n}\n\ntemplate <class T, class U, class V, class X,\
    \ class Y, class Z>\nconstexpr auto operator<=>(const triple<T, U, V>& lhs, const\
    \ triple<X, Y, Z>& rhs) {\n  return std::tie(lhs.first, lhs.second, lhs.third)\
    \ <=>\n         std::tie(rhs.first, rhs.second, rhs.third);\n}\n\ntemplate <std::size_t\
    \ I, class T, class U, class V>\nconstexpr decltype(auto) get(triple<T, U, V>&\
    \ value) noexcept {\n  return std::get<I>(std::tie(value.first, value.second,\
    \ value.third));\n}\n\ntemplate <std::size_t I, class T, class U, class V>\nconstexpr\
    \ decltype(auto) get(const triple<T, U, V>& value) noexcept {\n  return std::get<I>(std::tie(value.first,\
    \ value.second, value.third));\n}\n\ntemplate <std::size_t I, class T, class U,\
    \ class V>\nconstexpr decltype(auto) get(triple<T, U, V>&& value) noexcept {\n\
    \  using element = std::tuple_element_t<I, triple<T, U, V>>;\n  return static_cast<element&&>(get<I>(value));\n\
    }\n\ntemplate <std::size_t I, class T, class U, class V>\nconstexpr decltype(auto)\
    \ get(const triple<T, U, V>&& value) noexcept {\n  using element = std::tuple_element_t<I,\
    \ const triple<T, U, V>>;\n  return static_cast<element&&>(get<I>(value));\n}\n\
    \n} // namespace haruilib\n\nnamespace std {\n\ntemplate <class T, class U, class\
    \ V>\nstruct tuple_size<haruilib::triple<T, U, V>> : integral_constant<size_t,\
    \ 3> {};\n\ntemplate <size_t I, class T, class U, class V>\nstruct tuple_element<I,\
    \ haruilib::triple<T, U, V>> : tuple_element<I, tuple<T, U, V>> {};\n\n} // namespace\
    \ std\n\n#endif // HARUILIB_STRUCTURE_TRIPLE_HPP\n"
  dependsOn: []
  isVerificationFile: false
  path: structure/triple.hpp
  requiredBy:
  - debug.hpp
  - random/normal.hpp
  timestamp: '2026-11-28 23:47:49+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/unittest-triple.test.cpp
  - test/unittest/unittest-normal-distribution-accuracy.test.cpp
  - test/unittest/unittest-normal-distribution.test.cpp
documentation_of: structure/triple.hpp
layout: document
title: Triple
---

`haruilib::triple<T, U, V>` は、異なる型を含む3つの値を `first`、`second`、`third` に保持する。

- `triple{a, b, c}` で型を推論できる。`make_triple(a, b, c)` は `std::make_pair` と同様に引数の型を調整し、`std::ref` は参照として保持する。
- `get<I>(t)`（`I` は 0、1、2）や `auto& [a, b, c] = t;` で各要素を参照できる。アクセスは定数時間。
- 等値比較と辞書順比較は `first`、`second`、`third` の順で要素を比較する。要素の比較が定数時間なら全体も定数時間。
- `debug.hpp` を読み込むと、`dbg(t)`（`LOCAL` 有効時）やストリーム出力で `(a, b, c)` の形式で表示できる。
