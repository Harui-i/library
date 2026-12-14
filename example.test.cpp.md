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
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://onlinejudge.u-aizu.ac.jp/courses/lesson/1/ALDS1/4/ALDS1_4_B
    links:
    - https://onlinejudge.u-aizu.ac.jp/courses/lesson/1/ALDS1/4/ALDS1_4_B
  bundledCode: "#line 1 \"example.test.cpp\"\n#define PROBLEM \"https://onlinejudge.u-aizu.ac.jp/courses/lesson/1/ALDS1/4/ALDS1_4_B\"\
    \n#line 1 \"template/template.hpp\"\n\n\n// https://harui-i.github.io/library/template/template.hpp.html\n\
    \n#include <iostream>\n#include <cassert>\n\nnamespace haruilib {\n\nusing ll\
    \ = long long;\ntemplate<class T, class U> inline bool chmax(T& a, const U& b)\
    \ {if (a<b) {a=b; return true;} return false;}\ntemplate<class T, class U> inline\
    \ bool chmin(T& a, const U& b) {if (b<a) {a=b; return true;} return false;}\n\
    constexpr int INTINF = 1000001000;\nconstexpr int INTMAX = 2147483647;\nconstexpr\
    \ ll LLMAX = 9223372036854775807LL;\nconstexpr ll LLINF = 1000000000000000000LL;\n\
    \n} // namespace haruilib\n\n\n#line 3 \"example.test.cpp\"\n#include <vector>\n\
    #include <algorithm>\nusing namespace std;\nusing namespace haruilib;\n\nint main()\
    \ {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  int n; cin >> n;\n\
    \  vector<int> s(n);\n  for (int i = 0; i < n; i++) {\n    cin >> s[i];\n  }\n\
    \  int q; cin >> q;\n  int cnt = 0;\n  while (q--) {\n    int t_i; cin >> t_i;\n\
    \    cnt += binary_search(s.begin(), s.end(), t_i);\n  }\n  cout << cnt << endl;\n\
    \  return 0;\n}\n"
  code: "#define PROBLEM \"https://onlinejudge.u-aizu.ac.jp/courses/lesson/1/ALDS1/4/ALDS1_4_B\"\
    \n#include \"template/template.hpp\"\n#include <vector>\n#include <algorithm>\n\
    using namespace std;\nusing namespace haruilib;\n\nint main() {\n  ios::sync_with_stdio(0);\
    \ cin.tie(0); cout.tie(0);\n  int n; cin >> n;\n  vector<int> s(n);\n  for (int\
    \ i = 0; i < n; i++) {\n    cin >> s[i];\n  }\n  int q; cin >> q;\n  int cnt =\
    \ 0;\n  while (q--) {\n    int t_i; cin >> t_i;\n    cnt += binary_search(s.begin(),\
    \ s.end(), t_i);\n  }\n  cout << cnt << endl;\n  return 0;\n}\n"
  dependsOn:
  - template/template.hpp
  isVerificationFile: true
  path: example.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: example.test.cpp
layout: document
redirect_from:
- /verify/example.test.cpp
- /verify/example.test.cpp.html
title: example.test.cpp
---
