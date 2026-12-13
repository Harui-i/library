---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: structure/triple.hpp
    title: Triple
  _extendedRequiredBy:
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
    - https://harui-i.github.io/library/debug.hpp.html
  bundledCode: "#line 1 \"debug.hpp\"\n\n\n// https://harui-i.github.io/library/debug.hpp.html\n\
    \n#ifdef LOCAL\n#define dbg(x) std::cerr << __LINE__ << \" : \" << #x << \" =\
    \ \" << (x) << std::endl\n#else\n#define dbg(x) true\n#endif\n\n#include <iostream>\n\
    #include <vector>\n#include <utility>\n#include <set>\n#include <array>\n\n#line\
    \ 1 \"structure/triple.hpp\"\n\n\n// https://harui-i.github.io/library/structure/triple.hpp.html\n\
    \n#include <cstddef>\n#include <tuple>\n#include <type_traits>\n#line 9 \"structure/triple.hpp\"\
    \n\nnamespace haruilib {\n\ntemplate <class T, class U, class V>\nstruct triple\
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
    \ std\n\n\n#line 18 \"debug.hpp\"\n\ntemplate <typename T, typename U>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::pair<T, U>& p);\n\ntemplate <typename\
    \ T>\nstd::ostream& operator<<(std::ostream& os, const std::vector<T>& vec);\n\
    \ntemplate <typename T, std::size_t N>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::array<T, N>& arr);\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::set<T>& st);\n\nnamespace haruilib {\n\ntemplate <typename T,\
    \ typename U, typename V>\nstd::ostream& operator<<(std::ostream& os, const triple<T,\
    \ U, V>& value) {\n  using ::operator<<;\n  return os << '(' << value.first <<\
    \ \", \" << value.second << \", \" << value.third << ')';\n}\n\n} // namespace\
    \ haruilib\n\n\ntemplate <typename T, typename U>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::pair<T, U>& p) {\n  os << '(' << p.first << \", \" << p.second\
    \ << ')';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::vector<T>& vec) {\n  os << '[';\n  for (int i=0; i<int(vec.size());\
    \ i++) {\n    os << vec[i];\n    if (i != int(vec.size())-1) os << \", \";\n \
    \ }\n  os << ']';\n  return os;\n}\n\ntemplate <typename T, std::size_t N>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::array<T, N>& arr) {\n  os << '[';\n\
    \  for (int i=0; i<int(N); i++) {\n    os << arr[i];\n    if (i != int(N)-1) os\
    \ << \", \";\n  }\n  os << ']';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::set<T>& st) {\n  os << '{';\n  auto\
    \ itr = st.begin();\n  while (itr != st.end()) {\n    os << *itr;\n    itr = next(itr);\n\
    \    if (itr != st.end()) os << \", \";\n  }\n  os << '}';\n  return os;\n}\n\n\
    \n\n"
  code: "#ifndef HARUILIB_DEBUG_HPP\n#define HARUILIB_DEBUG_HPP\n// https://harui-i.github.io/library/debug.hpp.html\n\
    \n#ifdef LOCAL\n#define dbg(x) std::cerr << __LINE__ << \" : \" << #x << \" =\
    \ \" << (x) << std::endl\n#else\n#define dbg(x) true\n#endif\n\n#include <iostream>\n\
    #include <vector>\n#include <utility>\n#include <set>\n#include <array>\n\n#include\
    \ \"structure/triple.hpp\"\n\ntemplate <typename T, typename U>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::pair<T, U>& p);\n\ntemplate <typename\
    \ T>\nstd::ostream& operator<<(std::ostream& os, const std::vector<T>& vec);\n\
    \ntemplate <typename T, std::size_t N>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::array<T, N>& arr);\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::set<T>& st);\n\nnamespace haruilib {\n\ntemplate <typename T,\
    \ typename U, typename V>\nstd::ostream& operator<<(std::ostream& os, const triple<T,\
    \ U, V>& value) {\n  using ::operator<<;\n  return os << '(' << value.first <<\
    \ \", \" << value.second << \", \" << value.third << ')';\n}\n\n} // namespace\
    \ haruilib\n\n\ntemplate <typename T, typename U>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::pair<T, U>& p) {\n  os << '(' << p.first << \", \" << p.second\
    \ << ')';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::vector<T>& vec) {\n  os << '[';\n  for (int i=0; i<int(vec.size());\
    \ i++) {\n    os << vec[i];\n    if (i != int(vec.size())-1) os << \", \";\n \
    \ }\n  os << ']';\n  return os;\n}\n\ntemplate <typename T, std::size_t N>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::array<T, N>& arr) {\n  os << '[';\n\
    \  for (int i=0; i<int(N); i++) {\n    os << arr[i];\n    if (i != int(N)-1) os\
    \ << \", \";\n  }\n  os << ']';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::set<T>& st) {\n  os << '{';\n  auto\
    \ itr = st.begin();\n  while (itr != st.end()) {\n    os << *itr;\n    itr = next(itr);\n\
    \    if (itr != st.end()) os << \", \";\n  }\n  os << '}';\n  return os;\n}\n\n\
    \n#endif // HARUILIB_DEBUG_HPP\n"
  dependsOn:
  - structure/triple.hpp
  isVerificationFile: false
  path: debug.hpp
  requiredBy:
  - random/normal.hpp
  timestamp: '2026-11-28 23:47:49+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/unittest-triple.test.cpp
  - test/unittest/unittest-normal-distribution-accuracy.test.cpp
  - test/unittest/unittest-normal-distribution.test.cpp
documentation_of: debug.hpp
layout: document
redirect_from:
- /library/debug.hpp
- /library/debug.hpp.html
title: debug.hpp
---
