---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/verify/structure/aoj-dsl1-b.test.cpp
    title: test/verify/structure/aoj-dsl1-b.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://harui-i.github.io/library/structure/potentialized_union_find_tree.hpp.html
  bundledCode: "#line 1 \"structure/potentialized_union_find_tree.hpp\"\n\n\n// https://harui-i.github.io/library/structure/potentialized_union_find_tree.hpp.html\n\
    \n#include <cassert>\n#include <utility>\n#include <vector>\n\nnamespace haruilib\
    \ {\n\ntemplate <typename T, T(*op)(T, T), T(*invop)(T, T), T(*e)()>\nstruct PotentializedUnionFindTree\
    \ {\nprivate:\n  int n;\n  std::vector<int> parent;\n  std::vector<int> rank;\n\
    \  std::vector<T> potential;\n\npublic:\n  explicit PotentializedUnionFindTree(int\
    \ _n) : n(_n), parent(_n), rank(_n, 0), potential(_n, e()) {\n    for (int i =\
    \ 0; i < n; ++i) {\n      parent[i] = i;\n    }\n  }\n  \n  int merge(int a, int\
    \ b, T d) {\n    assert(0 <= a && a < n);\n    assert(0 <= b && b < n);\n    int\
    \ rootA = leader(a);\n    int rootB = leader(b);\n\n    if (rootA == rootB) return\
    \ rootA;\n\n    T new_potential = invop(potential[a], op(d, potential[b]));\n\n\
    \    if (rank[rootA] < rank[rootB]) {  \n      std::swap(rootA, rootB);\n    \
    \  new_potential = invop(e(), new_potential);\n    }\n\n    parent[rootB] = rootA;\n\
    \    potential[rootB] = new_potential;\n\n    if (rank[rootA] == rank[rootB])\
    \ {\n      rank[rootA]++;\n    }\n\n    return rootA;\n  }\n\n  bool same(int\
    \ a, int b) {\n    assert(0 <= a && a < n);\n    assert(0 <= b && b < n);\n  \
    \  return leader(a) == leader(b);\n  }\n\n  int leader(int a) {\n    assert(0\
    \ <= a && a < n);\n    if (parent[a] != a) {\n      int root = leader(parent[a]);\n\
    \      potential[a] = op(potential[a], potential[parent[a]]);\n      parent[a]\
    \ = root;\n    }\n    return parent[a];\n  }\n\n  int size(int a) {\n    assert(0\
    \ <= a && a < n);\n    int root = leader(a);\n    int size = 0;\n    for (int\
    \ i = 0; i < n; ++i) {\n      if (leader(i) == root) {\n        ++size;\n    \
    \  }\n    }\n    return size;\n  }\n\n  T diff(int a, int b) {\n    assert(0 <=\
    \ a && a < n);\n    assert(0 <= b && b < n);\n    assert(same(a,b));\n    return\
    \ invop(potential[a], potential[b]);\n  }\n};\n\n} // namespace haruilib\n\n\n"
  code: "#ifndef HARUILIB_STRUCTURE_POTENTIALIZED_UNION_FIND_TREE_HPP\n#define HARUILIB_STRUCTURE_POTENTIALIZED_UNION_FIND_TREE_HPP\n\
    // https://harui-i.github.io/library/structure/potentialized_union_find_tree.hpp.html\n\
    \n#include <cassert>\n#include <utility>\n#include <vector>\n\nnamespace haruilib\
    \ {\n\ntemplate <typename T, T(*op)(T, T), T(*invop)(T, T), T(*e)()>\nstruct PotentializedUnionFindTree\
    \ {\nprivate:\n  int n;\n  std::vector<int> parent;\n  std::vector<int> rank;\n\
    \  std::vector<T> potential;\n\npublic:\n  explicit PotentializedUnionFindTree(int\
    \ _n) : n(_n), parent(_n), rank(_n, 0), potential(_n, e()) {\n    for (int i =\
    \ 0; i < n; ++i) {\n      parent[i] = i;\n    }\n  }\n  \n  int merge(int a, int\
    \ b, T d) {\n    assert(0 <= a && a < n);\n    assert(0 <= b && b < n);\n    int\
    \ rootA = leader(a);\n    int rootB = leader(b);\n\n    if (rootA == rootB) return\
    \ rootA;\n\n    T new_potential = invop(potential[a], op(d, potential[b]));\n\n\
    \    if (rank[rootA] < rank[rootB]) {  \n      std::swap(rootA, rootB);\n    \
    \  new_potential = invop(e(), new_potential);\n    }\n\n    parent[rootB] = rootA;\n\
    \    potential[rootB] = new_potential;\n\n    if (rank[rootA] == rank[rootB])\
    \ {\n      rank[rootA]++;\n    }\n\n    return rootA;\n  }\n\n  bool same(int\
    \ a, int b) {\n    assert(0 <= a && a < n);\n    assert(0 <= b && b < n);\n  \
    \  return leader(a) == leader(b);\n  }\n\n  int leader(int a) {\n    assert(0\
    \ <= a && a < n);\n    if (parent[a] != a) {\n      int root = leader(parent[a]);\n\
    \      potential[a] = op(potential[a], potential[parent[a]]);\n      parent[a]\
    \ = root;\n    }\n    return parent[a];\n  }\n\n  int size(int a) {\n    assert(0\
    \ <= a && a < n);\n    int root = leader(a);\n    int size = 0;\n    for (int\
    \ i = 0; i < n; ++i) {\n      if (leader(i) == root) {\n        ++size;\n    \
    \  }\n    }\n    return size;\n  }\n\n  T diff(int a, int b) {\n    assert(0 <=\
    \ a && a < n);\n    assert(0 <= b && b < n);\n    assert(same(a,b));\n    return\
    \ invop(potential[a], potential[b]);\n  }\n};\n\n} // namespace haruilib\n\n#endif\
    \ // HARUILIB_STRUCTURE_POTENTIALIZED_UNION_FIND_TREE_HPP"
  dependsOn: []
  isVerificationFile: false
  path: structure/potentialized_union_find_tree.hpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/verify/structure/aoj-dsl1-b.test.cpp
documentation_of: structure/potentialized_union_find_tree.hpp
layout: document
title: "Potentialized Union Find Tree (\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3064\u304D\
  UnionFind\u6728)"
---


## コンストラクタ

```
PotentializedUnionFindTree<T, op, invop, e>()
```
T: 群(の載ってる集合), op: 二項演算, invop: 二項演算の逆元, e: 二項演算の単位元を返す関数。
実際のコンストラクタは `PotentializedUnionFindTree(int n)` で、`n` は要素数。

# merge

```
int merge(int a, int b, T t)
```
aのポテンシャル - bのポテンシャルが`t`になるように併合する。

引数 `a`, `b` は要素番号、`t` は課すポテンシャル差。返り値は併合後の代表元。既に同じ集合なら状態を変更せず、代表元を返す。

### 計算量
- ならし $ (O(\alpha(n))) $

## same / leader / size

- `same(a, b)`: 2 要素が同じ集合か返す。$O(\alpha(n))$。
- `leader(a)`: 要素 `a` の代表元を返す。$O(\alpha(n))$。
- `size(a)`: `a` を含む集合の要素数を返す。この実装は全要素を走査するため $O(n\alpha(n))$。

各引数は $0 \le a,b < n$ を満たすこと。

# diff 

```
T diff(int a, int b)
```
aのポテンシャル - bのポテンシャルを計算する。
`a`, `b` が同じ集合に属している必要がある。異なる集合の場合は `assert` に失敗する。


### 計算量
- ならし $ (O(\alpha(n))) $

