// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/persistent_unionfind
#include "test/template.hpp"
#include "src/data-structure/RollbackDSU.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   // 版を頂点とする木を DFS し, 入るときに merge, 出るときに undo する
   V<ll> t(Q + 1, -1), u(Q + 1), v(Q + 1), ans(Q + 1, -1);
   V<V<ll>> ch(Q + 1);
   rep(i, 1, Q + 1) {
      ll k;
      cin >> t[i] >> k >> u[i] >> v[i];
      ch[k + 1].push_back(i);
   }

   RollbackDSU uf(N);
   V<ll> st{0};
   while(sz(st)) {
      ll x = st.back();
      st.pop_back();
      if(x < 0) {
         if(t[~x] == 0) uf.undo();
         continue;
      }
      if(t[x] == 0) uf.merge(u[x], v[x]);
      if(t[x] == 1) ans[x] = uf.same(u[x], v[x]);
      st.push_back(~x);
      each(c, ch[x]) st.push_back(c);
   }
   rep(i, 1, Q + 1) if(t[i] == 1) cout << ans[i] << '\n';
}
