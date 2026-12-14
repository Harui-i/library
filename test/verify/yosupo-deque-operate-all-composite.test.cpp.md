---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: math/external_gcd.hpp
    title: math/external_gcd.hpp
  - icon: ':heavy_check_mark:'
    path: math/linear_function.hpp
    title: math/linear_function.hpp
  - icon: ':heavy_check_mark:'
    path: math/modint.hpp
    title: modint
  - icon: ':heavy_check_mark:'
    path: structure/slide_window_aggregation.hpp
    title: Foldable Deque(Slide Window Aggregation)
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
    PROBLEM: https://judge.yosupo.jp/problem/deque_operate_all_composite
    links:
    - https://judge.yosupo.jp/problem/deque_operate_all_composite
  bundledCode: "#line 1 \"test/verify/yosupo-deque-operate-all-composite.test.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/deque_operate_all_composite\"\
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
    \n} // namespace haruilib\n\n\n#line 1 \"structure/slide_window_aggregation.hpp\"\
    \n\n\n// https://harui-i.github.io/library/structure/slide_window_aggregation.hpp.html\n\
    \n#include <algorithm>\n#line 7 \"structure/slide_window_aggregation.hpp\"\n#include\
    \ <cstddef>\n#include <iterator>\n#include <vector>\n\nnamespace haruilib {\n\n\
    template <class S, S (*op)(S, S), S (*e)()>\nstruct FoldableDeque {\n  struct\
    \ Node {\n    S val;\n    S prod;\n  };\n\n  std::vector<Node> front, back;\n\n\
    \  FoldableDeque() : front(), back() {}\n  size_t size() const { return front.size()\
    \ + back.size(); }\n  bool empty() const { return front.size() + back.size() ==\
    \ 0; }\n\n\n  // nyaan\u3055\u3093\u306E\u3092\u30D1\u30AF\u3063\u3066\u304A\u308A\
    \n  void rebalance() {\n    int n = front.size() + back.size();\n    int s0 =\
    \ n / 2 + (front.empty() ? n % 2 : 0);\n    // front\u306Bs0\u500B\n    // back\u306B\
    N - s0\u500B\u5165\u308C\u308B\n    std::vector<Node> a{front};\n    std::reverse(std::begin(a),\
    \ std::end(a));\n    std::copy(std::begin(back), std::end(back), std::back_inserter(a));\n\
    \    front.clear(), back.clear();\n    for (int i = s0 - 1; i >= 0; i--) push_front(a[i].val);\n\
    \    for (int i = s0; i < n; i++) push_back(a[i].val);\n    return;\n  }\n\n \
    \ S all_prod() const {\n    if (front.empty() && back.empty() ) return e();\n\n\
    \    if (front.empty()) {\n      return back.back().prod;\n    }\n    else if\
    \ (back.empty()) {\n      return front.back().prod;\n    }\n\n    else return\
    \ op(front.back().prod, back.back().prod) ;\n  }\n\n  void push_back(const S&\
    \ x) {\n    if (back.empty()) {\n      back.push_back({x, x});\n    }\n    else\
    \ {\n      // \u9806\u5E8F\u602A\u3057\u3044\u304B\u3082\n      back.push_back({x,\
    \ op(back.back().prod, x) });\n    }\n  }\n\n  void push_front(const S& x) {\n\
    \    if (front.empty()) {\n      front.push_back({x, x});\n    }\n    else {\n\
    \      // \u9806\u5E8F\u602A\u3057\u3044\u304B\u3082\n      front.push_back({x,\
    \ op(x, front.back().prod) });\n    }  \n  }\n\n  void pop_back() {\n    assert(size()\
    \ > 0);\n    if (back.empty()) rebalance();\n    back.pop_back();\n  }\n\n  void\
    \ pop_front() {\n    assert(size() > 0);\n    if (front.empty()) rebalance();\n\
    \    front.pop_back();\n  }\n};\n\n} // namespace haruilib\n\n\n#line 1 \"math/linear_function.hpp\"\
    \n\n\n// https://harui-i.github.io/library/math/linear_function.hpp.html\n\nnamespace\
    \ haruilib {\n\ntemplate <typename T>\nstruct LinearFunction {\n  T a, b;\n\n\
    \  LinearFunction() : a{0}, b(0) {}\n  LinearFunction(T _a, T _b) : a(_a), b(_b)\
    \ {}\n\n  static LinearFunction Add_Identity() {\n    return LinearFunction(T(0),\
    \ T(0));\n  }\n\n  static LinearFunction Mul_Identity(){\n    return LinearFunction(T(1),\
    \ T(0));\n  }\n\n  // f(g())\n  LinearFunction composite(LinearFunction& g) const\
    \ {\n    return LinearFunction(a * g.a, a * g.b + b);\n  }\n\n  LinearFunction\
    \ operator+(const LinearFunction& rhs) const {\n    return LinearFunction(a +\
    \ rhs.a, b + rhs.b);\n  }\n\n  // rhs(f())\n  LinearFunction operator*(const LinearFunction&\
    \ rhs) const {\n    LinearFunction f = *this;\n    return rhs.composite(f);\n\
    \  }\n\n  T operator()(T x) const {\n    return a * x + b;\n  }\n\n};\n\n} //\
    \ namespace haruilib\n\n\n#line 7 \"test/verify/yosupo-deque-operate-all-composite.test.cpp\"\
    \nusing namespace std;\nusing namespace haruilib;\n\nusing mint = modint998244353;\n\
    using LF = LinearFunction<mint>;\n\n\n// f_r(f_l)\nLF op(LF lf, LF rf) {\n  return\
    \ rf.composite(lf);\n}\n\nLF e() {\n  return LF::Mul_Identity();\n}\n\nint main()\
    \ {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  FoldableDeque<LF,op,e>\
    \ fdq;\n\n  int Q; cin >> Q;\n\n  for(int i=0; i<Q; i++) {\n    int op; cin >>\
    \ op;\n    if (op == 0) {\n      int a,b; cin >> a >> b;\n      fdq.push_front(LF(mint(a),\
    \ mint(b)));\n    }\n\n    else if (op == 1) {\n      int a, b; cin >> a >> b;\n\
    \      fdq.push_back(LF(mint(a), mint(b)));\n    }\n    else if (op == 2) {\n\
    \      fdq.pop_front();\n    }\n    else if (op == 3) {\n      fdq.pop_back();\n\
    \    }\n    else if (op == 4) {\n      int x; cin >> x;\n      LF all_prod = fdq.all_prod();\n\
    \      cout << all_prod(x).val() << endl;\n    }\n  }\n  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/deque_operate_all_composite\"\
    \n\n#include \"template/template.hpp\"\n#include \"math/modint.hpp\"\n#include\
    \ \"structure/slide_window_aggregation.hpp\"\n#include \"math/linear_function.hpp\"\
    \nusing namespace std;\nusing namespace haruilib;\n\nusing mint = modint998244353;\n\
    using LF = LinearFunction<mint>;\n\n\n// f_r(f_l)\nLF op(LF lf, LF rf) {\n  return\
    \ rf.composite(lf);\n}\n\nLF e() {\n  return LF::Mul_Identity();\n}\n\nint main()\
    \ {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  FoldableDeque<LF,op,e>\
    \ fdq;\n\n  int Q; cin >> Q;\n\n  for(int i=0; i<Q; i++) {\n    int op; cin >>\
    \ op;\n    if (op == 0) {\n      int a,b; cin >> a >> b;\n      fdq.push_front(LF(mint(a),\
    \ mint(b)));\n    }\n\n    else if (op == 1) {\n      int a, b; cin >> a >> b;\n\
    \      fdq.push_back(LF(mint(a), mint(b)));\n    }\n    else if (op == 2) {\n\
    \      fdq.pop_front();\n    }\n    else if (op == 3) {\n      fdq.pop_back();\n\
    \    }\n    else if (op == 4) {\n      int x; cin >> x;\n      LF all_prod = fdq.all_prod();\n\
    \      cout << all_prod(x).val() << endl;\n    }\n  }\n  return 0;\n}"
  dependsOn:
  - template/template.hpp
  - math/modint.hpp
  - math/external_gcd.hpp
  - structure/slide_window_aggregation.hpp
  - math/linear_function.hpp
  isVerificationFile: true
  path: test/verify/yosupo-deque-operate-all-composite.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/verify/yosupo-deque-operate-all-composite.test.cpp
layout: document
redirect_from:
- /verify/test/verify/yosupo-deque-operate-all-composite.test.cpp
- /verify/test/verify/yosupo-deque-operate-all-composite.test.cpp.html
title: test/verify/yosupo-deque-operate-all-composite.test.cpp
---
