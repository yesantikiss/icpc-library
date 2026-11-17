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
      ll t, u, v;
      cin >> t >> u >> v;
      if(t == 0) {
         ll x;
         cin >> x;
         // a_u = a_v + x
         if(uf.same(u, v)) cout << (norm(uf.diff(v, u)) == x) << '\n';
         else cout << 1 << '\n', uf.merge(v, u, x);
      } else {
         if(uf.same(u, v)) cout << norm(uf.diff(v, u)) << '\n';
         else cout << -1 << '\n';
      }
   }
}
