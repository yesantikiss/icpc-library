// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/segment_add_get_min
#include "test/template.hpp"
#include "src/data-structure/LiChao.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   LiChao lc(-1000000000, 1000000001);
   auto add = [&] {
      ll l, r, a, b;
      cin >> l >> r >> a >> b;
      lc.add(a, b, l, r);
   };
   rep(i, N) add();
   while(Q--) {
      ll t;
      cin >> t;
      if(t == 0) add();
      else {
         ll x;
         cin >> x;
         ll y = lc.get(x);
         if(y == inf) cout << "INFINITY\n";
         else cout << y << '\n';
      }
   }
}
