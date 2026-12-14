---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: structure/fenwick_tree.hpp
    title: structure/fenwick_tree.hpp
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
    PROBLEM: https://judge.yosupo.jp/problem/point_add_range_sum
    links:
    - https://judge.yosupo.jp/problem/point_add_range_sum
  bundledCode: "#line 1 \"test/verify/yosupo-point-add-range-sum.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.yosupo.jp/problem/point_add_range_sum\"\n#line 1 \"\
    template/template.hpp\"\n\n\n// https://harui-i.github.io/library/template/template.hpp.html\n\
    \n#include <iostream>\n#include <cassert>\n\nnamespace haruilib {\n\nusing ll\
    \ = long long;\ntemplate<class T, class U> inline bool chmax(T& a, const U& b)\
    \ {if (a<b) {a=b; return true;} return false;}\ntemplate<class T, class U> inline\
    \ bool chmin(T& a, const U& b) {if (b<a) {a=b; return true;} return false;}\n\
    constexpr int INTINF = 1000001000;\nconstexpr int INTMAX = 2147483647;\nconstexpr\
    \ ll LLMAX = 9223372036854775807LL;\nconstexpr ll LLINF = 1000000000000000000LL;\n\
    \n} // namespace haruilib\n\n\n#line 3 \"test/verify/yosupo-point-add-range-sum.test.cpp\"\
    \n\n#include <vector>\n#line 1 \"structure/fenwick_tree.hpp\"\n\n\n// https://harui-i.github.io/library/structure/fenwick_tree.hpp.html\n\
    \n#line 7 \"structure/fenwick_tree.hpp\"\n\nnamespace haruilib {\n\ntemplate <class\
    \ T> struct FenwickTree {\n  FenwickTree(): _n(0) {}\n  explicit FenwickTree(int\
    \ n): _n(n), data(n) {}\n\n  // point add\n  void add(int p, T x) {\n    assert(0\
    \ <= p && p < _n);\n    p++;\n    while (p <= _n) {\n      data[p-1] += T(x);\n\
    \      p += p & -p;\n    }\n  } \n\n  T sum(int l, int r) {\n    assert(0 <= l\
    \ && l <= r && r <= _n);\n    return sum(r) - sum(l);\n  }\n\nprivate:\n  int\
    \ _n;\n  std::vector<T> data;\n  T sum(int r) {\n    T ret(0);\n    while (r >\
    \ 0) {\n      ret += data[r-1];\n      r -= r & -r;\n    }\n\n    return ret;\n\
    \  }\n};\n\n} // namespace haruilib\n\n\n#line 6 \"test/verify/yosupo-point-add-range-sum.test.cpp\"\
    \nusing namespace std;\nusing namespace haruilib;\n\nint main() {\n  ios::sync_with_stdio(0);\
    \ cin.tie(0); cout.tie(0);\n  int N, Q; cin >> N >> Q;\n\n  FenwickTree<ll> fw(N);\n\
    \  for (int i=0; i<N; i++) {\n    int a; cin >> a;\n    fw.add(i, a);\n  }\n\n\
    \  for (int q=0; q<Q; q++) {\n    ll op, a, b; cin >> op >> a >> b;\n    if (op\
    \ == 0) {\n      fw.add(a,b);\n    }\n    else {\n      cout << fw.sum(a,b) <<\
    \ endl;\n    }\n  }\n  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/point_add_range_sum\"\n\
    #include \"template/template.hpp\"\n\n#include <vector>\n#include \"structure/fenwick_tree.hpp\"\
    \nusing namespace std;\nusing namespace haruilib;\n\nint main() {\n  ios::sync_with_stdio(0);\
    \ cin.tie(0); cout.tie(0);\n  int N, Q; cin >> N >> Q;\n\n  FenwickTree<ll> fw(N);\n\
    \  for (int i=0; i<N; i++) {\n    int a; cin >> a;\n    fw.add(i, a);\n  }\n\n\
    \  for (int q=0; q<Q; q++) {\n    ll op, a, b; cin >> op >> a >> b;\n    if (op\
    \ == 0) {\n      fw.add(a,b);\n    }\n    else {\n      cout << fw.sum(a,b) <<\
    \ endl;\n    }\n  }\n  return 0;\n}\n"
  dependsOn:
  - template/template.hpp
  - structure/fenwick_tree.hpp
  isVerificationFile: true
  path: test/verify/yosupo-point-add-range-sum.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/verify/yosupo-point-add-range-sum.test.cpp
layout: document
redirect_from:
- /verify/test/verify/yosupo-point-add-range-sum.test.cpp
- /verify/test/verify/yosupo-point-add-range-sum.test.cpp.html
title: test/verify/yosupo-point-add-range-sum.test.cpp
---
