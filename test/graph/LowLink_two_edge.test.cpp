// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/two_edge_connected_components
#include "test/template.hpp"
#include "src/graph/LowLink.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, M;
   cin >> N >> M;
   v<pair<ll, ll>> es(M);
   foreach(e, es) cin >> e.first >> e.second;
   LowLink L(N, es);
   vvl c(L.k);
   rep(x, N) c[L.comp[x]].push_back(x);
   cout << L.k << '\n';
   foreach(a, c) {
      cout << ssize(a);
      foreach(x, a) cout << ' ' << x;
      cout << '\n';
   }
}
