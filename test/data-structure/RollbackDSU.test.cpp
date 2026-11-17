// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/persistent_unionfind
#include "test/template.hpp"
#include "src/data-structure/RollbackDSU.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   // 版を頂点とする木を DFS し, 入るときに merge, 出るときに undo する
   v<ll> t(Q + 1, -1), u(Q + 1), w(Q + 1), ans(Q + 1, -1);
   v<v<ll>> ch(Q + 1);
   for(ll i = 1; i < Q + 1; i++) {
      ll k;
      cin >> t[i] >> k >> u[i] >> w[i];
      ch[k + 1].push_back(i);
   }

   RollbackDSU uf(N);
   v<ll> st{0};
   while(ssize(st)) {
      ll x = st.back();
      st.pop_back();
      if(x < 0) {
         if(t[~x] == 0) uf.undo();
         continue;
      }
      if(t[x] == 0) uf.merge(u[x], w[x]);
      if(t[x] == 1) ans[x] = uf.same(u[x], w[x]);
      st.push_back(~x);
      foreach(c, ch[x]) st.push_back(c);
   }
   for(ll i = 1; i < Q + 1; i++)
      if(t[i] == 1) cout << ans[i] << '\n';
}
