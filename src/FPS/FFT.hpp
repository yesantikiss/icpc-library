// {998244353, 3}, {1811939329, 13}, {2013265921, 31}
mm g = 3;  // 原始根
void fft(v<mm>& a) {
   ll n = ssize(a), lg = __lg(n);
   assert((1 << lg) == n);
   v<mm> b(n);
   for(ll l = 1; l < lg + 1; l++) {
      ll w = n >> l;
      mm s = 1, r = g.pow(mod >> l);
      for(ll u = 0; u < n / 2; u += w) {
         rep(d, w) {
            mm x = a[u << 1 | d], y = a[u << 1 | w | d] * s;
            b[u | d] = x + y;
            b[n >> 1 | u | d] = x - y;
         }
         s *= r;
      }
      swap(a, b);
   }
}
v<mm> conv(v<mm> a, v<mm> b) {
   if(a.empty() || b.empty()) return {};
   size_t s = ssize(a) + ssize(b) - 1, n = bit_ceil(s);
   // if(min(ssize(a), ssize(b)) <= 60) 愚直に掛け算
   a.resize(n);
   b.resize(n);
   fft(a);
   fft(b);
   mm inv = mm(n).inv();
   rep(i, n) a[i] *= b[i] * inv;
   reverse(1 + ALL(a));
   fft(a);
   a.resize(s);
   return a;
}
