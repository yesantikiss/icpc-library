// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/unionfind_with_potential
#include "test/template.hpp"
#include "src/data-structure/PotentialDSU.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   const ll mod = 998244353;
   auto norm = [&](ll x) { return (x % mod + mod) % mod; };
   ll N, Q;
   cin >> N >> Q;
   PotentialDSU uf(N);
   while(Q--) {
      ll t, u, w;
      cin >> t >> u >> w;
      if(t == 0) {
         ll x;
         cin >> x;
         // a_u = a_v + x
         if(uf.same(u, w)) cout << (norm(uf.diff(w, u)) == x) << '\n';
         else cout << 1 << '\n', uf.merge(w, u, x);
      } else {
         if(uf.same(u, w)) cout << norm(uf.diff(w, u)) << '\n';
         else cout << -1 << '\n';
      }
   }
}
