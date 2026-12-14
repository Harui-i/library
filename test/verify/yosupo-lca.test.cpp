#define PROBLEM "https://judge.yosupo.jp/problem/lca"

#include "template/template.hpp"
#include "graph/tree/heavy_light_decomposition.hpp"

using namespace std;

int main() {
  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
  int N, Q; cin >> N >> Q;

  haruilib::HLD hld(N);
  for (int i=1; i<N; i++) {
    int p; cin >> p;
    assert(0 <= p && p < N);
    hld.graph.add_edge(i,p);
    hld.graph.add_edge(p,i);
  }

  hld.build(0);

  for (int q=0;q<Q; q++) {
    int u, v; cin >> u >> v;
    assert(0 <= u && u < N);
    assert(0 <= v && v < N);
    cout << hld.lca(u,v) << "\n";
  }
  return 0;
}
