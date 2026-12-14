#define PROBLEM "https://judge.yosupo.jp/problem/pow_of_formal_power_series_sparse"

#include "formal_power_series/formal_power_series.hpp"
#include "formal_power_series/fps_998.hpp"
#include "formal_power_series/fps_sparse.hpp"
#include "math/modint.hpp"
#include "template/template.hpp"
using namespace std;
using namespace haruilib;

using mint = modint998244353;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int N, K;
  ll M;
  cin >> N >> K >> M;
  FPS<mint> f(N);
  for (int i = 0; i < K; i++) {
    int a, x;
    cin >> a >> x;
    f[a] = mint(x);
  }
  cout << f.pow_sparse(M, N).pre(N) << endl;
}
