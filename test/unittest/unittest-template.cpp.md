---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: template/template.hpp
    title: template/template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://judge.yosupo.jp/problem/aplusb
  bundledCode: "#line 1 \"test/unittest/unittest-template.cpp\"\n#define PROBLEM \"\
    https://judge.yosupo.jp/problem/aplusb\"\n\n#include <random>\n#line 1 \"template/template.hpp\"\
    \n\n\n// https://harui-i.github.io/library/template/template.hpp.html\n\n#include\
    \ <iostream>\n#include <cassert>\n\nnamespace haruilib {\n\nusing ll = long long;\n\
    template<class T, class U> inline bool chmax(T& a, const U& b) {if (a<b) {a=b;\
    \ return true;} return false;}\ntemplate<class T, class U> inline bool chmin(T&\
    \ a, const U& b) {if (b<a) {a=b; return true;} return false;}\nconstexpr int INTINF\
    \ = 1000001000;\nconstexpr int INTMAX = 2147483647;\nconstexpr ll LLMAX = 9223372036854775807LL;\n\
    constexpr ll LLINF = 1000000000000000000LL;\n\n} // namespace haruilib\n\n\n#line\
    \ 5 \"test/unittest/unittest-template.cpp\"\nusing namespace std;\nusing namespace\
    \ haruilib;\n\nvoid test() {\n  random_device seed_gen;\n  mt19937 rng(seed_gen());\
    \ \n\n  while (rng() % 2 == 1) {\n    continue;\n  }\n\n  return;\n}\n\nint main()\
    \ {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  test();\n  int A,\
    \ B; cin >> A >> B;\n  cout << A+B << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n\n#include <random>\n\
    #include \"template/template.hpp\"\nusing namespace std;\nusing namespace haruilib;\n\
    \nvoid test() {\n  random_device seed_gen;\n  mt19937 rng(seed_gen()); \n\n  while\
    \ (rng() % 2 == 1) {\n    continue;\n  }\n\n  return;\n}\n\nint main() {\n  ios::sync_with_stdio(0);\
    \ cin.tie(0); cout.tie(0);\n  test();\n  int A, B; cin >> A >> B;\n  cout << A+B\
    \ << endl;\n}"
  dependsOn:
  - template/template.hpp
  isVerificationFile: false
  path: test/unittest/unittest-template.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/unittest/unittest-template.cpp
layout: document
redirect_from:
- /library/test/unittest/unittest-template.cpp
- /library/test/unittest/unittest-template.cpp.html
title: test/unittest/unittest-template.cpp
---
