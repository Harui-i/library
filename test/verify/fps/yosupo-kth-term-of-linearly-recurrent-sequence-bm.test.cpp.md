---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: formal_power_series/bostan_mori.hpp
    title: "Bostan-Mori\u6CD5"
  - icon: ':heavy_check_mark:'
    path: formal_power_series/formal_power_series.hpp
    title: "Formal Power Series (\u5F62\u5F0F\u7684\u3079\u304D\u7D1A\u6570)"
  - icon: ':heavy_check_mark:'
    path: formal_power_series/fps_998.hpp
    title: "mod 998244353\u3067\u306EFPS(Formal Power Series, \u5F62\u5F0F\u7684\u3079\
      \u304D\u7D1A\u6570)"
  - icon: ':heavy_check_mark:'
    path: formal_power_series/fps_sparse.hpp
    title: "fps-sparse(\u758E\u306A\u5834\u5408\u306E\u9AD8\u901F\u5316)"
  - icon: ':heavy_check_mark:'
    path: math/external_gcd.hpp
    title: math/external_gcd.hpp
  - icon: ':heavy_check_mark:'
    path: math/modint.hpp
    title: modint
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
    PROBLEM: https://judge.yosupo.jp/problem/kth_term_of_linearly_recurrent_sequence
    links:
    - https://judge.yosupo.jp/problem/kth_term_of_linearly_recurrent_sequence
  bundledCode: "#line 1 \"test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/kth_term_of_linearly_recurrent_sequence\"\
    \n\n#line 1 \"template/template.hpp\"\n\n\n// https://harui-i.github.io/library/template/template.hpp.html\n\
    \n#include <iostream>\n#include <cassert>\n\nnamespace haruilib {\n\nusing ll\
    \ = long long;\ntemplate<class T, class U> inline bool chmax(T& a, const U& b)\
    \ {if (a<b) {a=b; return true;} return false;}\ntemplate<class T, class U> inline\
    \ bool chmin(T& a, const U& b) {if (b<a) {a=b; return true;} return false;}\n\
    constexpr int INTINF = 1000001000;\nconstexpr int INTMAX = 2147483647;\nconstexpr\
    \ ll LLMAX = 9223372036854775807LL;\nconstexpr ll LLINF = 1000000000000000000LL;\n\
    \n} // namespace haruilib\n\n\n#line 1 \"math/modint.hpp\"\n\n\n// https://harui-i.github.io/library/math/modint.hpp.html\n\
    \n#line 1 \"math/external_gcd.hpp\"\n\n\n// https://harui-i.github.io/library/math/external_gcd.hpp.html\n\
    \n#include <tuple>\n\nnamespace haruilib {\n\n// g,x,y\ntemplate<typename T>\n\
    constexpr std::tuple<T, T, T> extendedGCD(T a, T b) {\n    T x0 = 1, y0 = 0, x1\
    \ = 0, y1 = 1;\n    while (b != 0) {\n        T q = a / b;\n        T r = a %\
    \ b;\n        a = b;\n        b = r;\n        \n        T xTemp = x0 - q * x1;\n\
    \        x0 = x1;\n        x1 = xTemp;\n        \n        T yTemp = y0 - q * y1;\n\
    \        y0 = y1;\n        y1 = yTemp;\n    }\n    return {a, x0, y0};\n}\n\n\
    } // namespace haruilib\n\n\n#line 9 \"math/modint.hpp\"\n#include <type_traits>\n\
    \nnamespace haruilib {\n\nlong long mod_pow_ll(long long x, long long n, long\
    \ long mod) {\n    long long ret = 1;\n    while (n > 0) {\n        if (n & 1)\
    \ ret = (__int128)ret * x % mod;\n        x = (__int128)x * x % mod;\n       \
    \ n >>= 1;\n    }\n    return ret;\n}\n\n// x^2 = a (mod p) \u3068\u306A\u308B\
    \ x \u3092\u8FD4\u3059\u3002\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F -1\u3002\
    \n// p \u306F\u7D20\u6570\u3067\u3042\u308B\u3053\u3068\u3092\u4EEE\u5B9A\u3059\
    \u308B\u3002\nlong long mod_sqrt(long long a, long long p) {\n    a %= p;\n  \
    \  if (a < 0) a += p;\n    if (a == 0) return 0;\n    if (p == 2) return a;\n\
    \    if (mod_pow_ll(a, (p - 1) / 2, p) != 1) return -1;\n    if (p % 4 == 3) return\
    \ mod_pow_ll(a, (p + 1) / 4, p);\n\n    long long q = p - 1;\n    int s = 0;\n\
    \    while ((q & 1) == 0) {\n        q >>= 1;\n        s++;\n    }\n\n    long\
    \ long z = 2;\n    while (mod_pow_ll(z, (p - 1) / 2, p) != p - 1) z++;\n\n   \
    \ long long c = mod_pow_ll(z, q, p);\n    long long x = mod_pow_ll(a, (q + 1)\
    \ / 2, p);\n    long long t = mod_pow_ll(a, q, p);\n    int m = s;\n\n    while\
    \ (t != 1) {\n        int i = 1;\n        long long tt = (__int128)t * t % p;\n\
    \        while (tt != 1) {\n            tt = (__int128)tt * tt % p;\n        \
    \    i++;\n        }\n        long long b = c;\n        for (int j = 0; j < m\
    \ - i - 1; j++) b = (__int128)b * b % p;\n        x = (__int128)x * b % p;\n \
    \       c = (__int128)b * b % p;\n        t = (__int128)t * c % p;\n        m\
    \ = i;\n    }\n\n    return x;\n}\n\ntemplate<int MOD, typename T = int>\nstruct\
    \ static_modint {\n    T value;\n\n    constexpr explicit static_modint() : value(0)\
    \ {}\n\n    static constexpr int mod() { return MOD; }\n\n    constexpr static_modint(long\
    \ long v) {\n        if constexpr (std::is_same<T, double>::value) {\n       \
    \     value = double(v);\n        }\n        else {\n            value = int(((v\
    \ % MOD) + MOD) % MOD);\n        }\n    }\n\n    constexpr static_modint& operator+=(const\
    \ static_modint& other) {\n        if constexpr (std::is_same<T, double>::value)\
    \ {\n            value += other.value;\n        }\n        else {\n          \
    \  if ((value += other.value) >= MOD) value -= MOD;\n        }\n        return\
    \ *this;\n    }\n\n    constexpr static_modint& operator-=(const static_modint&\
    \ other) {\n        if constexpr (std::is_same<T, double>::value) {\n        \
    \    value -= other.value;\n        }\n        else {\n            if ((value\
    \ -= other.value) < 0) value += MOD;\n        }\n        return *this;\n    }\n\
    \n    constexpr static_modint& operator*=(const static_modint& other) {\n    \
    \    if constexpr (std::is_same<T, double>::value) {\n            value *= other.value;\n\
    \        }\n        else {\n            value = int((long long)value * other.value\
    \ % MOD);\n        }\n        return *this;\n    }\n\n    constexpr static_modint\
    \ operator+(const static_modint& other) const {\n        return static_modint(*this)\
    \ += other;\n    }\n\n    constexpr static_modint operator-(const static_modint&\
    \ other) const {\n        return static_modint(*this) -= other;\n    }\n\n   \
    \ constexpr static_modint operator-() const {\n        return static_modint(0)\
    \ - *this;\n    }\n\n    constexpr static_modint operator*(const static_modint&\
    \ other) const {\n        return static_modint(*this) *= other;\n    }\n\n   \
    \ constexpr static_modint pow(long long exp) const {\n        static_modint base\
    \ = *this, res = static_modint(1);\n        while (exp > 0) {\n            if\
    \ (exp & 1) res *= base;\n            base *= base;\n            exp >>= 1;\n\
    \        }\n        return res;\n    }\n\n    long long sqrt_val() const {\n \
    \       return mod_sqrt(value, MOD);\n    }\n\n    static_modint sqrt() const\
    \ {\n        long long ret = sqrt_val();\n        assert(ret != -1);\n       \
    \ return static_modint(ret);\n    }\n\n    constexpr static_modint inv() const\
    \ {\n        if constexpr (std::is_same<T, double>::value) {\n            static_modint\
    \ ret;\n            ret.value = double(1.0) / value;\n            return ret;\n\
    \        }\n        else {\n            int g, x, y;\n            std::tie(g,\
    \ x, y) = extendedGCD(value, MOD);\n            assert(g == 1);\n            if\
    \ (x < 0) x += MOD;\n            return x;\n        }\n    }\n\n    constexpr\
    \ static_modint& operator/=(const static_modint& other) {\n        return *this\
    \ *= other.inv();\n    }\n\n    constexpr static_modint operator/(const static_modint&\
    \ other) const {\n        return static_modint(*this) /= other;\n    }\n\n   \
    \ constexpr bool operator!=(const static_modint& other) const {\n        return\
    \ val() != other.val();\n    }\n\n    constexpr bool operator==(const static_modint&\
    \ other) const {\n        return val() == other.val();\n    }\n\n    T val() const\
    \ {\n        if constexpr (std::is_same<T, double>::value) {\n            return\
    \ double(value);\n        }\n        else return this->value;\n    }\n\n    friend\
    \ std::ostream& operator<<(std::ostream& os, const static_modint& mi) {\n    \
    \    return os << mi.value;\n    }\n\n    friend std::istream& operator>>(std::istream&\
    \ is, static_modint& mi) {\n        long long x;\n        is >> x;\n        mi\
    \ = static_modint(x);\n        return is;\n    }\n};\n\ntemplate <int mod>\nusing\
    \ modint = static_modint<mod>;\nusing doublemodint = static_modint<59, double>;\n\
    using modint998244353 = modint<998244353>;\nusing modint1000000007 = modint<1000000007>;\n\
    \n} // namespace haruilib\n\n\n#line 1 \"formal_power_series/formal_power_series.hpp\"\
    \n\n\n// https://harui-i.github.io/library/formal_power_series/formal_power_series.hpp.html\n\
    \n#include <algorithm>\n#line 8 \"formal_power_series/formal_power_series.hpp\"\
    \n#include <vector>\n\n#line 11 \"formal_power_series/formal_power_series.hpp\"\
    \n\nnamespace haruilib {\n\ntemplate <typename mint>\nstruct FPS {\n  std::vector<mint>\
    \ _vec;\n\n  constexpr int lg2(int N) const {\n    int ret = 0;\n    if (N > 0)\
    \ ret = 31 - __builtin_clz(N);\n    if ((1LL << ret) < N) ret++;\n    return ret;\n\
    \  }\n\n  // \u30CA\u30A4\u30FC\u30D6\u306A\u30CB\u30E5\u30FC\u30C8\u30F3\u6CD5\
    \u3067\u306E\u9006\u5143\u8A08\u7B97\n  FPS inv_naive(int deg) const {\n    assert(_vec[0]\
    \ != mint(0));  // \u3055\u3042\u3089\u3056\u308C\u3070\u3001\u9006\u5143\u306E\
    \u3066\u3072\u304E\u3044\u304D\u306B\u3053\u305D\u3042\u3089\u3056\u308C\u3002\
    \n    if (deg == -1) deg = this->size();\n    FPS g(1);\n    g._vec[0] = mint(_vec[0]).inv();\n\
    \    // g_{n+1} = 2 * g_n - f * (g_n)^2\n    for (int d = 1; d < deg; d <<= 1)\
    \ {\n      FPS g_twice = g * mint(2);\n      FPS fgg = (*this).pre(d * 2) * g\
    \ * g;\n\n      g = g_twice - fgg;\n      g.resize(d * 2);\n    }\n\n    return\
    \ g.pre(deg);\n  }\n\n  //*/\n\n  FPS log(int deg = -1) const {\n    assert(_vec[0]\
    \ == mint(1));\n\n    if (deg == -1) deg = size();\n    FPS df = this->diff();\n\
    \    FPS iv = this->inv(deg);\n    FPS ret = (df * iv).pre(deg - 1).integral();\n\
    \n    return ret;\n  }\n\n  FPS exp(int deg = -1) const {\n    assert(_vec[0]\
    \ == mint(0));\n\n    if (deg == -1) deg = size();\n    FPS h = {1};  // h: exp(f)\n\
    \n    // h_2d = h * (f + 1 - Integrate(h' * h.inv() ) )\n\n    for (int d = 1;\
    \ d < deg; d <<= 1) {\n      // h_2d = h_d * (f + 1 - log(h_d))\n      // = h_d\
    \ * (f + 1  - Integral(h' * h.inv() ))\n      // \u3092\u5229\u7528\u3057\u3066\
    \u3001h.inv\u3092\u6F38\u5316\u5F0F\u3067\u66F4\u65B0\u3057\u3066\u3044\u3051\u3070\
    \u5B9A\u6570\u500D\u6539\u5584\u3067\u304D\u308B\u304B\u3068\u601D\u3063\u305F\
    \u304C\u3001\u306A\u3093\u304B\u30D0\u30B0\u3063\u3066\u308B\u3002\n\n      FPS\
    \ fpl1 = ((*this).pre(2 * d) + mint(1));\n      FPS logh = h.log(2 * d);\n   \
    \   FPS right = (fpl1 - logh);\n\n      h = (h * right).pre(2 * d);\n    }\n\n\
    \    return h.pre(deg);\n  }\n\n  FPS sqrt(int deg = -1) const {\n    if (deg\
    \ == -1) deg = size();\n    if (deg == 0) return FPS(0);\n\n    int lowest_deg\
    \ = -1;\n    for (int i = 0; i < size(); i++) {\n      if (_vec[i] != mint(0))\
    \ {\n        lowest_deg = i;\n        break;\n      }\n    }\n    if (lowest_deg\
    \ == -1) return FPS(deg);\n    if (lowest_deg % 2 == 1) return FPS(0);\n\n   \
    \ int shift = lowest_deg / 2;\n    if (shift >= deg) return FPS(deg);\n\n    long\
    \ long sqrt_coeff = mod_sqrt(_vec[lowest_deg].val(), mint::mod());\n    if (sqrt_coeff\
    \ == -1) return FPS(0);\n\n    int rest_deg = deg - shift;\n    FPS f = ((*this\
    \ >> lowest_deg) / _vec[lowest_deg]).pre(rest_deg);\n    FPS g = {mint(1)};\n\
    \    mint inv2 = mint(2).inv();\n    for (int d = 1; d < rest_deg; d <<= 1) {\n\
    \      g = ((g + f.pre(2 * d) * g.inv(2 * d)) * inv2).pre(2 * d);\n    }\n\n \
    \   FPS ret = (mint(sqrt_coeff) * g << shift).pre(deg);\n    ret.resize(deg);\n\
    \    return ret;\n  }\n\n  // f^k \u3092\u8FD4\u3059\n  FPS pow(long long k, int\
    \ deg = -1) const {\n    mint lowest_coeff;\n    if (deg == -1) deg = size();\n\
    \    int lowest_deg = -1;\n\n    if (k == 0) {\n      FPS ret = {mint(1)};\n \
    \     ret.resize(deg);\n      return ret;\n    }\n\n    for (int i = 0; i < size();\
    \ i++) {\n      if (i * k > deg) {\n        return FPS(deg);\n      }\n      if\
    \ (_vec[i] != mint(0)) {\n        lowest_deg = i;\n        lowest_coeff = _vec[i];\n\
    \n        int deg3 = deg - k * lowest_deg;\n\n        FPS f2 = (*this / lowest_coeff)\
    \ >> lowest_deg;\n        FPS ret = (lowest_coeff.pow(k) * (f2.log(deg3) * mint(k)).exp(deg3)\
    \ << (lowest_deg * k)).pre(deg);\n        ret.resize(deg);\n\n        return ret;\n\
    \      }\n    }\n    assert(false);\n  }\n\n  FPS integral() const {\n    const\
    \ int N = size();\n    FPS ret(N + 1);\n\n    for (int i = 0; i < N; i++) ret[i\
    \ + 1] = _vec[i] * mint(i + 1).inv();\n\n    return ret;\n  }\n\n  FPS diff()\
    \ const {\n    const int N = size();\n    FPS ret(std::max(0, N - 1));\n    for\
    \ (int i = 1; i < N; i++) ret[i - 1] = mint(i) * _vec[i];\n\n    return ret;\n\
    \  }\n\n  FPS to_egf() const {\n    const int N = size();\n    FPS ret(N);\n \
    \   mint fact = mint(1);\n    for (int i = 0; i < N; i++) {\n      ret[i] = _vec[i]\
    \ * fact.inv();\n      fact *= mint(i + 1);\n    }\n\n    return ret;\n  }\n\n\
    \  FPS to_ogf() const {\n    const int N = size();\n    FPS ret(N);\n    mint\
    \ fact = mint(1);\n    for (int i = 0; i < N; i++) {\n      ret[i] = _vec[i] *\
    \ fact;\n      fact *= mint(i + 1);\n    }\n    return ret;\n  }\n\n  FPS(std::vector<mint>\
    \ vec) : _vec(vec) {}\n\n  FPS(std::initializer_list<mint> ilist) : _vec(ilist)\
    \ {}\n\n  // \u9805\u306E\u6570\u306B\u63C3\u3048\u305F\u307B\u3046\u304C\u3088\
    \u3055\u305D\u3046\n  FPS(int sz) : _vec(std::vector<mint>(sz)) {}\n\n  int size()\
    \ const { return _vec.size(); }\n\n  FPS& operator+=(const FPS& rhs) {\n    if\
    \ (rhs.size() > this->size()) _vec.resize(rhs.size());\n    for (int i = 0; i\
    \ < (int)rhs.size(); ++i) _vec[i] += rhs._vec[i];\n    return *this;\n  }\n\n\
    \  FPS& operator-=(const FPS& rhs) {\n    if (rhs.size() > this->size()) this->_vec.resize(rhs.size());\n\
    \    for (int i = 0; i < (int)rhs.size(); ++i) _vec[i] -= rhs._vec[i];\n    return\
    \ *this;\n  }\n\n  FPS& operator*=(const FPS& rhs) {\n    _vec = multiply(_vec,\
    \ rhs._vec);\n    return *this;\n  }\n\n  // Nyaan\u5148\u751F\u306E\u30E9\u30A4\
    \u30D6\u30E9\u30EA\u3092\u5927\u5199\u7D4C....\n  FPS& operator/=(const FPS& rhs)\
    \ {\n    if (size() < rhs.size()) {\n      return *this = FPS(0);\n    }\n   \
    \ int sz = size() - rhs.size() + 1;\n    //\n    //    FPS left = (*this).rev().pre(sz);\n\
    \    //    FPS right = rhs.rev();\n    //    right = right.inv(sz);\n    //  \
    \  FPS mp = left*right;\n    //    mp = mp.pre(sz);\n    //    mp = mp.rev();\n\
    \    //    return *this = mp;\n    //    return *this = (left * right).pre(sz).rev();\n\
    \    return *this = ((*this).rev().pre(sz) * rhs.rev().inv(sz)).pre(sz).rev();\n\
    \  }\n\n  FPS& operator%=(const FPS& rhs) {\n    *this -= *this / rhs * rhs;\n\
    \    shrink();\n    return *this;\n  }\n\n  FPS& operator+=(const mint& rhs) {\n\
    \    _vec[0] += rhs;\n    return *this;\n  }\n\n  FPS& operator-=(const mint&\
    \ rhs) {\n    _vec[0] -= rhs;\n    return *this;\n  }\n\n  FPS& operator*=(const\
    \ mint& rhs) {\n    for (int i = 0; i < size(); i++) _vec[i] *= rhs;\n    return\
    \ *this;\n  }\n\n  // \u591A\u9805\u5F0F\u5168\u4F53\u3092\u5B9A\u6570\u9664\u7B97\
    \u3059\u308B\n  FPS& operator/=(const mint& rhs) {\n    for (int i = 0; i < size();\
    \ i++) _vec[i] *= rhs.inv();\n    return *this;\n  }\n\n  // f /= x^sz\n  FPS\
    \ operator>>(int sz) const {\n    if ((int)this->size() <= sz) return {};\n  \
    \  FPS ret(*this);\n    ret._vec.erase(ret._vec.begin(), ret._vec.begin() + sz);\n\
    \    return ret;\n  }\n\n  // f *= x^sz\n  FPS operator<<(int sz) const {\n  \
    \  FPS ret(*this);\n    ret._vec.insert(ret._vec.begin(), sz, mint(0));\n\n  \
    \  return ret;\n  }\n\n  friend FPS operator+(FPS a, const FPS& b) { return a\
    \ += b; }\n  friend FPS operator-(FPS a, const FPS& b) { return a -= b; }\n  friend\
    \ FPS operator*(FPS a, const FPS& b) { return a *= b; }\n  friend FPS operator/(FPS\
    \ a, const FPS& b) { return a /= b; }\n  friend FPS operator%(FPS a, const FPS&\
    \ b) { return a %= b; }\n\n  friend FPS operator+(FPS a, const mint& b) { return\
    \ a += b; }\n  friend FPS operator+(const mint& b, FPS a) { return a += b; }\n\
    \n  friend FPS operator-(FPS a, const mint& b) { return a -= b; }\n  friend FPS\
    \ operator-(const mint& b, FPS a) { return a -= b; }\n\n  friend FPS operator*(FPS\
    \ a, const mint& b) { return a *= b; }\n  friend FPS operator*(const mint& b,\
    \ FPS a) { return a *= b; }\n\n  friend FPS operator/(FPS a, const mint& b) {\
    \ return a /= b; }\n  friend FPS operator/(const mint& b, FPS a) { return a /=\
    \ b; }\n\n  FPS mul(FPS g, int deg = -1) const { return ((*this) * g).pre(deg);\
    \ }\n\n  // sz\u6B21\u672A\u6E80\u306E\u9805\u3092\u53D6\u3063\u3066\u304F\u308B\
    \n  FPS pre(int sz) const {\n    FPS ret = *this;\n    ret._vec.resize(sz);\n\n\
    \    return ret;\n  }\n\n  FPS rev() const {\n    FPS ret = *this;\n    std::reverse(ret._vec.begin(),\
    \ ret._vec.end());\n\n    return ret;\n  }\n\n  const mint& operator[](size_t\
    \ i) const { return _vec[i]; }\n\n  mint& operator[](size_t i) { return _vec[i];\
    \ }\n\n  void resize(int sz) { this->_vec.resize(sz); }\n\n  // \u5168\u3066\u306E\
    \u4E0D\u8981\u306A\u672B\u5C3E\u306E0\u3092\u524A\u9664\u3059\u308B\n  void shrink()\
    \ {\n    while (size() > 0 && _vec.back() == mint(0)) _vec.pop_back();\n  }\n\n\
    \  friend std::ostream& operator<<(std::ostream& os, const FPS& fps) {\n    for\
    \ (int i = 0; i < fps.size(); ++i) {\n      if (i > 0) os << \" \";\n      os\
    \ << fps._vec[i].val();\n    }\n    return os;\n  }\n\n  // \u4EEE\u60F3\u95A2\
    \u6570\u3063\u3066\u3084\u3064\u3002mod\n  // 998244353\u306A\u306E\u304B\u3001\
    \u4ED6\u306ENTT-friendly\u306Amod\u3067\u8003\u3048\u308B\u306E\u304B\u3001\u305D\
    \u308C\u3068\u3082Garner\u3067\u5FA9\u5143\u3059\u308B\u306E\u304B\u3001\u305D\
    \u308C\u3068\u3082\u7573\u307F\u8FBC\u307F\u3092$O(N^2)$\u3067\u59A5\u5354\u3059\
    \u308B\u306E\u304B\u306A\u3069\u306B\u3088\u3063\u3066\u7570\u306A\u308B\n  virtual\
    \ FPS inv(int deg = -1) const;\n  virtual FPS mul_sparse(const FPS& g, int deg\
    \ = -1) const;  // fps_sparse.hpp\u3067\u5B9F\u88C5\u3057\u305F\u308A\n  virtual\
    \ FPS inv_sparse(int deg) const;                     // fps_sparse.hpp\u3067\u5B9F\
    \u88C5\u3057\u305F\u308A\n  virtual FPS exp_sparse(int deg) const;           \
    \          // fps_sparse.hpp\u3067\u5B9F\u88C5\u3057\u305F\u308A\n  virtual FPS\
    \ log_sparse(int deg) const;                     // fps_sparse.hpp\u3067\u5B9F\
    \u88C5\u3057\u305F\u308A\n  virtual FPS pow_sparse(long long k, int deg) const;\
    \        // fps_sparse.hpp\u3067\u5B9F\u88C5\u3057\u305F\u308A\n\n  virtual void\
    \ next_inv(FPS& g_d) const;\n  virtual void CooleyTukeyNTT998244353(std::vector<mint>&\
    \ a, bool is_reverse) const;\n  //  virtual FPS exp(int deg=-1) const;\n  virtual\
    \ std::vector<mint> multiply(const std::vector<mint>& a, const std::vector<mint>&\
    \ b);\n};\n\n} // namespace haruilib\n\n#line 1 \"formal_power_series/fps_sparse.hpp\"\
    \n\n\n// https://harui-i.github.io/library/formal_power_series/fps_sparse.hpp.html\n\
    \n#line 6 \"formal_power_series/fps_sparse.hpp\"\n#include <utility>\n#line 8\
    \ \"formal_power_series/fps_sparse.hpp\"\n\n#line 10 \"formal_power_series/fps_sparse.hpp\"\
    \n\nnamespace haruilib {\n\n// FPS\u306E\u975E\u30BC\u30ED\u306A\u9805\u3092\u96C6\
    \u3081\u305Fvector<pair<int,mint>>\u3092\u8FD4\u3059\ntemplate <typename mint>\n\
    std::vector<std::pair<int, mint>> get_nonzeros(const FPS<mint>& f) {\n  std::vector<std::pair<int,\
    \ mint>> ret;\n  for (int i = 0; i < f.size(); i++) {\n    if (f[i] != mint(0))\
    \ ret.emplace_back(i, f[i]);\n  }\n  return ret;\n}\n\n// \u2193--- inverse of\
    \ sparse fps ---\u2193\n// calculate inverse of f(sparse)\n// deg : -1 + ( maximum\
    \ degree of g )\ntemplate <typename mint>\nFPS<mint> inv_sparse(const std::vector<std::pair<int,\
    \ mint>>& f, int deg) {\n  assert(deg >= 0);\n  for (int i = 0; i < (int)f.size()\
    \ - 1; i++) assert(f[i].first < f[i + 1].first);\n  assert(f[0].first == 0 &&\
    \ f[0].second != mint(0));\n\n  mint f0inv = f[0].second.inv();\n  std::vector<mint>\
    \ g(deg);\n  g[0] = f0inv;\n  for (int i = 0; i < deg - 1; i++) {\n    for (std::pair<int,\
    \ mint> pim : f) {\n      if (i + 1 - pim.first >= 0)\n        g[i + 1] -= pim.second\
    \ * g[i + 1 - pim.first];\n      else\n        continue;\n    }\n    g[i + 1]\
    \ *= f0inv;\n  }\n\n  return g;\n}\n\ntemplate <typename mint>\nFPS<mint> inv_sparse(const\
    \ FPS<mint>& f, int deg) {\n  return inv_sparse(get_nonzeros(f), deg);\n}\n\n\
    template <typename mint>\nFPS<mint> FPS<mint>::inv_sparse(int deg) const {\n \
    \ return haruilib::inv_sparse(*this, deg);\n}\n\n// \u2191--- inverse of sparse\
    \ fps ----\u2191\n\n// exp(f)\u306Edeg\u6B21\u672A\u6E80\u306E\u90E8\u5206\u3092\
    \u6C42\u3081\u308B\u3002\n// F := exp(f) = F_0 + F_1 x + F_2 x^2 + ... \u3068\u3059\
    \u308B\u3002\n// F' = F * f' \u306A\u306E\u3067\n// F_1 + 2F_2 x + 3F_3 x^3 +\
    \ ... = f' F.\n// 0\u4EE5\u4E0A\u306E\u6574\u6570i\u306B\u3064\u3044\u3066\u3001\
    i\u6B21\u306E\u9805\u306B\u6CE8\u76EE\u3059\u308B\u3068\u3001\n// (i+1) * F_{i+1}\
    \ = [x^i] (f' * F)\n// \u3068\u308F\u304B\u308B\u3002F\u306F0,1,...,i\u6B21\u307E\
    \u3067\u308F\u304B\u3063\u3066\u308C\u3070F_{i+1}\u3082\u308F\u304B\u308B\u3068\
    \u3044\u3046\u3053\u3068\u306B\u306A\u308B\u3002f'\u306F\u30B9\u30D1\u30FC\u30B9\
    \u3060\u304B\u3089F_{i+1}\u306F\u305F\u304B\u3060\u304BK\u56DE\u306E\u8A08\u7B97\
    \u3067\u6C42\u3081\u3089\u308C\u308B.\n\ntemplate <typename mint>\nFPS<mint> exp_sparse(const\
    \ FPS<mint>& f, int deg) {\n  FPS<mint> F(deg);\n  F[0] = mint(1);\n\n  std::vector<std::pair<int,\
    \ mint>> nonzero_fdiff = get_nonzeros(f.diff());\n\n  for (int i = 0; i + 1 <\
    \ deg; i++) {\n    // F[i+1]\u3092\u6C42\u3081\u308B\n    // (i+1) * F_{i+1} =\
    \ [x^i] (f' * F)\n\n    for (std::pair<int, mint> pim : nonzero_fdiff) {\n   \
    \   int a = pim.first;\n      // F\u306Ei-a\u6B21\u306E\u9805\u3092\u8DB3\u3057\
    \u3066\u3044\u304F\n      if (i - a < 0) continue;\n      assert(i - a >= 0);\n\
    \      assert(i + 1 > i - a);\n      F[i + 1] += pim.second * F[i - a];\n    }\n\
    \    F[i + 1] /= mint(i + 1);\n  }\n  return F;\n}\n\ntemplate <typename mint>\n\
    FPS<mint> FPS<mint>::exp_sparse(int deg) const {\n  return haruilib::exp_sparse(*this,\
    \ deg);\n}\n\ntemplate <typename mint>\nFPS<mint> log_sparse(const FPS<mint>&\
    \ f, int deg) {\n  FPS<mint> f_inv = inv_sparse(f, deg);\n  return multiply_sparse(f_inv,\
    \ f.diff(), deg).integral().pre(deg);\n}\n\ntemplate <typename mint>\nFPS<mint>\
    \ FPS<mint>::log_sparse(int deg) const {\n  return haruilib::log_sparse(*this,\
    \ deg);\n}\n\n// g := f ^ k\n// g' = k * f^{k-1} * f'\n// fg' = k * f^k * f'\n\
    // fg' = k * g * f'\n\ntemplate <typename mint>\nFPS<mint> pow_sparse(const FPS<mint>&\
    \ f, long long k, int deg) {\n  if (k == 0) {\n    FPS ret = {mint(1)};\n    ret.resize(deg);\n\
    \    return ret;\n  }\n\n  if (f[0] == mint(0)) {\n    int mindeg = 0;\n    while\
    \ (mindeg < deg && f[mindeg] == mint(0)) mindeg++;\n\n    // (x^{mindeg})^k =\
    \ x^{mindeg * k}\n    // mindeg * k >= deg \u21D4 k >= floor(deg / mindeg) \u3067\
    \u3042\u308B\u3002\n    // \u2192: \u81EA\u660E (k >= deg / mindeg >= floor(deg\
    \ / mindeg) \u306A\u306E\u3067)\n\n    // \u2190\u306B\u3064\u3044\u3066:  h1:\
    \ k >= floor(deg / mindeg) \u3092\u4EEE\u5B9A\u3057\u3066 Goal: k >= deg\u3092\
    \u793A\u3059\u3002\n    // deg = mindeg * q + r (0 <= r < mindeg)\u3068\u8868\u3059\
    \u3002\u3053\u308C\u3092\u4F7F\u3046\u3068\n    // h1: k >= q.\n    // Goal: k\
    \ >= mindeg * q + r.\n\n    // mindeg * k > LLINF\n    // mindeg > LLINF / k\n\
    \    constexpr long long INF = 4450000000011100000;\n    if (mindeg > INF / k\
    \ || mindeg * k >= deg) {\n      FPS<mint> ret(deg);\n      assert(ret[0] == mint(0));\n\
    \      return ret;\n    }\n    return pow_sparse(f >> mindeg, k, deg - mindeg\
    \ * k) << k * mindeg;\n  }\n\n  FPS<mint> g(deg);\n  assert(f[0] != mint(0));\n\
    \  g[0] = f[0].pow(k);\n\n  std::vector<std::pair<int, mint>> nonzero_f = get_nonzeros(f);\n\
    \n  for (int i = 0; i + 1 < deg; i++) {\n    // g[0], g[1], ..., g[i]\u304C\u5224\
    \u3063\u3066\u3044\u308B\u72B6\u614B\u3067,x^i\u306B\u6CE8\u76EE\u3057\u3066g[i+1]\u3092\
    \u6C42\u3081\u306B\u3044\u304F\u3002\n\n    // fg' = (f[0] + f[1]x + f[2]x^2 +\
    \ ... + f[i]x^i)(g[1] + 2g[2]x + 3g[3]x^2 + ... + ig[i]x^{i-1} + (i+1)g[i+1]x^i)\n\
    \    // (\u5DE6) kgf' = k(g[0] + g[1]x + g[2]x^2 + ... + g[i]x^i) * (f[1] + 2*f[2]x\
    \ 3*f[3]x^2 + ... + i*f[i]x^{i-1} +\n    // (i+1)*f[i+1]x^i) (\u53F3)\n\n    //\
    \ \u5DE6\u306Ex^i\u306E\u4FC2\u6570\u306F f[0](i+1)g[i+1] + f[1]ig[i] + f[2](i-1)g[i-1]\
    \ + ... + f[i]g[1]\n    // \u53F3\u306Ex^i\u306E\u4FC2\u6570\u306F k * ( g[0]*(i+1)f[i+1]\
    \ +  g[1]if[i] + ... + g[i]*1f[1])\n\n    // f[0](i+1)g[i+1] = k * (g[0]*(i+1)f[i+1]\
    \ + g[1]if[i] + ... + g[i]*1f[1]) - f[1]ig[i] - f[2](i-1)g[i-1] - ... -\n    //\
    \ f[i]g[1]\n\n    mint sum(0);\n    for (std::pair<int, mint> pim : nonzero_f)\
    \ {\n      // f[pim.first]: pim.second\n      // \u5DE6\u3067\u306F 0 <= pim.first\
    \ <= i\n      // \u53F3\u3067\u306F 1 <= pim.first <= i+1\u306E\u90E8\u5206\u3092\
    \u898B\u308B\n\n      if (0 <= pim.first && pim.first <= i) sum -= pim.second\
    \ * mint(i + 1 - pim.first) * g[i + 1 - pim.first];\n      if (1 <= pim.first\
    \ && pim.first <= i + 1) sum += mint(k) * g[i + 1 - pim.first] * mint(pim.first)\
    \ * pim.second;\n    }\n\n    // for (int j=0; j<=i; j++) sum += mint(k) * g[j]\
    \ * mint(i+1-j) * f[i+1-j];\n    // for (int j=1; j<=i; j++) sum -= f[j] * mint(i+1-j)\
    \ * g[i+1-j];\n\n    g[i + 1] = sum / f[0] / mint(i + 1);\n  }\n\n  return g;\n\
    }\n\ntemplate <typename mint>\nFPS<mint> FPS<mint>::pow_sparse(long long k, int\
    \ deg) const {\n  return haruilib::pow_sparse(*this, k, deg);\n}\n\n// tabun baggute\
    \ masu.\ntemplate <typename mint>\nFPS<mint> multiply_sparse(const FPS<mint>&\
    \ f, const std::vector<std::pair<int, mint>>& g, int deg = -1) {\n  if (deg ==\
    \ -1) deg = f.size() - 1 + g.back().first + 1;\n\n  FPS<mint> ret(deg);\n  for\
    \ (std::pair<int, mint> pim : g) {\n    assert(pim.second != 0);\n    if (pim.second\
    \ == 0) continue;\n\n    for (int i = 0; i < f.size(); i++) {\n      if (i + pim.first\
    \ >= ret.size()) continue;\n      if (f[i] != mint(0) && pim.second != mint(0))\
    \ ret[i + pim.first] += pim.second * f[i];\n    }\n  }\n\n  return ret;\n}\n\n\
    template <typename mint>\nFPS<mint> multiply_sparse(const FPS<mint>& f, const\
    \ FPS<mint>& g, int deg = -1) {\n  std::vector<std::pair<int, mint>> vpmi;\n\n\
    \  for (int i = 0; i < g.size(); i++)\n    if (g[i] != mint(0)) vpmi.emplace_back(i,\
    \ g[i]);\n\n  return multiply_sparse(f, vpmi, deg);\n}\n\ntemplate <typename mint>\n\
    FPS<mint> FPS<mint>::mul_sparse(const FPS<mint>& g, int deg) const {\n  return\
    \ multiply_sparse(*this, g, deg);\n}\n\n} // namespace haruilib\n\n\n#line 343\
    \ \"formal_power_series/formal_power_series.hpp\"\n\n\n#line 1 \"formal_power_series/fps_998.hpp\"\
    \n\n\n// https://harui-i.github.io/library/formal_power_series/fps_998.hpp.html\n\
    \n#line 6 \"formal_power_series/fps_998.hpp\"\n#include <array>\n#line 9 \"formal_power_series/fps_998.hpp\"\
    \n\n#line 11 \"formal_power_series/fps_998.hpp\"\n\nnamespace haruilib {\n\nusing\
    \ mint = modint998244353;\n// ZETAS =\n// {1,998244352,911660635,372528824,929031873,452798380,922799308,781712469,476477967,166035806,258648936,584193783,63912897,350007156,666702199,968855178,629671588,24514907,996173970,363395222,565042129,733596141,267099868,15311432};\n\
    //  constexpr \u95A2\u6570\u5185\u3067 ZETAS \u914D\u5217\u3092\u8A2D\u5B9A\u3059\
    \u308B\u305F\u3081\u306E\u88DC\u52A9\u95A2\u6570\nstd::array<mint, 24> setup_zetas()\
    \ {\n  std::array<mint, 24> zetas;\n  zetas[23] = mint(3).pow(119);\n  for (int\
    \ i = 22; i >= 0; --i) {\n    zetas[i] = (zetas[i + 1] * zetas[i + 1]);\n  }\n\
    \  return zetas;\n}\n\n// \u30B3\u30F3\u30D1\u30A4\u30EB\u6642\u306B ZETAS \u914D\
    \u5217\u3092\u521D\u671F\u5316 -> C++23\u3058\u3083\u306A\u3044\u3068\u52D5\u304B\
    \u3053\u3068\u304C\u5224\u660E\u3057\u305F\u306E\u3067\u30B3\u30F3\u30D1\u30A4\
    \u30EB\u6642\u306B\u306F\u3084\u3089\u306A\u3044\u65B9\u91DD\u3078\u5909\u66F4\
    \nstd::array<mint, 24> ZETAS = setup_zetas();\n\n// \u53C2\u8003: https://www.creativ.xyz/fast-fourier-transform/\n\
    template <typename mint>\nvoid FPS<mint>::CooleyTukeyNTT998244353(std::vector<mint>&\
    \ a, bool is_reverse) const {\n  int N = a.size();\n  int lgN = lg2(N);\n  //\
    \ for (int i = 0; 1 << i < N; i++) lgN++;\n  assert(N == 1 << lgN);\n  assert(lgN\
    \ <= 23 && \"the length shoud be less than or equal to 2^23 \");\n\n  // https://37zigen.com/transpose-fft/\n\
    \  // https://tayu0110.hatenablog.com/entry/2023/05/06/023244\n  // \u5468\u6CE2\
    \u6570\u9593\u5F15\u304D\n  if (is_reverse == false) {\n    int width = N;\n \
    \   int lgw = lgN;\n    int offset = width >> 1;\n    while (width > 1) {\n  \
    \    mint w = ZETAS[lgw];  // 1\u306Ewidth\u4E57\u6839\n      for (int top = 0;\
    \ top < N; top += width) {\n        mint root = 1;\n        for (int i = top;\
    \ i < top + offset; i++) {\n          mint c0 = a[i];\n          mint c1 = a[i\
    \ + offset];\n\n          a[i] = c0 + c1;\n          a[i + offset] = (c0 - c1)\
    \ * root;\n          root *= w;\n        }\n      }\n\n      width >>= 1;\n  \
    \    offset >>= 1;\n      lgw--;\n    }\n    return;\n  }\n\n  // https://37zigen.com/transpose-fft/\n\
    \  // \u6642\u9593\u9593\u5F15\u304D\n  if (is_reverse == true) {\n    int width\
    \ = 2;\n    int lgw = 1;\n    int offset = 1;\n    while (width <= N) {\n    \
    \  mint w = ZETAS[lgw].inv();  // 1\u306Ewidth\u4E57\u6839\u306Einv\n\n      for\
    \ (int top = 0; top < N; top += width) {\n        mint root = 1;\n        for\
    \ (int i = top; i < top + offset; i++) {\n          mint c0 = a[i];\n        \
    \  mint c1 = a[i + offset];\n          a[i] = c0 + c1 * root;\n          a[i +\
    \ offset] = c0 - c1 * root;\n          root *= w;\n        }\n      }\n\n    \
    \  width <<= 1;\n      offset <<= 1;\n      lgw++;\n    }\n\n    for (int i =\
    \ 0; i < N; i++) a[i] *= mint(N).inv();\n    return;\n  }\n}\n\ntemplate <typename\
    \ mint>\nstd::vector<mint> FPS<mint>::multiply(const std::vector<mint>& a, const\
    \ std::vector<mint>& b) {\n  if (a.size() == 0 || b.size() == 0) return std::vector<mint>();\n\
    \n  std::vector<mint> fa(a.begin(), a.end()), fb(b.begin(), b.end());\n  int n\
    \ = 1 << lg2(a.size() + b.size());\n  // while (n < (int)(a.size() + b.size()))\
    \ n <<= 1;\n\n  fa.resize(n);\n  fb.resize(n);\n\n  std::vector<mint> fc(n);\n\
    \  if (std::min(a.size(), b.size()) <= 40) {\n    for (int i = 0; i < (int)a.size();\
    \ i++)\n      for (int j = 0; j < (int)b.size(); j++) fc[i + j] += fa[i] * fb[j];\n\
    \  } else {\n    CooleyTukeyNTT998244353(fa, false);\n    CooleyTukeyNTT998244353(fb,\
    \ false);\n    for (int i = 0; i < n; ++i) fc[i] = fa[i] * fb[i];\n    CooleyTukeyNTT998244353(fc,\
    \ true);\n  }\n  fc.resize(a.size() + b.size() - 1);\n  return fc;\n}\n\n// FFT\u306E\
    \u56DE\u6570\u3092\u7BC0\u7D04\u3057\u305FNewton\u6CD5\u3067\u306E\u9006\u5143\
    \u8A08\u7B97\n/*\ntemplate <typename mint>\nFPS<mint> FPS<mint>::inv_fast1(int\
    \ deg = -1) const {\n  assert(_vec[0] != mint(0));\n  if (deg == -1) deg = size();\n\
    \  FPS g(1);\n  g._vec[0] = mint(_vec[0]).inv();\n\n  for (int d = 1; d < deg;\
    \ d <<= 1) {\n    FPS g_squared = g;\n    FPS g_twice = g * mint(2);\n\n    g_squared.resize(d\
    \ * 4);\n    CooleyTukeyNTT998244353(g_squared._vec, false);\n    for (int i =\
    \ 0; i < g_squared.size(); i++) g_squared._vec[i] *= g_squared._vec[i];\n\n  \
    \  FPS fgg = (*this).FPS::pre(d * 2);\n    fgg.resize(d * 4);\n    CooleyTukeyNTT998244353(fgg._vec,\
    \ false);\n\n    for (int i = 0; i < fgg.size(); i++) {\n      fgg._vec[i] *=\
    \ g_squared._vec[i];\n    }\n    CooleyTukeyNTT998244353(fgg._vec, true);\n  \
    \  fgg.resize(d * 4 - 2);\n\n    g = (g_twice - fgg);\n    g.resize(d * 2);\n\
    \  }\n\n  return g.pre(deg);\n}\n*/\n\n// \u5DE1\u56DE\u7573\u307F\u8FBC\u307F\
    \u3092\u5229\u7528\u3057\u3066FFT\u306E\u56DE\u6570\u3092\u7BC0\u7D04\u3057\u305F\
    Newton\u6CD5\u306B\u3088\u308B\u9006\u5143\u8A08\u7B97\n// https://paper.dropbox.com/doc/fps--CQCZhUV1oN9UT3BCLrowhxgzAg-EoHXQDZxfduAB8wD1PMBW\n\
    // \u5143\u306E\u8A18\u4E8B\u3068\u306Fg_2d\u3068\u304B\u306E\u547D\u540D\u304C\
    \u9055\u3046\u3002f_2d\u306A\u3069\u306E\u4E0B\u4ED8\u304D\u306E\u6570\u5B57\u306F\
    \u3001\u3053\u306E\u30B3\u30FC\u30C9\u3067\u306F\u5F62\u5F0F\u7684\u3079\u304D\
    \u7D1A\u6570\u306E\u30B5\u30A4\u30BA\u3092\u8868\u3059\u3002\n// \u30CB\u30E5\u30FC\
    \u30C8\u30F3\u6CD51\u56DE\u3042\u305F\u308A\u306EFFT\u306E\u8A08\u7B97\u91CF\u304C\
    \u30015 * F(2d)\u306B\u306A\u308B\u3002\n// \u2193\u30B3\u30E1\u30F3\u30C8\u30A2\
    \u30A6\u30C8\u306EToggle\u5207\u308A\u66FF\u3048\u7528\n//*\n\ntemplate <typename\
    \ mint>\nFPS<mint> FPS<mint>::inv(int deg) const {\n  assert(_vec[0] != mint(0));\n\
    \  if (deg == -1) deg = size();\n  FPS g(1);\n  g._vec[0] = mint(_vec[0]).inv();\n\
    \n  for (int d = 1; d < deg; d <<= 1) {\n    next_inv(g);\n  }\n\n  return g.pre(deg);\n\
    }\n\n// this\u306E\u9006\u5143\u306En\u9805\u76EE\u307E\u3067\u3092\u53D7\u3051\
    \u3068\u308A\u3001\u7CBE\u5EA6\u3092\u500D\u306B\u3059\u308B\ntemplate <typename\
    \ mint>\nvoid FPS<mint>::next_inv(FPS<mint>& g) const {\n  // g_2n = g_n - (f_n\
    \ g_n - 1) g_n\n  // e_n := f_n g_n - 1\n  int d = g.size();\n  FPS f_2d = (*this).pre(2\
    \ * d);\n  FPS g_d = g.pre(2 * d);\n  FPS g_origin = g.pre(2 * d);  // \u5F8C\u3005\
    \u4F7F\u3044\u305F\u3044\u306E\u3067\u4FDD\u5B58\u3057\u3066\u304A\u304F\n\n \
    \ CooleyTukeyNTT998244353(f_2d._vec, false);\n  CooleyTukeyNTT998244353(g_d._vec,\
    \ false);\n  assert(2 * d == (int)g_d.size() && f_2d.size() == g_d.size());\n\
    \  FPS h_2d(2 * d);\n  for (int i = 0; i < 2 * d; i++) h_2d[i] = f_2d[i] * g_d[i];\n\
    \  CooleyTukeyNTT998244353(h_2d._vec, true);\n\n  // \u3053\u3046\u3059\u308B\u3053\
    \u3068\u3067\u3001h_2d\u306F f_2d * g_d\u306E 2d\u6B21\u672A\u6E80\u306E\u9805\
    \u306B\u4E00\u81F4\u3059\u308B\u3002\n  // h_2d\u306Ff_2d\u3068g_d\u306E\u30B5\
    \u30A4\u30BA2d\u306E\u5DE1\u56DE\u7573\u307F\u8FBC\u307F\u3067\u3042\u308B\u304B\
    \u3089\u3001 h_2d\u306E\u9805\u306F\u4E0B\u56F3\u306E\u3088\u3046\u306B\u306A\u3063\
    \u3066\u3044\u308B\u3002\n  // \u3053\u3053\u3067\u3001h_2d\u306E\u3046\u3061\u307B\
    \u3057\u3044\u90E8\u5206\u306F\u5DE6\u4E0A\u3068\u3001\u53F3\u4E0A\u306E\u90E8\
    \u5206\u306E\u307F\u3002(f_2d*g_d\u306E2d\u6B21\u672A\u6E80\u304C\u307B\u3057\u3044\
    \u306E\u3067)\n  // \u5DE6\u4E0A\u306E\u90E8\u5206\u306F\u3001g_d\u306E\u6027\u8CEA\
    \u304B\u3089\u3001 1, 0, 0, ... \u3068\u306A\u3063\u3066\u3044\u308B\u3053\u3068\
    \u304C\u308F\u304B\u308B\u3002\n  // \u53F3\u4E0B\u306E\u90E8\u5206\u306F deg(f_2d)\
    \ < 2d, deg(g_d) < d \u2192 deg(f_2d*g_d) < 3d \u3068\u306A\u3063\u3066\u3001\
    0\u3068\u306A\u3063\u3066\u3044\u308B\u3053\u3068\u304C\u308F\u304B\u308B\u3002\
    \n  // \u3088\u3063\u3066\u3001h_2d\u306E[d,2d)\u306E\u90E8\u5206\u306Ff_2d*g_d\u306E\
    [d,2d)\u306B\u4E00\u81F4\u3059\u308B\u306E\u3067\u4F55\u3082\u51E6\u7406\u3059\
    \u308B\u5FC5\u8981\u304C\u306A\u304F\u3001\n  // h_2d\u306E[0,d)\u306E\u90E8\u5206\
    \u306F\u4F59\u8A08\u306A\u8DB3\u3057\u7B97\u304C\u5165\u3063\u3066\u3057\u307E\
    \u3063\u3066\u3044\u308B\u304C\u30011,0,0,...\u306B\u5909\u3048\u3066\u3057\u307E\
    \u3048\u3070\u3088\u3044\u3002\n  //    [0, d)\u306E\u9805            [d, 2d)\u306E\
    \u9805\n  //    f_2d*g_d\u306E[0,d)       f_2d*g_d\u306E[d, 2d)\n  //    f_2d*g_d\u306E\
    [2d, 3d)    f_2d*g_d\u306E[3d, 4d)\n\n  h_2d[0] = mint(0);  // h_2d\u3092 (f_2d\
    \ * g_d - 1)\u306B\u5909\u3048\u3061\u3083\u3046\u3002\n  for (int i = 1; i <\
    \ d; i++) h_2d[i] = 0;\n\n  CooleyTukeyNTT998244353(h_2d._vec, false);\n  for\
    \ (int i = 0; i < 2 * d; i++) h_2d[i] = g_d[i] * h_2d[i];\n  CooleyTukeyNTT998244353(h_2d._vec,\
    \ true);\n  for (int i = 0; i < d; i++) h_2d[i] = mint(0);\n\n  // h_2d - 1 =:\
    \ h'_2d\u3068\u304A\u304F\u3002\n  // g_2d = g_d - h'_2d * g_d \u3067\u3042\u308A\
    \u3001\u3055\u3063\u304D\u3068\u540C\u3058\u3088\u3046\u306A\u56F3\u3092\u66F8\
    \u304F\u3068, h_2d *\n  // g_d\u3092\u5DE1\u56DE\u7573\u307F\u8FBC\u307F\u3057\
    \u305F\u3082\u306E\u306F\u3001\u4E0B\u56F3\u306E\u3088\u3046\u306B\u306A\u3063\
    \u3066\u3044\u308B\u3002\n  // \u5DE6\u4E0A\u306Fall-zero(\u5B9A\u6570\u9805\u3082\
    0\u306B\u3057\u305F\u306E\u3067)\u3001\u53F3\u4E0B\u3082\u6B21\u6570\u306E\u95A2\
    \u4FC2\u304B\u3089\u5168\u90E80\u306A\u306E\u3067\u3001h_2d *\n  // g_d\u306F\u3001\
    \u5DE1\u56DE\u7573\u307F\u8FBC\u307F\u3092\u3057\u305F\u3082\u306E\u306E[0,d)\u306E\
    \u9805\u30920\u306B\u3059\u308B\u3053\u3068\u3067\u5F97\u3089\u308C\u308B\u3002\
    \n  //    [0, d)\u306E\u9805            [d, 2d)\u306E\u9805\n  //    h'_2d*g_d\u306E\
    [0,d)       h'_2d*g_d\u306E[d, 2d)\n  //    h'_2d*g_d\u306E[2d, 3d)    h'_2d*g_d\u306E\
    [3d, 4d)\n\n  g = g_origin - h_2d;\n  g.resize(d * 2);\n}\n\n} // namespace haruilib\n\
    \n\n#line 7 \"test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp\"\
    \n\n#line 1 \"formal_power_series/bostan_mori.hpp\"\n\n\n// https://harui-i.github.io/library/formal_power_series/bostan_mori.hpp.html\n\
    \n#line 7 \"formal_power_series/bostan_mori.hpp\"\n\n#line 9 \"formal_power_series/bostan_mori.hpp\"\
    \n\nnamespace haruilib {\n\ntemplate <typename mint>\nFPS<mint> fps_even(const\
    \ FPS<mint>& f) {\n  std::vector<mint> ret;\n  ret.reserve((f.size() + 1) / 2);\n\
    \  for (int i = 0; i < f.size(); i += 2) ret.push_back(f[i]);\n  return FPS<mint>(ret);\n\
    }\n\ntemplate <typename mint>\nFPS<mint> fps_odd(const FPS<mint>& f) {\n  std::vector<mint>\
    \ ret;\n  ret.reserve(f.size() / 2);\n  for (int i = 1; i < f.size(); i += 2)\
    \ ret.push_back(f[i]);\n  return FPS<mint>(ret);\n}\n\n// P(x) / Q(x) \u306E x^N\
    \ \u306E\u4FC2\u6570\u3092\u6C42\u3081\u308B\ntemplate <typename mint>\nmint BostanMori(FPS<mint>\
    \ P, FPS<mint> Q, unsigned long long N) {\n  assert(Q.size() > 0 && Q[0] != mint(0));\n\
    \  while (N > 0) {\n    FPS<mint> Q_neg = Q;\n  for (int i = 1; i < Q_neg.size();\
    \ i += 2) Q_neg[i] = -Q_neg[i];\n\n    FPS<mint> P2 = P * Q_neg;\n    FPS<mint>\
    \ Q2 = Q * Q_neg;\n\n    if (N & 1) {\n      P = fps_odd(P2);\n    } else {\n\
    \      P = fps_even(P2);\n    }\n    Q = fps_even(Q2);\n    N >>= 1;\n  }\n  assert(P.size()\
    \ > 0);\n  return P[0] / Q[0];\n}\n\n// given linear recurrence sequence a_{n+K}=\
    \ c_1 a_{n+K-1} + c_2 a_{n+k-2} + \\dots + c_{K-1} a_{n+1} + c_K a_n\n// a_0,\
    \ a_1, \\dots, a_{K-1} are given\n// calculate a_N (N-th term of linear recurrence\
    \ sequence) time complexity is O(K log K log N) (when NNT is used), O(K^2 log\
    \ N) (when naive convolution is used).\ntemplate <typename mint>\nmint BostanMori(const\
    \ std::vector<mint>& a, const std::vector<mint>& c, unsigned long long N) {\n\
    \  if (N < a.size()) return a[N];\n  assert(a.size() == c.size());\n  int K =\
    \ c.size();\n\n  FPS<mint> Q(K + 1);\n  Q[0] = mint(1);\n  for (int i = 0; i <\
    \ K; i++) Q[i + 1] = -c[i];\n\n  FPS<mint> P(K);\n  for (int i = 0; i < K; i++)\
    \ {\n    mint s = a[i];\n    for (int j = 1; j <= i; j++) s -= c[j - 1] * a[i\
    \ - j];\n    P[i] = s;\n  }\n\n  return BostanMori(P, Q, N);\n}\n\n} // namespace\
    \ haruilib\n\n\n#line 9 \"test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp\"\
    \nusing namespace std;\nusing namespace haruilib;\n\nusing mint = modint998244353;\n\
    \nint main() {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  int d;\
    \ cin >> d;\n  ll K; cin >> K;\n  vector<mint> a(d); for (int i = 0; i < d; i++)\
    \ cin >> a[i];\n  vector<mint> c(d); for (int i = 0; i < d; i++) cin >> c[i];\n\
    \n  mint ans = BostanMori(a, c, K);\n\n  cout << ans.val() << \"\\n\";\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/kth_term_of_linearly_recurrent_sequence\"\
    \n\n#include \"template/template.hpp\"\n#include \"math/modint.hpp\"\n#include\
    \ \"formal_power_series/formal_power_series.hpp\"\n#include \"formal_power_series/fps_998.hpp\"\
    \n\n#include \"formal_power_series/bostan_mori.hpp\"\nusing namespace std;\nusing\
    \ namespace haruilib;\n\nusing mint = modint998244353;\n\nint main() {\n  ios::sync_with_stdio(0);\
    \ cin.tie(0); cout.tie(0);\n  int d; cin >> d;\n  ll K; cin >> K;\n  vector<mint>\
    \ a(d); for (int i = 0; i < d; i++) cin >> a[i];\n  vector<mint> c(d); for (int\
    \ i = 0; i < d; i++) cin >> c[i];\n\n  mint ans = BostanMori(a, c, K);\n\n  cout\
    \ << ans.val() << \"\\n\";\n}\n"
  dependsOn:
  - template/template.hpp
  - math/modint.hpp
  - math/external_gcd.hpp
  - formal_power_series/formal_power_series.hpp
  - formal_power_series/fps_sparse.hpp
  - formal_power_series/fps_998.hpp
  - formal_power_series/bostan_mori.hpp
  isVerificationFile: true
  path: test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp
layout: document
redirect_from:
- /verify/test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp
- /verify/test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp.html
title: test/verify/fps/yosupo-kth-term-of-linearly-recurrent-sequence-bm.test.cpp
---
