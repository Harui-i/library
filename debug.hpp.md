---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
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
    \n#include <array>\n#include <iostream>\n#include <iterator>\n#include <set>\n\
    #include <utility>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T, class U, class V>\nstruct triple;\n\nnamespace debug_detail {\n\ntemplate\
    \ <typename T, typename U>\nstd::ostream& operator<<(std::ostream& os, const std::pair<T,\
    \ U>& p);\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream& os,\
    \ const std::vector<T>& vec);\n\ntemplate <typename T, std::size_t N>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::array<T, N>& arr);\n\ntemplate <typename\
    \ T>\nstd::ostream& operator<<(std::ostream& os, const std::set<T>& st);\n\ntemplate\
    \ <typename T, typename U>\nstd::ostream& operator<<(std::ostream& os, const std::pair<T,\
    \ U>& p) {\n  os << '(' << p.first << \", \" << p.second << ')';\n  return os;\n\
    }\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream& os, const std::vector<T>&\
    \ vec) {\n  os << '[';\n  for (int i = 0; i < int(vec.size()); i++) {\n    os\
    \ << vec[i];\n    if (i != int(vec.size()) - 1) os << \", \";\n  }\n  os << ']';\n\
    \  return os;\n}\n\ntemplate <typename T, std::size_t N>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::array<T, N>& arr) {\n  os << '[';\n  for (int i = 0; i < int(N);\
    \ i++) {\n    os << arr[i];\n    if (i != int(N) - 1) os << \", \";\n  }\n  os\
    \ << ']';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::set<T>& st) {\n  os << '{';\n  auto itr = st.begin();\n  while\
    \ (itr != st.end()) {\n    os << *itr;\n    itr = std::next(itr);\n    if (itr\
    \ != st.end()) os << \", \";\n  }\n  os << '}';\n  return os;\n}\n\ntemplate <typename\
    \ T>\nvoid debug_print(int line, const char* name, const T& value) {\n  std::cerr\
    \ << line << \" : \" << name << \" = \" << value << std::endl;\n}\n\n} // namespace\
    \ debug_detail\n\ntemplate <typename T, typename U, typename V>\nstd::ostream&\
    \ operator<<(std::ostream& os, const triple<T, U, V>& value) {\n  using debug_detail::operator<<;\n\
    \  return os << '(' << value.first << \", \" << value.second << \", \" << value.third\
    \ << ')';\n}\n\n} // namespace haruilib\n\n#ifdef LOCAL\n#define dbg(x) ::haruilib::debug_detail::debug_print(__LINE__,\
    \ #x, (x))\n#else\n#define dbg(x) ((void)0)\n#endif\n\n\n"
  code: "#ifndef HARUILIB_DEBUG_HPP\n#define HARUILIB_DEBUG_HPP\n// https://harui-i.github.io/library/debug.hpp.html\n\
    \n#include <array>\n#include <iostream>\n#include <iterator>\n#include <set>\n\
    #include <utility>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T, class U, class V>\nstruct triple;\n\nnamespace debug_detail {\n\ntemplate\
    \ <typename T, typename U>\nstd::ostream& operator<<(std::ostream& os, const std::pair<T,\
    \ U>& p);\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream& os,\
    \ const std::vector<T>& vec);\n\ntemplate <typename T, std::size_t N>\nstd::ostream&\
    \ operator<<(std::ostream& os, const std::array<T, N>& arr);\n\ntemplate <typename\
    \ T>\nstd::ostream& operator<<(std::ostream& os, const std::set<T>& st);\n\ntemplate\
    \ <typename T, typename U>\nstd::ostream& operator<<(std::ostream& os, const std::pair<T,\
    \ U>& p) {\n  os << '(' << p.first << \", \" << p.second << ')';\n  return os;\n\
    }\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream& os, const std::vector<T>&\
    \ vec) {\n  os << '[';\n  for (int i = 0; i < int(vec.size()); i++) {\n    os\
    \ << vec[i];\n    if (i != int(vec.size()) - 1) os << \", \";\n  }\n  os << ']';\n\
    \  return os;\n}\n\ntemplate <typename T, std::size_t N>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::array<T, N>& arr) {\n  os << '[';\n  for (int i = 0; i < int(N);\
    \ i++) {\n    os << arr[i];\n    if (i != int(N) - 1) os << \", \";\n  }\n  os\
    \ << ']';\n  return os;\n}\n\ntemplate <typename T>\nstd::ostream& operator<<(std::ostream&\
    \ os, const std::set<T>& st) {\n  os << '{';\n  auto itr = st.begin();\n  while\
    \ (itr != st.end()) {\n    os << *itr;\n    itr = std::next(itr);\n    if (itr\
    \ != st.end()) os << \", \";\n  }\n  os << '}';\n  return os;\n}\n\ntemplate <typename\
    \ T>\nvoid debug_print(int line, const char* name, const T& value) {\n  std::cerr\
    \ << line << \" : \" << name << \" = \" << value << std::endl;\n}\n\n} // namespace\
    \ debug_detail\n\ntemplate <typename T, typename U, typename V>\nstd::ostream&\
    \ operator<<(std::ostream& os, const triple<T, U, V>& value) {\n  using debug_detail::operator<<;\n\
    \  return os << '(' << value.first << \", \" << value.second << \", \" << value.third\
    \ << ')';\n}\n\n} // namespace haruilib\n\n#ifdef LOCAL\n#define dbg(x) ::haruilib::debug_detail::debug_print(__LINE__,\
    \ #x, (x))\n#else\n#define dbg(x) ((void)0)\n#endif\n\n#endif // HARUILIB_DEBUG_HPP\n"
  dependsOn: []
  isVerificationFile: false
  path: debug.hpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/unittest-triple.test.cpp
  - test/unittest/unittest-normal-distribution.test.cpp
documentation_of: debug.hpp
layout: document
redirect_from:
- /library/debug.hpp
- /library/debug.hpp.html
title: debug.hpp
---
