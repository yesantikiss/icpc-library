// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/courses/library/3/DSL/5/DSL_5_B
#include "test/template.hpp"
#include "src/data-structure/PrefixSum2D.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N;
   cin >> N;
   const ll M = 1000;
   PrefixSum2D S(M, M);
   rep(i, 0, N) {
      ll x1, y1, x2, y2;
      cin >> x1 >> y1 >> x2 >> y2;
      S.add(y1, x1, y2, x2, 1);
   }
   S.build();
   ll ans = 0;
   rep(y, 0, M) rep(x, 0, M) chmax(ans, S.get(y, x));
   cout << ans << '\n';
}
