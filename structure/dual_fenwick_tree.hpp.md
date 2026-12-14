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
    - https://harui-i.github.io/library/structure/dual_fenwick_tree.hpp.html
  bundledCode: "#line 1 \"structure/dual_fenwick_tree.hpp\"\n\n\n// https://harui-i.github.io/library/structure/dual_fenwick_tree.hpp.html\n\
    \n#include <cassert>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T> struct DualFenwickTree {\npublic:\n  DualFenwickTree(): _n(0) {}\n  explicit\
    \ DualFenwickTree(int n): _n(n), data(n) {}\n\n  // point sum\n  T sum(int p)\
    \ {\n    assert(0 <= p && p < _n);\n    T ret = T(0);\n    p++;\n    while (p\
    \ <= _n) {\n      ret += data[p-1];\n      p += p & -p;\n    }\n\n    return ret;\n\
    \  }\n\n  void add(int l, int r, T x) {\n     assert(0 <= l && l <= r && r <=\
    \ _n);\n     add(r, x);\n     add(l, -x);\n  }\nprivate:\n  int _n;\n  std::vector<T>\
    \ data;\n  void add(int r, T x) {\n    while (r > 0) {\n      data[r-1] += x;\n\
    \      r -= r & -r;\n    }\n    \n  }\n};\n\n} // namespace haruilib\n\n\n"
  code: "#ifndef HARUILIB_STRUCTURE_DUAL_FENWICK_TREE_HPP\n#define HARUILIB_STRUCTURE_DUAL_FENWICK_TREE_HPP\n\
    // https://harui-i.github.io/library/structure/dual_fenwick_tree.hpp.html\n\n\
    #include <cassert>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T> struct DualFenwickTree {\npublic:\n  DualFenwickTree(): _n(0) {}\n  explicit\
    \ DualFenwickTree(int n): _n(n), data(n) {}\n\n  // point sum\n  T sum(int p)\
    \ {\n    assert(0 <= p && p < _n);\n    T ret = T(0);\n    p++;\n    while (p\
    \ <= _n) {\n      ret += data[p-1];\n      p += p & -p;\n    }\n\n    return ret;\n\
    \  }\n\n  void add(int l, int r, T x) {\n     assert(0 <= l && l <= r && r <=\
    \ _n);\n     add(r, x);\n     add(l, -x);\n  }\nprivate:\n  int _n;\n  std::vector<T>\
    \ data;\n  void add(int r, T x) {\n    while (r > 0) {\n      data[r-1] += x;\n\
    \      r -= r & -r;\n    }\n    \n  }\n};\n\n} // namespace haruilib\n\n#endif\
    \ // HARUILIB_STRUCTURE_DUAL_FENWICK_TREE_HPP\n"
  dependsOn: []
  isVerificationFile: false
  path: structure/dual_fenwick_tree.hpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: structure/dual_fenwick_tree.hpp
layout: document
redirect_from:
- /library/structure/dual_fenwick_tree.hpp
- /library/structure/dual_fenwick_tree.hpp.html
title: structure/dual_fenwick_tree.hpp
---
