---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/verify/math/matrix/yosupo-inverse-of-matrix.test.cpp
    title: test/verify/math/matrix/yosupo-inverse-of-matrix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/verify/math/matrix/yosupo-linear-equation.test.cpp
    title: test/verify/math/matrix/yosupo-linear-equation.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/verify/math/matrix/yosupo-matrix-product.test.cpp
    title: test/verify/math/matrix/yosupo-matrix-product.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/verify/math/matrix/yosupo-pow-of-matrix.test.cpp
    title: test/verify/math/matrix/yosupo-pow-of-matrix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/verify/math/matrix/yosupo-rank-of-matrix.test.cpp
    title: test/verify/math/matrix/yosupo-rank-of-matrix.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://harui-i.github.io/library/math/matrix/matrix.hpp.html
    - https://nyaannyaan.github.io/library/matrix/linear-equation.hpp
  bundledCode: "#line 1 \"math/matrix/matrix.hpp\"\n\n\n// https://harui-i.github.io/library/math/matrix/matrix.hpp.html\n\
    \n#include <cassert>\n#include <utility>\n#include <vector>\n\nnamespace haruilib\
    \ {\n\ntemplate <class T>\nstruct Matrix{\nprivate: \n  std::vector<std::vector<T>>vec;\n\
    \  int N, M;\npublic:\n\n  Matrix(int _N, int _M) : vec(std::vector<std::vector<T>>(_N,\
    \ std::vector<T>(_M))), N(_N), M(_M)  {\n    assert(_N >= 0 && _M >= 0); // 0*0\u306E\
    \u884C\u5217\u3092\u8FD4\u3057\u305F\u3044\u3068\u304D\u3082\u3042\u308B(\u9006\
    \u884C\u5217\u306A\u304B\u3063\u305F\u3068\u304D\u3068\u304B)\n  }\n\n  Matrix<T>\
    \ operator*(const Matrix<T>& rhs) const  {\n    assert(M == rhs.N);\n    Matrix\
    \ ret(N,rhs.M);\n    for (int i=0; i<N; i++) for (int k=0; k<M; k++) for(int j=0;\
    \ j<rhs.M; j++) {\n      ret.vec[i][j] += vec[i][k] * rhs.vec[k][j];\n    } \n\
    \n    return ret;\n  }\n\n  Matrix<T> operator^(unsigned long long k) const {\n\
    \    assert(N == M);\n    Matrix<T> ret(N, N);\n    for(int i=0; i<N; i++) ret[i][i]\
    \ = T(1);\n\n    Matrix<T> base = *this;\n\n    while (k > 0) {\n      if (k &\
    \ 1) {\n        ret *= base;\n      }\n\n      base *= base;\n      k >>= 1; \n\
    \    }\n\n    return ret;\n  }\n\n  std::vector<T>& operator[](int i) {\n    assert(i\
    \ < N);\n    return vec[i];\n  }\n\n  Matrix<T>& operator*=(const Matrix<T>& b)\
    \ { return (*this) = (*this) * b; }\n  Matrix<T>& operator^=(const unsigned long\
    \ long k) { return (*this) = (*this) ^ k; }\n\n  // \u3055\u3059\u304C\u306Brank\u3092\
    \u77E5\u308B\u306E\u306B\u526F\u4F5C\u7528\u304C\u3042\u308B\u306E\u306F\u30E4\
    \u30D0\u3044\u306E\u3067\n  int rank() const {\n    Matrix A = *this;\n    return\
    \ A.sweep(M);\n  }\n\n  // \u30B5\u30A4\u30BA\u3092\u8FD4\u3059\u3002N,M\u3092\
    const\u306B\u3057\u305F\u3044\u3051\u3069const\u306B\u3059\u308B\u3068*=\u3084\
    ^=\u304C\u9762\u5012\u306B\u306A\u308B\u305F\u3081\u3001N,M\u3092\u975Econst\u306E\
    private\u306B\u3059\u308B\u3053\u3068\u3067\u306A\u3093\u3068\u304B\u3059\u308B\
    \u3002\n  std::pair<int, int> size() const {\n    return std::make_pair(N, M);\n\
    \  }\n\n  // \u9006\u884C\u5217\u3092\u8FD4\u3059\u3002\u306A\u3051\u308C\u3070\
    0*0\u884C\u5217\u3092\u8FD4\u3059(\u3053\u308C\u306FGifted infants\u306E\u30DE\
    \u30CD\u3060\u304C\u30010*0\u3092\u8FD4\u3059\u5B09\u3057\u3055\u306F\u3044\u307E\
    \u3044\u3061\u308F\u304B\u3063\u3066\u3044\u306A\u3044\u3002\u5909\u3048\u308B\
    \u304B\u3082\u3002)\n  Matrix<T> inverse() const {\n    assert(N == M);\n    Matrix\
    \ A(N, 2*N);\n    for(int i=0; i<N; i++) for(int j=0; j<N; j++) A[i][j] = vec[i][j];\n\
    \    for(int i=0; i<N; i++) A[i][N+i] = T(1);\n    int rank = A.sweep(N);\n  \
    \  if (rank < N) return Matrix(0,0);\n\n    Matrix<T> ret(N, N);\n    for(int\
    \ i=0; i<N; i++) for(int j=0; j<N; j++) ret[i][j] = A[i][N+j];\n\n    return ret;\n\
    \  }  \n\n  // Solve Ax = b for H*W matrix A, longitudinal vector b, x.\n  //\
    \ x using {W-rank(A) + 1} vectors, x = x_0 + c_1 * x_1 + .... + c_{W-rank(A)}\
    \ * x_{W-rank(A)} (c is an arbitrary constant), so x_0, x_1, ... , x_{W-rank(A)}\
    \ is returned. \n  // if there is no solution, return an empty vector sequence.\n\
    \  // ref : https://nyaannyaan.github.io/library/matrix/linear-equation.hpp\n\
    \  std::vector<std::vector<T>> linear_equation() {\n    int rk = sweep(M-1);\n\
    \    int H = N;\n    int W = M-1;\n\n    for(int i=rk; i<N; i++) {\n      if (vec[i][W]\
    \ != T(0)) return std::vector<std::vector<T>>(); \n    }\n\n    std::vector<std::vector<T>>\
    \ ret(1, std::vector<T>(W));\n    std::vector<int> pivot(W, -1);\n    for (int\
    \ i=0, j=0; i<rk; i++) {\n      while (vec[i][j] == T(0)) {\n        j++;\n  \
    \      assert(j < W);\n      }\n\n      ret[0][j] = vec[i][W];\n      pivot[j]\
    \ = i;\n    }\n\n    for(int j=0; j<W; j++) {\n      if (pivot[j] == -1) {\n \
    \       std::vector<T> x(W);\n        x[j] = 1;\n        for(int k=0; k<j; k++)\
    \ {\n          if (pivot[k] != -1) x[k] -= vec[pivot[k]][j];\n        }\n\n  \
    \      ret.push_back(x);\n      }\n    }\n\n    return ret;\n  }\n\nprivate:\n\
    // 0<= j < var\u306Aj\u5217\u76EE\u306B\u3064\u3044\u3066\u6383\u304D\u51FA\u3057\
    \u3066\u3001rank\u3092\u8FD4\u3059\n\nint sweep(int var) {\n  assert(var <= M);\n\
    \  int rank = 0;\n\n  for(int col=0; col<var; col++) {\n    int pivot = -1;\n\
    \    for(int row=rank; row<N; row++) {\n      // \u3053\u308C\u304Cdouble\u3068\
    \u304B\u306A\u3089\u3001\n      // if ( && chmax(mx, asb(A[row][col])) ) \u307F\
    \u305F\u3044\u306A\u6761\u4EF6\u3092\u4ED8\u3051\u3066\u3001\u3067\u304D\u308B\
    \u3060\u3051\u7D76\u5BFE\u5024\u306E\u5927\u304D\u3044pivot\u3092\u9078\u3076\u3088\
    \u3046\u306B\u3059\u308B\n      if (vec[row][col] != T(0)) {\n        pivot =\
    \ row;\n        break; //double \u306A\u3089\u9055\u3046\n      }\n    }\n\n \
    \   if (pivot == -1) continue;\n    std::swap(vec[pivot], vec[rank]); // \u884C\
    swap\u306B\u3088\u3063\u3066pivot\u304C0,1,2,...,rank-1\u884C\u76EE\u306B\u3042\
    \u308B\u3088\u3046\u306B\u3059\u308B\n\n    T inv = T(1) / vec[rank][col];\n \
    \   // pivot\u306E\u884C\u306E\u5148\u982D\u304C1\u306B\u306A\u308B\u3088\u3046\
    \u306B\u884C\u3092\u5B9A\u6570\u500D\u3057\u3066\u63C3\u3048\u308B\n    for(int\
    \ col2=0; col2<M; col2++) {\n      vec[rank][col2] *= inv;\n    }\n\n    for(int\
    \ row=0; row<N; row++) {\n      // double\u306A\u3089\u3001 && A[row:[col] > EPS\u306E\
    \u3068\u304D\u306E\u307F\u3053\u306E\u64CD\u4F5C\u3092\u3059\u308B\n      if (row\
    \ != rank) {\n        T fac = vec[row][col];\n        for(int col2=0; col2<M;\
    \ col2++) {\n          vec[row][col2] -= vec[rank][col2] * fac;\n        }\n \
    \     }\n    }\n    rank++;\n  }\n\n  return rank;\n}\n\n\n};\n\n} // namespace\
    \ haruilib\n\n\n"
  code: "#ifndef HARUILIB_MATH_MATRIX_MATRIX_HPP\n#define HARUILIB_MATH_MATRIX_MATRIX_HPP\n\
    // https://harui-i.github.io/library/math/matrix/matrix.hpp.html\n\n#include <cassert>\n\
    #include <utility>\n#include <vector>\n\nnamespace haruilib {\n\ntemplate <class\
    \ T>\nstruct Matrix{\nprivate: \n  std::vector<std::vector<T>>vec;\n  int N, M;\n\
    public:\n\n  Matrix(int _N, int _M) : vec(std::vector<std::vector<T>>(_N, std::vector<T>(_M))),\
    \ N(_N), M(_M)  {\n    assert(_N >= 0 && _M >= 0); // 0*0\u306E\u884C\u5217\u3092\
    \u8FD4\u3057\u305F\u3044\u3068\u304D\u3082\u3042\u308B(\u9006\u884C\u5217\u306A\
    \u304B\u3063\u305F\u3068\u304D\u3068\u304B)\n  }\n\n  Matrix<T> operator*(const\
    \ Matrix<T>& rhs) const  {\n    assert(M == rhs.N);\n    Matrix ret(N,rhs.M);\n\
    \    for (int i=0; i<N; i++) for (int k=0; k<M; k++) for(int j=0; j<rhs.M; j++)\
    \ {\n      ret.vec[i][j] += vec[i][k] * rhs.vec[k][j];\n    } \n\n    return ret;\n\
    \  }\n\n  Matrix<T> operator^(unsigned long long k) const {\n    assert(N == M);\n\
    \    Matrix<T> ret(N, N);\n    for(int i=0; i<N; i++) ret[i][i] = T(1);\n\n  \
    \  Matrix<T> base = *this;\n\n    while (k > 0) {\n      if (k & 1) {\n      \
    \  ret *= base;\n      }\n\n      base *= base;\n      k >>= 1; \n    }\n\n  \
    \  return ret;\n  }\n\n  std::vector<T>& operator[](int i) {\n    assert(i < N);\n\
    \    return vec[i];\n  }\n\n  Matrix<T>& operator*=(const Matrix<T>& b) { return\
    \ (*this) = (*this) * b; }\n  Matrix<T>& operator^=(const unsigned long long k)\
    \ { return (*this) = (*this) ^ k; }\n\n  // \u3055\u3059\u304C\u306Brank\u3092\
    \u77E5\u308B\u306E\u306B\u526F\u4F5C\u7528\u304C\u3042\u308B\u306E\u306F\u30E4\
    \u30D0\u3044\u306E\u3067\n  int rank() const {\n    Matrix A = *this;\n    return\
    \ A.sweep(M);\n  }\n\n  // \u30B5\u30A4\u30BA\u3092\u8FD4\u3059\u3002N,M\u3092\
    const\u306B\u3057\u305F\u3044\u3051\u3069const\u306B\u3059\u308B\u3068*=\u3084\
    ^=\u304C\u9762\u5012\u306B\u306A\u308B\u305F\u3081\u3001N,M\u3092\u975Econst\u306E\
    private\u306B\u3059\u308B\u3053\u3068\u3067\u306A\u3093\u3068\u304B\u3059\u308B\
    \u3002\n  std::pair<int, int> size() const {\n    return std::make_pair(N, M);\n\
    \  }\n\n  // \u9006\u884C\u5217\u3092\u8FD4\u3059\u3002\u306A\u3051\u308C\u3070\
    0*0\u884C\u5217\u3092\u8FD4\u3059(\u3053\u308C\u306FGifted infants\u306E\u30DE\
    \u30CD\u3060\u304C\u30010*0\u3092\u8FD4\u3059\u5B09\u3057\u3055\u306F\u3044\u307E\
    \u3044\u3061\u308F\u304B\u3063\u3066\u3044\u306A\u3044\u3002\u5909\u3048\u308B\
    \u304B\u3082\u3002)\n  Matrix<T> inverse() const {\n    assert(N == M);\n    Matrix\
    \ A(N, 2*N);\n    for(int i=0; i<N; i++) for(int j=0; j<N; j++) A[i][j] = vec[i][j];\n\
    \    for(int i=0; i<N; i++) A[i][N+i] = T(1);\n    int rank = A.sweep(N);\n  \
    \  if (rank < N) return Matrix(0,0);\n\n    Matrix<T> ret(N, N);\n    for(int\
    \ i=0; i<N; i++) for(int j=0; j<N; j++) ret[i][j] = A[i][N+j];\n\n    return ret;\n\
    \  }  \n\n  // Solve Ax = b for H*W matrix A, longitudinal vector b, x.\n  //\
    \ x using {W-rank(A) + 1} vectors, x = x_0 + c_1 * x_1 + .... + c_{W-rank(A)}\
    \ * x_{W-rank(A)} (c is an arbitrary constant), so x_0, x_1, ... , x_{W-rank(A)}\
    \ is returned. \n  // if there is no solution, return an empty vector sequence.\n\
    \  // ref : https://nyaannyaan.github.io/library/matrix/linear-equation.hpp\n\
    \  std::vector<std::vector<T>> linear_equation() {\n    int rk = sweep(M-1);\n\
    \    int H = N;\n    int W = M-1;\n\n    for(int i=rk; i<N; i++) {\n      if (vec[i][W]\
    \ != T(0)) return std::vector<std::vector<T>>(); \n    }\n\n    std::vector<std::vector<T>>\
    \ ret(1, std::vector<T>(W));\n    std::vector<int> pivot(W, -1);\n    for (int\
    \ i=0, j=0; i<rk; i++) {\n      while (vec[i][j] == T(0)) {\n        j++;\n  \
    \      assert(j < W);\n      }\n\n      ret[0][j] = vec[i][W];\n      pivot[j]\
    \ = i;\n    }\n\n    for(int j=0; j<W; j++) {\n      if (pivot[j] == -1) {\n \
    \       std::vector<T> x(W);\n        x[j] = 1;\n        for(int k=0; k<j; k++)\
    \ {\n          if (pivot[k] != -1) x[k] -= vec[pivot[k]][j];\n        }\n\n  \
    \      ret.push_back(x);\n      }\n    }\n\n    return ret;\n  }\n\nprivate:\n\
    // 0<= j < var\u306Aj\u5217\u76EE\u306B\u3064\u3044\u3066\u6383\u304D\u51FA\u3057\
    \u3066\u3001rank\u3092\u8FD4\u3059\n\nint sweep(int var) {\n  assert(var <= M);\n\
    \  int rank = 0;\n\n  for(int col=0; col<var; col++) {\n    int pivot = -1;\n\
    \    for(int row=rank; row<N; row++) {\n      // \u3053\u308C\u304Cdouble\u3068\
    \u304B\u306A\u3089\u3001\n      // if ( && chmax(mx, asb(A[row][col])) ) \u307F\
    \u305F\u3044\u306A\u6761\u4EF6\u3092\u4ED8\u3051\u3066\u3001\u3067\u304D\u308B\
    \u3060\u3051\u7D76\u5BFE\u5024\u306E\u5927\u304D\u3044pivot\u3092\u9078\u3076\u3088\
    \u3046\u306B\u3059\u308B\n      if (vec[row][col] != T(0)) {\n        pivot =\
    \ row;\n        break; //double \u306A\u3089\u9055\u3046\n      }\n    }\n\n \
    \   if (pivot == -1) continue;\n    std::swap(vec[pivot], vec[rank]); // \u884C\
    swap\u306B\u3088\u3063\u3066pivot\u304C0,1,2,...,rank-1\u884C\u76EE\u306B\u3042\
    \u308B\u3088\u3046\u306B\u3059\u308B\n\n    T inv = T(1) / vec[rank][col];\n \
    \   // pivot\u306E\u884C\u306E\u5148\u982D\u304C1\u306B\u306A\u308B\u3088\u3046\
    \u306B\u884C\u3092\u5B9A\u6570\u500D\u3057\u3066\u63C3\u3048\u308B\n    for(int\
    \ col2=0; col2<M; col2++) {\n      vec[rank][col2] *= inv;\n    }\n\n    for(int\
    \ row=0; row<N; row++) {\n      // double\u306A\u3089\u3001 && A[row:[col] > EPS\u306E\
    \u3068\u304D\u306E\u307F\u3053\u306E\u64CD\u4F5C\u3092\u3059\u308B\n      if (row\
    \ != rank) {\n        T fac = vec[row][col];\n        for(int col2=0; col2<M;\
    \ col2++) {\n          vec[row][col2] -= vec[rank][col2] * fac;\n        }\n \
    \     }\n    }\n    rank++;\n  }\n\n  return rank;\n}\n\n\n};\n\n} // namespace\
    \ haruilib\n\n#endif // HARUILIB_MATH_MATRIX_MATRIX_HPP"
  dependsOn: []
  isVerificationFile: false
  path: math/matrix/matrix.hpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/verify/math/matrix/yosupo-rank-of-matrix.test.cpp
  - test/verify/math/matrix/yosupo-linear-equation.test.cpp
  - test/verify/math/matrix/yosupo-matrix-product.test.cpp
  - test/verify/math/matrix/yosupo-inverse-of-matrix.test.cpp
  - test/verify/math/matrix/yosupo-pow-of-matrix.test.cpp
