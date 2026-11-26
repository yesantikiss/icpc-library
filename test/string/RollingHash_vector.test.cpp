// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/string/RollingHash.hpp"

// 整数列でも使えて, 別の列どうしでも比べられることを確かめる
int main() {
   mt19937 rnd(1);
   rep(trial, 300) {
      ll n = rnd() % 10 + 1;
      vl a(n), b(n);
      rep(i, n) a[i] = rnd() % 3, b[i] = rnd() % 3;
      RH x(a), y(b);
      rep(l, n + 1) for(ll r = l; r <= n; r++) rep(L, n + 1) for(ll R = L; R <= n; R++) {
         bool same = vl(a.begin() + l, a.begin() + r) == vl(b.begin() + L, b.begin() + R);
         assert((x.get(l, r) == y.get(L, R)) == same || r - l != R - L);
      }
   }
   assert(RH(string("abc")).get(0, 3) == RH(vl{'a', 'b', 'c'}).get(0, 3));
   ll p, q;
   cin >> p >> q;
   cout << p + q << '\n';
}
