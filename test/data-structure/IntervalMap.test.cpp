// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/IntervalMap.hpp"

// 配列で持つ素朴な実装と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 300) {
      const ll n = 12;
      IntervalMap im(0);
      vl a(n);
      rep(q, 50) {
         ll l = rnd() % (n + 1), r = rnd() % (n + 1), x = rnd() % 3;
         if(l > r) swap(l, r);
         vl b = a;
         ll erased = 0;
         im.assign(l, r, x, [&](ll L, ll R, ll y) {
            for(ll i = max(L, 0LL); i < min(R, n); i++) assert(b[i] == y), erased++;
         });
         assert(erased == r - l);
         for(ll i = l; i < r; i++) a[i] = x;
         rep(i, n) assert(im.get(i) == a[i]);
         assert(im.get(-5) == 0 && im.get(n + 5) == 0);
         // 隣り合う区間は違う値
         for(auto it = im.m.begin(); next(it) != im.m.end(); it++) assert(it->second != next(it)->second);
      }
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
