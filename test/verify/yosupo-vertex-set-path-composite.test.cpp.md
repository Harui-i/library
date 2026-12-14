---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: graph/template.hpp
    title: graph/template.hpp
  - icon: ':heavy_check_mark:'
    path: graph/tree/heavy_light_decomposition.hpp
    title: "Heavy-Light Decomposition(HL\u5206\u89E3, HLD)"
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
    path: template/template.hpp
    title: template/template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/vertex_set_path_composite
    links:
    - https://judge.yosupo.jp/problem/vertex_set_path_composite
  bundledCode: "#line 1 \"test/verify/yosupo-vertex-set-path-composite.test.cpp\"\n\
    #define PROBLEM \"https://judge.yosupo.jp/problem/vertex_set_path_composite\"\n\
    #line 1 \"template/template.hpp\"\n\n\n// https://harui-i.github.io/library/template/template.hpp.html\n\
    \n#include <iostream>\n#include <cassert>\n\nnamespace haruilib {\n\nusing ll\
    \ = long long;\ntemplate<class T, class U> inline bool chmax(T& a, const U& b)\
    \ {if (a<b) {a=b; return true;} return false;}\ntemplate<class T, class U> inline\
    \ bool chmin(T& a, const U& b) {if (b<a) {a=b; return true;} return false;}\n\
    constexpr int INTINF = 1000001000;\nconstexpr int INTMAX = 2147483647;\nconstexpr\
    \ ll LLMAX = 9223372036854775807LL;\nconstexpr ll LLINF = 1000000000000000000LL;\n\
    \n} // namespace haruilib\n\n\n#line 3 \"test/verify/yosupo-vertex-set-path-composite.test.cpp\"\
    \n#include <vector>\n\n#ifdef _MSC_VER\n#include <intrin.h>\n#endif\n\nnamespace\
    \ atcoder {\n\nnamespace internal {\n\n// @param n `0 <= n`\n// @return minimum\
    \ non-negative `x` s.t. `n <= 2**x`\nint ceil_pow2(int n) {\n    int x = 0;\n\
    \    while ((1U << x) < (unsigned int)(n)) x++;\n    return x;\n}\n\n// @param\
    \ n `1 <= n`\n// @return minimum non-negative `x` s.t. `(n & (1 << x)) != 0`\n\
    constexpr int bsf_constexpr(unsigned int n) {\n    int x = 0;\n    while (!(n\
    \ & (1 << x))) x++;\n    return x;\n}\n\n// @param n `1 <= n`\n// @return minimum\
    \ non-negative `x` s.t. `(n & (1 << x)) != 0`\nint bsf(unsigned int n) {\n#ifdef\
    \ _MSC_VER\n    unsigned long index;\n    _BitScanForward(&index, n);\n    return\
    \ index;\n#else\n    return __builtin_ctz(n);\n#endif\n}\n\n}  // namespace internal\n\
    \n}  // namespace atcoder\n\nnamespace atcoder {\n\ntemplate <class S, S (*op)(S,\
    \ S), S (*e)()> struct segtree {\n  public:\n    segtree() : segtree(0) {}\n \
    \   explicit segtree(int n) : segtree(std::vector<S>(n, e())) {}\n    explicit\
    \ segtree(const std::vector<S>& v) : _n(int(v.size())) {\n        log = internal::ceil_pow2(_n);\n\
    \        size = 1 << log;\n        d = std::vector<S>(2 * size, e());\n      \
    \  for (int i = 0; i < _n; i++) d[size + i] = v[i];\n        for (int i = size\
    \ - 1; i >= 1; i--) {\n            update(i);\n        }\n    }\n\n    void set(int\
    \ p, S x) {\n        assert(0 <= p && p < _n);\n        p += size;\n        d[p]\
    \ = x;\n        for (int i = 1; i <= log; i++) update(p >> i);\n    }\n\n    S\
    \ get(int p) const {\n        assert(0 <= p && p < _n);\n        return d[p +\
    \ size];\n    }\n\n    S prod(int l, int r) const {\n        assert(0 <= l &&\
    \ l <= r && r <= _n);\n        S sml = e(), smr = e();\n        l += size;\n \
    \       r += size;\n\n        while (l < r) {\n            if (l & 1) sml = op(sml,\
    \ d[l++]);\n            if (r & 1) smr = op(d[--r], smr);\n            l >>= 1;\n\
    \            r >>= 1;\n        }\n        return op(sml, smr);\n    }\n\n    S\
    \ all_prod() const { return d[1]; }\n\n    template <bool (*f)(S)> int max_right(int\
    \ l) const {\n        return max_right(l, [](S x) { return f(x); });\n    }\n\
    \    template <class F> int max_right(int l, F f) const {\n        assert(0 <=\
    \ l && l <= _n);\n        assert(f(e()));\n        if (l == _n) return _n;\n \
    \       l += size;\n        S sm = e();\n        do {\n            while (l %\
    \ 2 == 0) l >>= 1;\n            if (!f(op(sm, d[l]))) {\n                while\
    \ (l < size) {\n                    l = (2 * l);\n                    if (f(op(sm,\
    \ d[l]))) {\n                        sm = op(sm, d[l]);\n                    \
    \    l++;\n                    }\n                }\n                return l\
    \ - size;\n            }\n            sm = op(sm, d[l]);\n            l++;\n \
    \       } while ((l & -l) != l);\n        return _n;\n    }\n\n    template <bool\
    \ (*f)(S)> int min_left(int r) const {\n        return min_left(r, [](S x) { return\
    \ f(x); });\n    }\n    template <class F> int min_left(int r, F f) const {\n\
    \        assert(0 <= r && r <= _n);\n        assert(f(e()));\n        if (r ==\
    \ 0) return 0;\n        r += size;\n        S sm = e();\n        do {\n      \
    \      r--;\n            while (r > 1 && (r % 2)) r >>= 1;\n            if (!f(op(d[r],\
    \ sm))) {\n                while (r < size) {\n                    r = (2 * r\
    \ + 1);\n                    if (f(op(d[r], sm))) {\n                        sm\
    \ = op(d[r], sm);\n                        r--;\n                    }\n     \
    \           }\n                return r + 1 - size;\n            }\n         \
    \   sm = op(d[r], sm);\n        } while ((r & -r) != r);\n        return 0;\n\
    \    }\n\n  private:\n    int _n, size, log;\n    std::vector<S> d;\n\n    void\
    \ update(int k) { d[k] = op(d[2 * k], d[2 * k + 1]); }\n};\n\n}  // namespace\
    \ atcoder\n\n#line 1 \"math/linear_function.hpp\"\n\n\n// https://harui-i.github.io/library/math/linear_function.hpp.html\n\
    \nnamespace haruilib {\n\ntemplate <typename T>\nstruct LinearFunction {\n  T\
    \ a, b;\n\n  LinearFunction() : a{0}, b(0) {}\n  LinearFunction(T _a, T _b) :\
    \ a(_a), b(_b) {}\n\n  static LinearFunction Add_Identity() {\n    return LinearFunction(T(0),\
    \ T(0));\n  }\n\n  static LinearFunction Mul_Identity(){\n    return LinearFunction(T(1),\
    \ T(0));\n  }\n\n  // f(g())\n  LinearFunction composite(LinearFunction& g) const\
    \ {\n    return LinearFunction(a * g.a, a * g.b + b);\n  }\n\n  LinearFunction\
    \ operator+(const LinearFunction& rhs) const {\n    return LinearFunction(a +\
    \ rhs.a, b + rhs.b);\n  }\n\n  // rhs(f())\n  LinearFunction operator*(const LinearFunction&\
    \ rhs) const {\n    LinearFunction f = *this;\n    return rhs.composite(f);\n\
    \  }\n\n  T operator()(T x) const {\n    return a * x + b;\n  }\n\n};\n\n} //\
    \ namespace haruilib\n\n\n#line 1 \"math/modint.hpp\"\n\n\n// https://harui-i.github.io/library/math/modint.hpp.html\n\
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
    \n} // namespace haruilib\n\n\n#line 1 \"graph/tree/heavy_light_decomposition.hpp\"\
    \n\n\n// https://harui-i.github.io/library/graph/tree/heavy_light_decomposition.hpp.html\n\
    \n#line 6 \"graph/tree/heavy_light_decomposition.hpp\"\n#include <algorithm>\n\
    #line 8 \"graph/tree/heavy_light_decomposition.hpp\"\n#include <utility>\n\n#line\
    \ 1 \"graph/template.hpp\"\n\n\n// https://harui-i.github.io/library/graph/template.hpp.html\n\
    \n#line 6 \"graph/template.hpp\"\n\nnamespace haruilib {\n\ntemplate <typename\
    \ T>\nstruct Edge {\n  int from; int to;\n  T cost;\n\n  // default constructor\n\
    \  Edge () : from(-1), to(-1), cost(T(0)) {}\n\n  Edge(int _from, int _to, T _cost)\
    \ : from(_from), to(_to), cost(_cost) {}\n\n  // unweighted\n  Edge(int _from,\
    \ int _to) : from(_from), to(_to), cost(T(1)) {}\n\n  bool operator==(const Edge&\
    \ rhs) const {\n    return from == rhs.from && to == rhs.to && cost == rhs.cost;\n\
    \  }\n\n  bool operator<(const Edge& rhs) const {\n    return cost < rhs.cost;\n\
    \  }\n  \n  bool operator>(const Edge& rhs) const {\n    return cost > rhs.cost;\n\
    \  }\n\n};\n\n\ntemplate <typename T>\nstruct Graph : std::vector<std::vector<Edge<T>>>\
    \ {\n\n  using std::vector<std::vector<Edge<T>>>::vector; // inherit constructors\n\
    \n  void add_edge(int i, Edge<T> e) {\n    (*this)[i].push_back(e);\n  }\n\n \
    \ void add_edge(Edge<T> e) {\n    (*this)[e.from].push_back(e);\n  }\n\n  // weighted\n\
    \  void add_edge(int _from, int _to, T _cost) {\n    (*this)[_from].push_back(Edge(_from,\
    \ _to, _cost));\n  }\n\n  // unweighted\n  void add_edge(int _from, int _to) {\n\
    \    (*this)[_from].push_back(Edge(_from, _to, T(1)));\n  }\n\n};\n\n} // namespace\
    \ haruilib\n\n\n#line 11 \"graph/tree/heavy_light_decomposition.hpp\"\n\nnamespace\
    \ haruilib {\n  // cf : https://ngtkana.hatenablog.com/entry/2024/06/24/200138\n\
    \  struct Interval {\n    // top_id : interval \u306E\u3082\u3063\u3068\u3082\u6839\
    \u306B\u8FD1\u3044\u9802\u70B9\u306Eid\n    // bottom_id : interval \u306E\u3082\
    \u3063\u3068\u3082\u8449\u306B\u8FD1\u3044\u9802\u70B9\u306Eid\n    // last :\
    \ LCA\u3092\u542B\u3080 interval \u3067\u3042\u308B\u304B\u3069\u3046\u304B\n\
    \    // reverse : from \u2192 to \u3068 top \u2192 bottom\u304C\u9006\u5411\u304D\
    \u304B\u3069\u3046\u304B\n    int top_id, bottom_id;\n    bool last;\n    bool\
    \ reverse;\n  \n    Interval(int _top_id, int _bottom_id, bool _last, bool _reverse)\
    \ : top_id(_top_id), bottom_id(_bottom_id), last(_last), reverse(_reverse) {\n\
    \  \n    }\n  };\n  \n  using Path = std::vector<Interval>;\n  \n  /*\n  \u6728\
    \u3092\u3044\u304F\u3064\u304B\u306E\u30D1\u30B9\u306B\u5206\u3051\u308B\u30A2\
    \u30EB\u30B4\u30EA\u30BA\u30E0\u3002\n  \u3046\u307E\u304FDFS\u3057\u3066\u30D1\
    \u30B9\u306B\u5206\u3051\u308B\u3068\u3001\u540C\u3058\u30D1\u30B9\u306E\u4E2D\
    \u3067id\u304C\u9023\u7D9A\u3059\u308B\u306E\u3067\u3001\u4E00\u3064\u306E\u30D1\
    \u30B9\u306E\u4E2D\u3067\u306F\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\u306A\u3069\
    \u306E\u5217\u306B\u5BFE\u3057\u3066\u306E\u30A2\u30EB\u30B4\u30EA\u30BA\u30E0\
    \u304C\u4F7F\u3048\u308B\u3088\u3046\u306B\u306A\u308B\u3002\n  \n  \u9802\u70B9\
    \u5C5E\u6027\u306E\u554F\u984C\u306F\u304B\u3093\u305F\u3093\u3002\n  \u8FBA\u5C5E\
    \u6027\u306E\u554F\u984C\u306F\u3001\u8FBA\u306E\u5B50\u5074\u306E\u9802\u70B9\
    \u306B\u305D\u306E\u60C5\u5831\u3092\u3082\u305F\u305B\u3066\u7BA1\u7406\u3059\
    \u308B\u3068\u3044\u3044\u3002 \u305D\u306E\u3068\u304D\u306FLCA\u306B\u6CE8\u610F\
    \u3059\u308B\u3002\n  */\n  struct HLD {\n  private:\n    bool is_built = false;\n\
    \  public:\n    //vector<vector<int>>children;\n    std::vector<int> parent;\n\
    \    std::vector<int> id; // id[v] := \u9802\u70B9v\u304Cdfs\u9806\u3067\u4F55\
    \u756A\u76EE\u306B\u3042\u308B\u304B\u3002 HLD\u3067\u5206\u5272\u3057\u305F\u30D1\
    \u30B9\u306E\u4E2D\u3067\u306F\u3001\u6DF1\u3055\u304C\u6D45\u3044\u65B9\u304B\
    \u3089\u6DF1\u3044\u65B9\u3078id\u304C\u9023\u7D9A\u3057\u3066\u5897\u3048\u3066\
    \u3044\u304F\u3002\n    std::vector<int> id2;\n    std::vector<int> head; // head[v]\
    \ := \u9802\u70B9v\u304C\u6240\u5C5E\u3059\u308B\u5206\u5272\u3055\u308C\u305F\
    \u30D1\u30B9\u306E\u3001\u4E00\u756A\u6839\u306B\u8FD1\u3044\u9802\u70B9\u3002\
    \n    std::vector<int> depth; // depth[v] := \u9802\u70B9v\u306E\u6DF1\u3055\n\
    \    Graph<int> graph;\n  \n    HLD (int N) : parent(std::vector<int>(N, -1)),\
    \ id(std::vector<int>(N)), id2(std::vector<int>(N)), head(std::vector<int>(N)),\
    \ depth(std::vector<int>(N)), graph(N) {}\n  \n    void build(int root=0) {\n\
    \      dfs_sz(root);\n      int k = 0; dfs_hld(root, k);\n      is_built = true;\n\
    \    }\n  \n    int dfs_sz(int v) {\n      int ret = 1, mx_sz = 0;\n      for\
    \ (Edge<int>& nxt : graph[v]) {\n        if (nxt.to == parent[v]) continue;\n\
    \  \n        parent[nxt.to] = v;\n        depth[nxt.to] = depth[v] + 1;\n    \
    \    int sz = dfs_sz(nxt.to);\n        ret += sz;\n        if (mx_sz < sz) {\n\
    \          mx_sz = sz;\n          std::swap(graph[v][0], nxt);\n        }\n  \
    \    }\n  \n      return ret;\n    }\n  \n    void dfs_hld(int v, int& k) {\n\
    \      id[v] = k; k++;\n      for (Edge e : graph[v]) {\n        if (e.to == parent[v])\
    \ continue;\n  \n        // \u4ECA\u898B\u3066\u3044\u308B\u8FBA\u304C\u6700\u5927\
    \u9023\u7D50\u6210\u5206\u65B9\u5411\u3078\u306E\u8FBA\u306A\u3089,head[e.to]\
    \ = head[v]\n        // \u305D\u3046\u3067\u306A\u3044\u306A\u3089\u3001head[e.to]\
    \ = e.to;\n        head[e.to] = (e == graph[v][0] ? head[v] : e.to);\n       \
    \ dfs_hld(e.to, k);\n      }\n      id2[v] = k;\n    }\n  \n    int lca(int u,\
    \ int v) {\n      assert(is_built);\n      while (true) {\n        if (id[u] >\
    \ id[v]) std::swap(u, v);\n        if (head[u] == head[v]) return u;\n  \n   \
    \     v = parent[head[v]];\n      }\n    }\n  \n    Path get_path(int u, int v)\
    \ {\n      assert(is_built);\n      Path upath, vpath;\n  \n      while (head[u]\
    \ != head[v]) {\n  \n        // \u3061\u306A\u307F\u306Bu,v\u306Edepth\u306E\u5927\
    \u5C0F\u95A2\u4FC2\u306F\u5909\u308F\u308A\u7D9A\u3051\u308B\u3053\u3068\u3082\
    \u3042\u308B\u3002\n        // 10 \u2192 12\u306A\u3069\u3002\n  \n        //\
    \ v's head is deeper\n        if (depth[head[v]] >= depth[head[u]]) {\n      \
    \    assert(depth[head[v]] >= depth[head[u]]);\n          /*\n            /  \
    \ : heavy edge\n           .... : light edge\n  \n              head[u]\n    \
    \             /\n                /...\n               u  ...\n              /\
    \   head[v]\n             /       \\\n            /         \\\n           / \
    \          v\n          */\n  \n          // u\u2192v \u306A\u306E\u3067reverse=false\n\
    \          vpath.emplace_back(id[head[v]], id[v], false, false);\n          v\
    \ = parent[head[v]];\n        }\n  \n        // u's head is deeper\n        else\
    \ if (depth[head[v]] < depth[head[u]]) {\n          /*\n            /   : heavy\
    \ edge\n           .... : light edge\n  \n              head[v]\n            \
    \     /\n                /...\n               v  ...\n              /   head[u]\n\
    \             /       \\\n            /         \\\n           /           u\n\
    \          */\n  \n          //\n          upath.emplace_back(id[head[u]], id[u],\
    \ false, true);\n          u = parent[head[u]];\n        }\n      }\n  \n    \
    \  // v is deeper\n      /*\n         u\n        /\n       /  \u2190\u2193\n \
    \     /\n     v\n  \n      */\n      if (depth[v] > depth[u]) {\n        upath.emplace_back(id[u],\
    \ id[v], true, false);\n      }\n  \n      // u is deeper\n      /*\n        \
    \ v\n        /\n       /  \u2192\u2191\n      /\n     u\n  \n      */\n      else\
    \ {\n        upath.emplace_back(id[v], id[u], true, true);\n      }\n      Path\
    \ retpath = upath;\n      std::reverse(vpath.begin(), vpath.end());\n      for\
    \ (Interval path : vpath) retpath.push_back(path);\n  \n      return retpath;\n\
    \    }\n  \n    std::pair<int,int> subtree_query(int r) {\n      assert(r < int(id.size()));\n\
    \      return std::make_pair(id[r], id2[r]);\n    }\n  \n  };\n\n}\n\n#line 156\
    \ \"test/verify/yosupo-vertex-set-path-composite.test.cpp\"\nusing namespace std;\n\
    using namespace haruilib;\n\nusing mint = modint998244353;\nusing LF = LinearFunction<mint>;\n\
    \nLF op(LF l, LF r) {\n  return l * r;\n}\n\nLF revop(LF l, LF r) {\n  return\
    \ r * l;\n}\n\nLF e() {\n  return LF::Mul_Identity();\n}\n\nint main() {\n  ios::sync_with_stdio(0);\
    \ cin.tie(0); cout.tie(0);\n  int N, Q; cin >> N >> Q; \n  vector<LF>a(N);\n \
    \ for(int i=0; i<N; i++) {\n    int coef_a, coef_b;\n    cin >> coef_a >> coef_b;\n\
    \    a[i] = LF(coef_a, coef_b);\n  }\n\n  haruilib::HLD hld(N);\n  for(int i=0;\
    \ i<N-1; i++) {\n    int u, v; cin >> u >> v;\n    hld.graph.add_edge(u,v);\n\
    \    hld.graph.add_edge(v,u);\n  } \n  hld.build();\n\n  atcoder::segtree<LF,op,e>\
    \ seg(N);\n  atcoder::segtree<LF,revop,e> revseg(N);\n\n  for(int i=0; i<N; i++)\
    \ {\n    seg.set(hld.id[i], a[i]);\n    revseg.set(hld.id[i], a[i]);\n  }\n\n\
    \  for (int q=0; q<Q; q++) {\n    int op; cin >> op;\n    if (op == 0) {\n   \
    \   int p, c, d; cin >> p >> c >> d;\n      seg.set(hld.id[p], LF(c,d));\n   \
    \   revseg.set(hld.id[p], LF(c,d));\n    }\n    else if (op == 1) {\n      int\
    \ u, v; cin >> u >> v;\n      mint x; cin >> x;\n\n      LF ret = LF::Mul_Identity();\n\
    \      haruilib::Path path = hld.get_path(u,v);\n      for (haruilib::Interval\
    \ interval : path) {\n        if (interval.reverse == true) {\n          ret =\
    \ ret * revseg.prod(interval.top_id, interval.bottom_id + 1);\n        }\n   \
    \     else {\n          ret = ret * seg.prod(interval.top_id, interval.bottom_id\
    \ + 1);\n        }\n      }\n\n      mint ans = ret(x);\n      cout << ans.val()\
    \ << endl;\n    }\n  }\n\n  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/vertex_set_path_composite\"\
    \n#include \"template/template.hpp\"\n#include <vector>\n\n#ifdef _MSC_VER\n#include\
    \ <intrin.h>\n#endif\n\nnamespace atcoder {\n\nnamespace internal {\n\n// @param\
    \ n `0 <= n`\n// @return minimum non-negative `x` s.t. `n <= 2**x`\nint ceil_pow2(int\
    \ n) {\n    int x = 0;\n    while ((1U << x) < (unsigned int)(n)) x++;\n    return\
    \ x;\n}\n\n// @param n `1 <= n`\n// @return minimum non-negative `x` s.t. `(n\
    \ & (1 << x)) != 0`\nconstexpr int bsf_constexpr(unsigned int n) {\n    int x\
    \ = 0;\n    while (!(n & (1 << x))) x++;\n    return x;\n}\n\n// @param n `1 <=\
    \ n`\n// @return minimum non-negative `x` s.t. `(n & (1 << x)) != 0`\nint bsf(unsigned\
    \ int n) {\n#ifdef _MSC_VER\n    unsigned long index;\n    _BitScanForward(&index,\
    \ n);\n    return index;\n#else\n    return __builtin_ctz(n);\n#endif\n}\n\n}\
    \  // namespace internal\n\n}  // namespace atcoder\n\nnamespace atcoder {\n\n\
    template <class S, S (*op)(S, S), S (*e)()> struct segtree {\n  public:\n    segtree()\
    \ : segtree(0) {}\n    explicit segtree(int n) : segtree(std::vector<S>(n, e()))\
    \ {}\n    explicit segtree(const std::vector<S>& v) : _n(int(v.size())) {\n  \
    \      log = internal::ceil_pow2(_n);\n        size = 1 << log;\n        d = std::vector<S>(2\
    \ * size, e());\n        for (int i = 0; i < _n; i++) d[size + i] = v[i];\n  \
    \      for (int i = size - 1; i >= 1; i--) {\n            update(i);\n       \
    \ }\n    }\n\n    void set(int p, S x) {\n        assert(0 <= p && p < _n);\n\
    \        p += size;\n        d[p] = x;\n        for (int i = 1; i <= log; i++)\
    \ update(p >> i);\n    }\n\n    S get(int p) const {\n        assert(0 <= p &&\
    \ p < _n);\n        return d[p + size];\n    }\n\n    S prod(int l, int r) const\
    \ {\n        assert(0 <= l && l <= r && r <= _n);\n        S sml = e(), smr =\
    \ e();\n        l += size;\n        r += size;\n\n        while (l < r) {\n  \
    \          if (l & 1) sml = op(sml, d[l++]);\n            if (r & 1) smr = op(d[--r],\
    \ smr);\n            l >>= 1;\n            r >>= 1;\n        }\n        return\
    \ op(sml, smr);\n    }\n\n    S all_prod() const { return d[1]; }\n\n    template\
    \ <bool (*f)(S)> int max_right(int l) const {\n        return max_right(l, [](S\
    \ x) { return f(x); });\n    }\n    template <class F> int max_right(int l, F\
    \ f) const {\n        assert(0 <= l && l <= _n);\n        assert(f(e()));\n  \
    \      if (l == _n) return _n;\n        l += size;\n        S sm = e();\n    \
    \    do {\n            while (l % 2 == 0) l >>= 1;\n            if (!f(op(sm,\
    \ d[l]))) {\n                while (l < size) {\n                    l = (2 *\
    \ l);\n                    if (f(op(sm, d[l]))) {\n                        sm\
    \ = op(sm, d[l]);\n                        l++;\n                    }\n     \
    \           }\n                return l - size;\n            }\n            sm\
    \ = op(sm, d[l]);\n            l++;\n        } while ((l & -l) != l);\n      \
    \  return _n;\n    }\n\n    template <bool (*f)(S)> int min_left(int r) const\
    \ {\n        return min_left(r, [](S x) { return f(x); });\n    }\n    template\
    \ <class F> int min_left(int r, F f) const {\n        assert(0 <= r && r <= _n);\n\
    \        assert(f(e()));\n        if (r == 0) return 0;\n        r += size;\n\
    \        S sm = e();\n        do {\n            r--;\n            while (r > 1\
    \ && (r % 2)) r >>= 1;\n            if (!f(op(d[r], sm))) {\n                while\
    \ (r < size) {\n                    r = (2 * r + 1);\n                    if (f(op(d[r],\
    \ sm))) {\n                        sm = op(d[r], sm);\n                      \
    \  r--;\n                    }\n                }\n                return r +\
    \ 1 - size;\n            }\n            sm = op(d[r], sm);\n        } while ((r\
    \ & -r) != r);\n        return 0;\n    }\n\n  private:\n    int _n, size, log;\n\
    \    std::vector<S> d;\n\n    void update(int k) { d[k] = op(d[2 * k], d[2 * k\
    \ + 1]); }\n};\n\n}  // namespace atcoder\n\n#include \"math/linear_function.hpp\"\
    \n#include \"math/modint.hpp\"\n#include \"graph/tree/heavy_light_decomposition.hpp\"\
    \nusing namespace std;\nusing namespace haruilib;\n\nusing mint = modint998244353;\n\
    using LF = LinearFunction<mint>;\n\nLF op(LF l, LF r) {\n  return l * r;\n}\n\n\
    LF revop(LF l, LF r) {\n  return r * l;\n}\n\nLF e() {\n  return LF::Mul_Identity();\n\
    }\n\nint main() {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  int\
    \ N, Q; cin >> N >> Q; \n  vector<LF>a(N);\n  for(int i=0; i<N; i++) {\n    int\
    \ coef_a, coef_b;\n    cin >> coef_a >> coef_b;\n    a[i] = LF(coef_a, coef_b);\n\
    \  }\n\n  haruilib::HLD hld(N);\n  for(int i=0; i<N-1; i++) {\n    int u, v; cin\
    \ >> u >> v;\n    hld.graph.add_edge(u,v);\n    hld.graph.add_edge(v,u);\n  }\
    \ \n  hld.build();\n\n  atcoder::segtree<LF,op,e> seg(N);\n  atcoder::segtree<LF,revop,e>\
    \ revseg(N);\n\n  for(int i=0; i<N; i++) {\n    seg.set(hld.id[i], a[i]);\n  \
    \  revseg.set(hld.id[i], a[i]);\n  }\n\n  for (int q=0; q<Q; q++) {\n    int op;\
    \ cin >> op;\n    if (op == 0) {\n      int p, c, d; cin >> p >> c >> d;\n   \
    \   seg.set(hld.id[p], LF(c,d));\n      revseg.set(hld.id[p], LF(c,d));\n    }\n\
    \    else if (op == 1) {\n      int u, v; cin >> u >> v;\n      mint x; cin >>\
    \ x;\n\n      LF ret = LF::Mul_Identity();\n      haruilib::Path path = hld.get_path(u,v);\n\
    \      for (haruilib::Interval interval : path) {\n        if (interval.reverse\
    \ == true) {\n          ret = ret * revseg.prod(interval.top_id, interval.bottom_id\
    \ + 1);\n        }\n        else {\n          ret = ret * seg.prod(interval.top_id,\
    \ interval.bottom_id + 1);\n        }\n      }\n\n      mint ans = ret(x);\n \
    \     cout << ans.val() << endl;\n    }\n  }\n\n  return 0;\n}\n"
  dependsOn:
  - template/template.hpp
  - math/linear_function.hpp
  - math/modint.hpp
  - math/external_gcd.hpp
  - graph/tree/heavy_light_decomposition.hpp
  - graph/template.hpp
  isVerificationFile: true
  path: test/verify/yosupo-vertex-set-path-composite.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/verify/yosupo-vertex-set-path-composite.test.cpp
layout: document
redirect_from:
- /verify/test/verify/yosupo-vertex-set-path-composite.test.cpp
- /verify/test/verify/yosupo-vertex-set-path-composite.test.cpp.html
title: test/verify/yosupo-vertex-set-path-composite.test.cpp
---
