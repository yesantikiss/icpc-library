// φ(n): 1..n で n と互いに素な数の個数。性質は memo/トーシェント関数
ll totient(ll n) {  // O(√n)
   ll r = n;
   for(ll p = 2; p * p <= n; p++) {
      if(n % p) continue;
      r -= r / p;
      while(n % p == 0) n /= p;
   }
   if(n > 1) r -= r / n;
   return r;
}
vl totient_table(ll n) {  // φ(0..n), O(n log log n)
   vl f(n + 1);
   rep(i, n + 1) f[i] = i;
   for(ll p = 2; p <= n; p++)
      if(f[p] == p)
         for(ll j = p; j <= n; j += p) f[j] -= f[j] / p;
   return f;
}
