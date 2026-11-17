// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/PrefixSum2D.hpp"

// 素朴に足し込んだグリッドと突き合わせる
int main() {
   mt19937 rnd(1);
   rep(trial, 500) {
      ll H = rnd() % 6 + 1, W = rnd() % 6 + 1;
      PrefixSum2D S(H, W);
      v<v<ll>> g(H, v<ll>(W));
      rep(q, 10) {
         ll y1 = rnd() % (H + 1), y2 = rnd() % (H + 1), x1 = rnd() % (W + 1), x2 = rnd() % (W + 1);
         if(y1 > y2) swap(y1, y2);
         if(x1 > x2) swap(x1, x2);
         ll w = ll(rnd() % 21) - 10;
         if(rnd() % 3 == 0 && y1 < H && x1 < W) {
            S.add(y1, x1, w);
            g[y1][x1] += w;
         } else {
            S.add(y1, x1, y2, x2, w);
            for(ll y = y1; y < y2; y++)
               for(ll x = x1; x < x2; x++) g[y][x] += w;
         }
      }
      S.build();
      rep(y, H) rep(x, W) assert(S.get(y, x) == g[y][x]);
      rep(y1, H + 1) for(ll y2 = y1; y2 < H + 1; y2++) rep(x1, W + 1) for(ll x2 = x1; x2 < W + 1; x2++) {
         ll s = 0;
         for(ll y = y1; y < y2; y++)
            for(ll x = x1; x < x2; x++) s += g[y][x];
         assert(S.sum(y1, x1, y2, x2) == s);
      }
   }
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
