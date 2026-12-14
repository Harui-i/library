---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: debug.hpp
    title: debug.hpp
  - icon: ':heavy_check_mark:'
    path: structure/triple.hpp
    title: Triple
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/aplusb
    links:
    - https://judge.yosupo.jp/problem/aplusb
  bundledCode: "#line 1 \"test/unittest/unittest-triple.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.yosupo.jp/problem/aplusb\"\n#define LOCAL\n\n#line 1 \"debug.hpp\"\
    \n\n\n// https://harui-i.github.io/library/debug.hpp.html\n\n#include <array>\n\
    #include <iostream>\n#include <iterator>\n#include <set>\n#include <utility>\n\
    #include <vector>\n\nnamespace haruilib {\n\ntemplate <class T, class U, class\
    \ V>\nstruct triple;\n\nnamespace debug_detail {\n\ntemplate <typename T, typename\
    \ U>\nstd::ostream& operator<<(std::ostream& os, const std::pair<T, U>& p);\n\n\
    template <typename T>\nstd::ostream& operator<<(std::ostream& os, const std::vector<T>&\
    \ vec);\n\ntemplate <typename T, std::size_t N>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::array<T, N>& arr);\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::set<T>& st);\n\ntemplate <typename T, typename U>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::pair<T, U>& p) {\n  os << '(' << p.first\
    \ << \", \" << p.second << ')';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::vector<T>& vec) {\n  os << '[';\n  for\
    \ (int i = 0; i < int(vec.size()); i++) {\n    os << vec[i];\n    if (i != int(vec.size())\
    \ - 1) os << \", \";\n  }\n  os << ']';\n  return os;\n}\n\ntemplate <typename\
    \ T, std::size_t N>\nstd::ostream& operator<<(std::ostream& os, const std::array<T,\
    \ N>& arr) {\n  os << '[';\n  for (int i = 0; i < int(N); i++) {\n    os << arr[i];\n\
    \    if (i != int(N) - 1) os << \", \";\n  }\n  os << ']';\n  return os;\n}\n\n\
    template <typename T>\nstd::ostream& operator<<(std::ostream& os, const std::set<T>&\
    \ st) {\n  os << '{';\n  auto itr = st.begin();\n  while (itr != st.end()) {\n\
    \    os << *itr;\n    itr = std::next(itr);\n    if (itr != st.end()) os << \"\
    , \";\n  }\n  os << '}';\n  return os;\n}\n\ntemplate <typename T>\nvoid debug_print(int\
    \ line, const char* name, const T& value) {\n  std::cerr << line << \" : \" <<\
    \ name << \" = \" << value << std::endl;\n}\n\n} // namespace debug_detail\n\n\
    template <typename T, typename U, typename V>\nstd::ostream& operator<<(std::ostream&\
    \ os, const triple<T, U, V>& value) {\n  using debug_detail::operator<<;\n  return\
    \ os << '(' << value.first << \", \" << value.second << \", \" << value.third\
    \ << ')';\n}\n\n} // namespace haruilib\n\n#ifdef LOCAL\n#define dbg(x) ::haruilib::debug_detail::debug_print(__LINE__,\
    \ #x, (x))\n#else\n#define dbg(x) ((void)0)\n#endif\n\n\n#line 1 \"structure/triple.hpp\"\
    \n\n\n// https://harui-i.github.io/library/structure/triple.hpp.html\n\n#include\
    \ <compare>\n#include <cstddef>\n#include <tuple>\n#include <type_traits>\n#line\
    \ 10 \"structure/triple.hpp\"\n\nnamespace haruilib {\n\ntemplate <class T, class\
    \ U, class V>\nstruct triple {\n  T first{};\n  U second{};\n  V third{};\n};\n\
    \ntemplate <class T, class U, class V>\nconstexpr auto make_triple(T&& first,\
    \ U&& second, V&& third) {\n  return triple<std::unwrap_ref_decay_t<T>, std::unwrap_ref_decay_t<U>,\n\
    \                std::unwrap_ref_decay_t<V>>{\n      std::forward<T>(first), std::forward<U>(second),\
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
    \ std\n\n\n#line 6 \"test/unittest/unittest-triple.test.cpp\"\n\n#include <algorithm>\n\
    #include <cassert>\n#include <functional>\n#include <memory>\n#include <sstream>\n\
    #include <string>\n\nusing haruilib::get;\nusing haruilib::make_triple;\nusing\
    \ haruilib::triple;\n\nstatic_assert(triple<int, int, int>{} == triple{0, 0, 0});\n\
    static_assert(triple{1, 9, 9} < triple{2L, 0, 0});\nstatic_assert(triple{1, 2,\
    \ 9} < triple{1, 3, 0});\nstatic_assert(triple{1, 2, 3} < triple{1, 2, 4});\n\
    static_assert(std::is_same_v<decltype(get<0>(std::declval<const triple<int, int,\
    \ int>&&>())),\n                             const int&&>);\n\nint main() {\n\
    \  auto value = triple{1, std::string(\"two\"), 3};\n  auto& [first, second, third]\
    \ = value;\n  first = 4;\n  assert(get<0>(value) == 4 && second == \"two\" &&\
    \ third == 3);\n\n  auto reference = make_triple(std::ref(first), 0, 0);\n  get<0>(std::move(reference))\
    \ = 5;\n  assert(value.first == 5);\n  auto movable = make_triple(std::make_unique<int>(7),\
    \ 0, 0);\n  auto ptr = get<0>(std::move(movable));\n  assert(*ptr == 7);\n\n \
    \ std::vector values{triple{1, 2, 0}, triple{0, 3, 4}, triple{1, 1, 5}};\n  std::sort(values.begin(),\
    \ values.end());\n  assert(values.front().first == 0 && values.back().second ==\
    \ 2);\n\n  std::ostringstream output;\n  {\n    using haruilib::debug_detail::operator<<;\n\
    \    output << std::vector{triple{1, std::pair{2, 3}, std::vector{4, 5}}};\n \
    \ }\n  assert(output.str() == \"[(1, (2, 3), [4, 5])]\");\n  dbg(value);\n\n \
    \ int a, b;\n  std::cin >> a >> b;\n  std::cout << a + b << '\\n';\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#define LOCAL\n\
    \n#include \"debug.hpp\"\n#include \"structure/triple.hpp\"\n\n#include <algorithm>\n\
    #include <cassert>\n#include <functional>\n#include <memory>\n#include <sstream>\n\
    #include <string>\n\nusing haruilib::get;\nusing haruilib::make_triple;\nusing\
    \ haruilib::triple;\n\nstatic_assert(triple<int, int, int>{} == triple{0, 0, 0});\n\
    static_assert(triple{1, 9, 9} < triple{2L, 0, 0});\nstatic_assert(triple{1, 2,\
    \ 9} < triple{1, 3, 0});\nstatic_assert(triple{1, 2, 3} < triple{1, 2, 4});\n\
    static_assert(std::is_same_v<decltype(get<0>(std::declval<const triple<int, int,\
    \ int>&&>())),\n                             const int&&>);\n\nint main() {\n\
    \  auto value = triple{1, std::string(\"two\"), 3};\n  auto& [first, second, third]\
    \ = value;\n  first = 4;\n  assert(get<0>(value) == 4 && second == \"two\" &&\
    \ third == 3);\n\n  auto reference = make_triple(std::ref(first), 0, 0);\n  get<0>(std::move(reference))\
    \ = 5;\n  assert(value.first == 5);\n  auto movable = make_triple(std::make_unique<int>(7),\
    \ 0, 0);\n  auto ptr = get<0>(std::move(movable));\n  assert(*ptr == 7);\n\n \
    \ std::vector values{triple{1, 2, 0}, triple{0, 3, 4}, triple{1, 1, 5}};\n  std::sort(values.begin(),\
    \ values.end());\n  assert(values.front().first == 0 && values.back().second ==\
    \ 2);\n\n  std::ostringstream output;\n  {\n    using haruilib::debug_detail::operator<<;\n\
    \    output << std::vector{triple{1, std::pair{2, 3}, std::vector{4, 5}}};\n \
    \ }\n  assert(output.str() == \"[(1, (2, 3), [4, 5])]\");\n  dbg(value);\n\n \
    \ int a, b;\n  std::cin >> a >> b;\n  std::cout << a + b << '\\n';\n}\n"
  dependsOn:
  - debug.hpp
  - structure/triple.hpp
  isVerificationFile: true
  path: test/unittest/unittest-triple.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/unittest/unittest-triple.test.cpp
layout: document
redirect_from:
- /verify/test/unittest/unittest-triple.test.cpp
- /verify/test/unittest/unittest-triple.test.cpp.html
title: test/unittest/unittest-triple.test.cpp
---
