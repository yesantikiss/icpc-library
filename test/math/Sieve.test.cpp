// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/math/Sieve.hpp"

// 試し割りと比べる
int main() {
   const ll n = 100000;
   Sieve s(n);
   ll cnt = 0;
   for(ll x = 1; x <= n; x++) {
      v<pair<ll, ll>> f;
      ll y = x;
      for(ll p = 2; p * p <= y; p++) {
         ll c = 0;
         while(y % p == 0) y /= p, c++;
         if(c) f.emplace_back(p, c);
      }
      if(y > 1) f.emplace_back(y, 1);
      assert(s.factor(x) == f);
      if(x >= 2) assert(s.lpf[x] == f[0].first), cnt += f[0].first == x;
   }
   assert(ssize(s.pr) == cnt && cnt == 9592);
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
