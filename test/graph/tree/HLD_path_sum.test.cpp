// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/vertex_add_path_sum
#include "test/template.hpp"
#include "src/data-structure/BIT.hpp"
#include "src/graph/tree/HLD.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   vl a(N);
   foreach(x, a) cin >> x;
   vvl g(N);
   rep(i, N - 1) {
      ll u, w;
      cin >> u >> w;
      g[u].push_back(w);
      g[w].push_back(u);
   }
   HLD hld(g);
   BIT bit(N);
   rep(i, N) bit.add(hld.in[i], a[i]);
   while(Q--) {
      ll t, x, y;
      cin >> t >> x >> y;
      if(t == 0) bit.add(hld.in[x], y);
      else {
         ll s = 0;
         hld.path(x, y, false, [&](ll l, ll r, bool) { s += bit.sum(l, r); });
         cout << s << '\n';
      }
   }
}
