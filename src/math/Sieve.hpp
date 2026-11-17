struct Sieve {
   vl lpf, pr;  // lpf[x]: x の最小素因数, pr: 素数
   Sieve(ll n) : lpf(n + 1) {
      for(ll i = 2; i <= n; i++) {
         if(!lpf[i]) lpf[i] = i, pr.push_back(i);
         foreach(p, pr) {
            if(p > lpf[i] || i * p > n) break;
            lpf[i * p] = p;
         }
      }
   }
   v<pair<ll, ll>> factor(ll x) {  // (素数, 指数) を返す
      v<pair<ll, ll>> r;
      while(x > 1) {
         ll p = lpf[x], c = 0;
         while(x % p == 0) x /= p, c++;
         r.emplace_back(p, c);
      }
      return r;
   }
};
