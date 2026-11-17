// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/jump_on_tree
#include "test/template.hpp"
#include "src/graph/tree/HLD.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   vvl g(N);
   rep(i, N - 1) {
      ll a, b;
      cin >> a >> b;
      g[a].push_back(b);
      g[b].push_back(a);
   }
   HLD hld(g);
   while(Q--) {
      ll s, t, i;
      cin >> s >> t >> i;
      cout << hld.jump(s, t, i) << '\n';
   }
}
