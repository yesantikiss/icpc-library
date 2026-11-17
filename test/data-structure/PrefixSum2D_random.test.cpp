// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/PrefixSum2D.hpp"

// 素朴に足し込んだグリッドと突き合わせる
int main() {
   mt19937 rnd(1);
   rep(trial, 0, 500) {
      ll H = rnd() % 6 + 1, W = rnd() % 6 + 1;
      PrefixSum2D S(H, W);
      V<V<ll>> g(H, V<ll>(W));
      rep(q, 0, 10) {
         ll y1 = rnd() % (H + 1), y2 = rnd() % (H + 1), x1 = rnd() % (W + 1), x2 = rnd() % (W + 1);
         if(y1 > y2) swap(y1, y2);
         if(x1 > x2) swap(x1, x2);
         ll v = ll(rnd() % 21) - 10;
         if(rnd() % 3 == 0 && y1 < H && x1 < W) {
            S.add(y1, x1, v);
            g[y1][x1] += v;
         } else {
            S.add(y1, x1, y2, x2, v);
            rep(y, y1, y2) rep(x, x1, x2) g[y][x] += v;
         }
      }
      S.build();
      rep(y, 0, H) rep(x, 0, W) assert(S.get(y, x) == g[y][x]);
      rep(y1, 0, H + 1) rep(y2, y1, H + 1) rep(x1, 0, W + 1) rep(x2, x1, W + 1) {
         ll s = 0;
         rep(y, y1, y2) rep(x, x1, x2) s += g[y][x];
         assert(S.sum(y1, x1, y2, x2) == s);
      }
   }
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
