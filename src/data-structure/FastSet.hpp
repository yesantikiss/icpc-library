const ull B = 64;
struct FastSet {
   ull n;
   v<v<ull>> a;
   FastSet(ull n_) : n(n_) {
      do a.emplace_back(n_ = (n_ + B - 1) / B);
      while(n_ > 1);
   }
   // bool operator[](ll i) const { return a[0][i / B] >> (i % B) & 1; }
   void set(ll i) {
      foreach(w, a) {
         w[i / B] |= 1ULL << (i % B);
         i /= B;
      }
   }
   void reset(ll i) {
      foreach(w, a) {
         w[i / B] &= ~(1ULL << (i % B));
         if(w[i / B]) break;
         i /= B;
      }
   }
   ll next(ll i) {  // i を超える最⼩の要素
      rep(h, ssize(a)) {
         i++;
         if(i / B >= ssize(a[h])) break;
         ull d = a[h][i / B] >> (i % B);
         if(d) {
            i += countr_zero(d);
            while(h--) i = i * B + countr_zero(a[h][i]);
            return i;
         }
         i /= B;
      }
      return n;
   }
   ll prev(ll i) {  // i より小さい最⼤の要素
      rep(h, ssize(a)) {
         i--;
         if(i < 0) break;
         ull d = a[h][i / B] << (~i % B);
         if(d) {
            i -= countl_zero(d);
            while(h--) i = i * B + __lg(a[h][i]);
            return i;
         }
         i /= B;
      }
      return -1;
   }
};
