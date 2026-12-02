// 二項係数 mod MOD (MOD は素数). COMinit() してから COM(n, k). n < MAX
const ll MAX = 2000010, MOD = 998244353;
ll fac[MAX], finv[MAX], inv[MAX];
void COMinit() {
   fac[0] = fac[1] = finv[0] = finv[1] = inv[1] = 1;
   for(ll i = 2; i < MAX; i++) {
      fac[i] = fac[i - 1] * i % MOD;
      inv[i] = MOD - inv[MOD % i] * (MOD / i) % MOD;
      finv[i] = finv[i - 1] * inv[i] % MOD;
   }
}
ll COM(ll n, ll k) {
   if(n < 0 || k < 0 || n < k) return 0;
   return fac[n] * (finv[k] * finv[n - k] % MOD) % MOD;
}
