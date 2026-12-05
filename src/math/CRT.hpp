// 中国剰余定理. 要 ExtGCD.hpp
// x ≡ r1 (mod m1), x ≡ r2 (mod m2) の解を {x, lcm(m1, m2)} で返す (0 <= x < lcm)
// 解なしなら {0, -1}. m は互いに素でなくてよい. m >= 1, lcm が ll に収まること
pair<ll, ll> crt(ll r1, ll m1, ll r2, ll m2) {
   if((r1 %= m1) < 0) r1 += m1;
   if((r2 %= m2) < 0) r2 += m2;
   ll p, q, d = extgcd(m1, m2, p, q);  // p m1 + q m2 = d
   if((r2 - r1) % d) return {0, -1};
   ll k = m2 / d, t = (__int128)((r2 - r1) / d) * p % k;
   if(t < 0) t += k;
   return {r1 + m1 * t, m1 * k};
}
// 複数の式. 空なら {0, 1}
pair<ll, ll> crt(const vl& r, const vl& m) {
   ll x = 0, M = 1;
   rep(i, ssize(r)) {
      tie(x, M) = crt(x, M, r[i], m[i]);
      if(M < 0) return {0, -1};
   }
   return {x, M};
}
