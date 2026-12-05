// competitive-verifier: STANDALONE
#include "test/template.hpp"
#include "src/math/ExtGCD.hpp"
#include "src/math/CRT.hpp"

using i128 = __int128_t;
int main() {
   mt19937_64 rnd;
   auto rng = [&](ll l, ll r) { return l + (ll)(rnd() % (r - l + 1)); };
   // 小さい法: 愚直と比較 (互いに素でない場合・解なしを含む)
   rep(it, (ll)2e5) {
      ll n = rng(0, 4);
      vl r(n), m(n);
      rep(i, n) m[i] = rng(1, 24), r[i] = rng(-50, 50);
      ll L = 1;
      rep(i, n) L = lcm(L, m[i]);
      ll ans = -1;
      rep(x, L) {
         bool ok = true;
         rep(i, n) ok &= ((x - r[i]) % m[i] == 0);
         if(ok) { ans = x; break; }
      }
      auto [x, M] = crt(r, m);
      if(ans < 0) assert(M == -1);
      else assert(x == ans && M == L);
   }
   // 大きい法: lcm が 8e18 程度まで. 解を先に決めて検算
   rep(it, (ll)2e5) {
      auto lg = [&](ll e) { return rng(1, 1LL << rng(0, e)); };  // 大きさをばらけさせる
      ll g = lg(60), a = lg(60), b = lg(60);
      if((ld)g * a * b > 8e18) { it--; continue; }
      ll m1 = g * a, m2 = g * b, L = lcm(m1, m2);
      ll x0 = rng(0, L - 1);
      ll r1 = x0 % m1, r2 = x0 % m2;
      if(rnd() & 1) r1 -= m1;  // 負の余りも渡す
      if(rnd() & 1) r2 -= m2;
      auto [x, M] = crt(r1, m1, r2, m2);
      assert(M == L && x == x0);
      if(m1 > 1 && g > 1) {  // 解なしになるように r2 をずらす
         auto [y, N] = crt(x0 % m1, m1, (x0 % m2 + rng(1, g - 1)) % m2, m2);
         assert(N == -1);
      }
   }
   puts("Hello World");
}
