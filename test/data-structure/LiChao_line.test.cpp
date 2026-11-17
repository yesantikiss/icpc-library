// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/line_add_get_min
#include "test/template.hpp"
#include "src/data-structure/LiChao.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   LiChao lc(-1000000000, 1000000001);
   rep(i, N) {
      ll a, b;
      cin >> a >> b;
      lc.add(a, b);
   }
   while(Q--) {
      ll t;
      cin >> t;
      if(t == 0) {
         ll a, b;
         cin >> a >> b;
         lc.add(a, b);
      } else {
         ll x;
         cin >> x;
         cout << lc.get(x) << '\n';
      }
   }
}
