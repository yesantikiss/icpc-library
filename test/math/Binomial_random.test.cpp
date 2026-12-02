// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/math/Binomial.hpp"

// パスカルの三角形と比べる
int main() {
   COMinit();
   ll N = 2000;
   vvl c(N, vl(N));
   rep(n, N) {
      c[n][0] = 1;
      for(ll k = 1; k <= n; k++) c[n][k] = (c[n - 1][k - 1] + c[n - 1][k]) % MOD;
   }
   for(ll n = -3; n < N; n++)
      for(ll k = -3; k < N + 3; k++) assert(COM(n, k) == (n >= 0 && 0 <= k && k <= n ? c[n][k] : 0));
   rep(i, 1000) {  // 大きい n: C(n, k) * k! * (n-k)! = n!
      ll n = MAX - 1 - i * 1999, k = (i * 7919) % (n + 1);
      assert(COM(n, k) * fac[k] % MOD * fac[n - k] % MOD == fac[n]);
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
