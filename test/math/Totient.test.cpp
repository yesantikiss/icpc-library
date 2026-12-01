// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/math/Totient.hpp"

// gcd で数える愚直解と比べる
int main() {
   const ll n = 3000;
   vl f = totient_table(n);
   assert(f[0] == 0);
   for(ll x = 1; x <= n; x++) {
      ll c = 0;
      for(ll i = 1; i <= x; i++) c += gcd(i, x) == 1;
      assert(f[x] == c && totient(x) == c);
   }
   assert(totient(1000000007) == 1000000006);
   assert(totient(999999999989LL * 2) == 999999999988LL);
   assert(totient(1LL << 40) == 1LL << 39);
   assert(totient(735134400) == 132710400);
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
