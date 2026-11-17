// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/lca
#include "test/template.hpp"
#include "src/graph/tree/HLD.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   vvl g(N);
   for(ll i = 1; i < N; i++) {
      ll p;
      cin >> p;
      g[p].push_back(i);
      g[i].push_back(p);
   }
   HLD hld(g);
   while(Q--) {
      ll a, b;
      cin >> a >> b;
      cout << hld.lca(a, b) << '\n';
   }
}
