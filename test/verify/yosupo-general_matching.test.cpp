#define PROBLEM "https://judge.yosupo.jp/problem/general_matching"

#include "template/template.hpp"
#include "graph/general_weighted_matching.hpp"
using namespace std;
using namespace haruilib;

int main() {
  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

  int N, M; cin >> N >> M;
  haruilib::GeneralWeightedMatching wm(N);
  for (int i = 0; i < M; i++) {
    int u, v;
    cin >> u >> v;
    wm.add_edge(u, v, 1);
  }
  auto [sum, mate] = wm.solve();
  cout << sum << endl;
  for (int i=0; i<N; i++) if (mate[i] != -1 && i < mate[i]) {
    cout << i << " " << mate[i] << '\n';
  }
  return 0;
}