documentation_of: math/matrix/matrix.hpp
layout: document
title: "Matrix(\u884C\u5217)"
---

行列色々を実装。
`-O2`などのコンパイルオプションを付けない場合、かなり遅くなるので、バカデカ行列の積を計算するときは注意!

## コンストラクタ・基本操作

- `Matrix<T>(int N, int M)`: $N \times M$ の零行列を作る。行数・列数は非負。
- `A[i]`: `i` 行目への参照を返す（$0 \le i < N$）。
- `A.size()`: `{行数, 列数}` を返す。
- `A * B`: 行列積。`A` の列数と `B` の行数が一致する必要がある。サイズが $N \times M$ と $M \times K$ のとき $O(NMK)$。
- `A ^ k`: 正方行列の非負整数乗。二分累乗により $O(N^3 \log(k+1))$。


TODO
- rankとか逆行列とか、様々な掃き出し法による計算
- 定数倍、行列の和や差など

## rank
行列の階数(rank)をGauss-Jordanの掃き出し法を使って求める。
`double`などの実数(を近似したもの)だと`EPS`の扱いとかで工夫が必要なため、たぶんうまくいかない。

### 計算量
行の数を$N$,列の数を$M$として、
- $O(NM^2)$

## inverse
正方行列の逆行列をGauss-Jordanの掃き出し法を使って求める。
`double`などの実数(を近似したもの)だと`EPS`の扱いとかで工夫が必要なため、たぶんうまくいかない。

### 計算量
行の数を$N$として
- $O(N^3)$

逆行列が存在しない場合は $0 \times 0$ 行列を返す。

## determinant
いるか？未実装

## 線形連立方程式を解くやつ

```
vector<vector<T>> linear_equation()
```

`N` 行 `M` 列の行列を拡大係数行列とみなし、未知数 `M-1` 個の連立一次方程式を解く。{基本解, 基底1, 基底2, ...} を返す。各解は `x_0 + c_1 x_1 + ...` と表される。

解が存在しない場合、空のvectorを返す。

### 計算量

- $O(NM^2)$

`Matrix` 自身を書き換えるため、呼び出し後に元の拡大係数行列は保持されない。
