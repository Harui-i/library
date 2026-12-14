---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: graph/dijkstra.hpp
    title: "Dijkstra(\u30C0\u30A4\u30AF\u30B9\u30C8\u30E9\u6CD5)"
  - icon: ':heavy_check_mark:'
    path: graph/template.hpp
    title: graph/template.hpp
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
    PROBLEM: https://judge.yosupo.jp/problem/shortest_path
    links:
    - https://judge.yosupo.jp/problem/shortest_path
  bundledCode: "#line 1 \"test/verify/yosupo-shortest-path.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.yosupo.jp/problem/shortest_path\" \n\n#line 1 \"template/template.hpp\"\
    \n\n\n// https://harui-i.github.io/library/template/template.hpp.html\n\n#include\
    \ <iostream>\n#include <cassert>\n\nnamespace haruilib {\n\nusing ll = long long;\n\
    template<class T, class U> inline bool chmax(T& a, const U& b) {if (a<b) {a=b;\
    \ return true;} return false;}\ntemplate<class T, class U> inline bool chmin(T&\
    \ a, const U& b) {if (b<a) {a=b; return true;} return false;}\nconstexpr int INTINF\
    \ = 1000001000;\nconstexpr int INTMAX = 2147483647;\nconstexpr ll LLMAX = 9223372036854775807LL;\n\
    constexpr ll LLINF = 1000000000000000000LL;\n\n} // namespace haruilib\n\n\n#line\
    \ 1 \"graph/template.hpp\"\n\n\n// https://harui-i.github.io/library/graph/template.hpp.html\n\
    \n#include <vector>\n\nnamespace haruilib {\n\ntemplate <typename T>\nstruct Edge\
    \ {\n  int from; int to;\n  T cost;\n\n  // default constructor\n  Edge () : from(-1),\
    \ to(-1), cost(T(0)) {}\n\n  Edge(int _from, int _to, T _cost) : from(_from),\
    \ to(_to), cost(_cost) {}\n\n  // unweighted\n  Edge(int _from, int _to) : from(_from),\
    \ to(_to), cost(T(1)) {}\n\n  bool operator==(const Edge& rhs) const {\n    return\
    \ from == rhs.from && to == rhs.to && cost == rhs.cost;\n  }\n\n  bool operator<(const\
    \ Edge& rhs) const {\n    return cost < rhs.cost;\n  }\n  \n  bool operator>(const\
    \ Edge& rhs) const {\n    return cost > rhs.cost;\n  }\n\n};\n\n\ntemplate <typename\
    \ T>\nstruct Graph : std::vector<std::vector<Edge<T>>> {\n\n  using std::vector<std::vector<Edge<T>>>::vector;\
    \ // inherit constructors\n\n  void add_edge(int i, Edge<T> e) {\n    (*this)[i].push_back(e);\n\
    \  }\n\n  void add_edge(Edge<T> e) {\n    (*this)[e.from].push_back(e);\n  }\n\
    \n  // weighted\n  void add_edge(int _from, int _to, T _cost) {\n    (*this)[_from].push_back(Edge(_from,\
    \ _to, _cost));\n  }\n\n  // unweighted\n  void add_edge(int _from, int _to) {\n\
    \    (*this)[_from].push_back(Edge(_from, _to, T(1)));\n  }\n\n};\n\n} // namespace\
    \ haruilib\n\n\n#line 1 \"graph/dijkstra.hpp\"\n\n\n// https://harui-i.github.io/library/graph/dijkstra.hpp.html\n\
    \n#include <functional>\n#include <limits>\n#include <queue>\n#include <utility>\n\
    #line 10 \"graph/dijkstra.hpp\"\n\n#line 12 \"graph/dijkstra.hpp\"\n\nnamespace\
    \ haruilib {\n\ntemplate <typename T>\nstd::vector<T> dijkstra(const Graph<T>&\
    \ graph, int start) {\n  int N = (int)graph.size();\n  constexpr T INF = std::numeric_limits<T>::max();\n\
    \  std::vector<T>dist(N, INF);\n  using P = std::pair<T, int>;\n\n  std::priority_queue<P,\
    \ std::vector<P>, std::greater<P>>que;\n\n  que.push(std::make_pair(T(0), start));\n\
    \  dist[start] = T(0);\n\n  while (!que.empty()) {\n    P front = que.top(); que.pop();\n\
    \n    if (dist[front.second] < front.first) continue;\n\n    for (Edge ed : graph[front.second])\
    \ {\n\n      if (dist[ed.to] > front.first + ed.cost) {\n        dist[ed.to] =\
    \ front.first + ed.cost;\n        que.emplace(dist[ed.to], ed.to);\n      }\n\
    \    }\n  }\n\n  return dist;\n}\n\ntemplate <typename T>\nstd::pair<std::vector<T>,\
    \ std::vector<int>> dijkstra_path(const Graph<T>& graph, int start) {\n  int N\
    \ = (int)graph.size();\n  constexpr T INF = std::numeric_limits<T>::max();\n\n\
    \  using P = std::pair<T, int>;\n  std::vector<T>dist(N, INF);\n  std::vector<int>prev(N,\
    \ -1);\n\n  std::priority_queue<P, std::vector<P>, std::greater<P>>que;\n  que.push(std::make_pair(T(0),\
    \ start));\n  dist[start] = T(0);\n\n  while (!que.empty()) {\n    P front = que.top();\
    \ que.pop();\n\n    if (dist[front.second] < front.first) continue;\n\n    for\
    \ (Edge ed : graph[front.second]) {\n      if (dist[ed.to] > front.first + ed.cost)\
    \ {\n        dist[ed.to] = front.first + ed.cost;\n        prev[ed.to] = front.second;\n\
    \        que.emplace(dist[ed.to], ed.to);\n      }\n    }\n  }\n\n  return std::make_pair(dist,\
    \ prev);\n}\n\n} // namespace haruilib\n\n\n#line 6 \"test/verify/yosupo-shortest-path.test.cpp\"\
    \n\n#include <algorithm>\nusing namespace std;\nusing namespace haruilib;\n\n\
    int main() {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  int N, M,\
    \ s, t; cin >> N >> M >> s >> t;\n\n  Graph<ll> gr(N);\n  for(int i=0; i<M; i++)\
    \ {\n    ll a, b, c;\n    cin >> a >> b >> c;\n    gr.add_edge(a,b,c);\n  }\n\n\
    \  vector<ll>dist; vector<int>prev;\n\n   auto pr = dijkstra_path(gr, s);\n  \
    \ dist = pr.first; prev = pr.second;\n\n  if (dist[t] > LLINF) {\n    cout <<\
    \ -1 << \"\\n\";\n  }\n  else {\n    ll X = dist[t];\n    int Y;\n    vector<int>\
    \ path;\n    {\n      int now = t;\n      while (now != -1) {\n        path.push_back(now);\n\
    \        now = prev[now];\n      }\n      Y = path.size();\n    }\n\n    reverse(path.begin(),\
    \ path.end());\n    cout << X << \" \" << Y - 1 << \"\\n\";\n    for(int i=0;\
    \ i<Y-1; i++) {\n      cout << path[i] << \" \" << path[i+1] << \"\\n\";\n   \
    \ }\n  }\n\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/shortest_path\" \n\n#include\
    \ \"template/template.hpp\"\n#include \"graph/template.hpp\"\n#include \"graph/dijkstra.hpp\"\
    \n\n#include <algorithm>\nusing namespace std;\nusing namespace haruilib;\n\n\
    int main() {\n  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);\n  int N, M,\
    \ s, t; cin >> N >> M >> s >> t;\n\n  Graph<ll> gr(N);\n  for(int i=0; i<M; i++)\
    \ {\n    ll a, b, c;\n    cin >> a >> b >> c;\n    gr.add_edge(a,b,c);\n  }\n\n\
    \  vector<ll>dist; vector<int>prev;\n\n   auto pr = dijkstra_path(gr, s);\n  \
    \ dist = pr.first; prev = pr.second;\n\n  if (dist[t] > LLINF) {\n    cout <<\
    \ -1 << \"\\n\";\n  }\n  else {\n    ll X = dist[t];\n    int Y;\n    vector<int>\
    \ path;\n    {\n      int now = t;\n      while (now != -1) {\n        path.push_back(now);\n\
    \        now = prev[now];\n      }\n      Y = path.size();\n    }\n\n    reverse(path.begin(),\
    \ path.end());\n    cout << X << \" \" << Y - 1 << \"\\n\";\n    for(int i=0;\
    \ i<Y-1; i++) {\n      cout << path[i] << \" \" << path[i+1] << \"\\n\";\n   \
    \ }\n  }\n\n}\n"
  dependsOn:
  - template/template.hpp
  - graph/template.hpp
  - graph/dijkstra.hpp
  isVerificationFile: true
  path: test/verify/yosupo-shortest-path.test.cpp
  requiredBy: []
  timestamp: '2026-12-14 15:45:06+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/verify/yosupo-shortest-path.test.cpp
layout: document
redirect_from:
- /verify/test/verify/yosupo-shortest-path.test.cpp
- /verify/test/verify/yosupo-shortest-path.test.cpp.html
title: test/verify/yosupo-shortest-path.test.cpp
---
