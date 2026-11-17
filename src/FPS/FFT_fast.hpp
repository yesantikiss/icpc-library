// modint を u32 にして加減算を真面目にやると速い
mm g = 3;  // 原始根
void fft(v<mm>& a) {
   ll n = ssize(a), lg = __lg(n);
   static auto z = [] {
      v<mm> z(30);
      mm s = 1;
      for(ll i = 2; i < 32; i++) {
         z[i - 2] = s * g.pow(mod >> i);
         s *= g.inv().pow(mod >> i);
      }
      return z;
   }();
   rep(l, lg) {
      ll w = 1 << (lg - l - 1);
      mm s = 1;
      rep(k, 1 << l) {
         ll o = k << (lg - l);
         for(ll i = o; i < o + w; i++) {
            mm x = a[i], y = a[i + w] * s;
            a[i] = x + y;
            a[i + w] = x - y;
         }
         s *= z[countr_zero<uint64_t>(~k)];
      }
   }
}
// コピペ
void ifft(v<mm>& a) {
   ll n = ssize(a), lg = __lg(n);
   static auto z = [] {
      v<mm> z(30);
      mm s = 1;
      for(ll i = 2; i < 32; i++) {  // g を逆数に
         z[i - 2] = s * g.inv().pow(mod >> i);
         s *= g.pow(mod >> i);
      }
      return z;
   }();
   for(ll l = lg; l--;) {  // 逆順に
      ll w = 1 << (lg - l - 1);
      mm s = 1;
      rep(k, 1 << l) {
         ll o = k << (lg - l);
         for(ll i = o; i < o + w; i++) {
            mm x = a[i], y = a[i + w];  // *s を下に移動
            a[i] = x + y;
            a[i + w] = (x - y) * s;
         }
         s *= z[countr_zero<uint64_t>(~k)];
      }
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
   ifft(a);
   a.resize(s);
   return a;
}
