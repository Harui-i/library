---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://harui-i.github.io/library/math/mod_pow.hpp.html
  bundledCode: "#line 1 \"math/mod_pow.hpp\"\n\n\n// https://harui-i.github.io/library/math/mod_pow.hpp.html\n\
    \n#include <cassert>\n\nnamespace haruilib {\n\ntemplate <typename T>\nT mod_pow(T\
    \ x, long long a, const T &p) {\n  assert(a >= 0);\n  T ret = 1;\n  while(a >\
    \ 0) {\n    if (a % 2 == 1) {\n      ret = ret * x;\n      ret %= p;\n    }\n\n\
    \    x = x * x;\n    x %= p;\n    a /= 2;\n  }\n  return ret;\n}\n\n} // namespace\
    \ haruilib\n\n\n"
  code: "#ifndef HARUILIB_MATH_MOD_POW_HPP\n#define HARUILIB_MATH_MOD_POW_HPP\n//\
    \ https://harui-i.github.io/library/math/mod_pow.hpp.html\n\n#include <cassert>\n\
    \nnamespace haruilib {\n\ntemplate <typename T>\nT mod_pow(T x, long long a, const\
    \ T &p) {\n  assert(a >= 0);\n  T ret = 1;\n  while(a > 0) {\n    if (a % 2 ==\
    \ 1) {\n      ret = ret * x;\n      ret %= p;\n    }\n\n    x = x * x;\n    x\
    \ %= p;\n    a /= 2;\n  }\n  return ret;\n}\n\n} // namespace haruilib\n\n#endif\
    \ // HARUILIB_MATH_MOD_POW_HPP"
  dependsOn: []
  isVerificationFile: false
  path: math/mod_pow.hpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: math/mod_pow.hpp
layout: document
redirect_from:
- /library/math/mod_pow.hpp
- /library/math/mod_pow.hpp.html
title: math/mod_pow.hpp
---
