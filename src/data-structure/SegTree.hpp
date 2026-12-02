// セグ木 (一点代入, 区間取得). 既定は min. 和なら op を +, e を 0 にする
struct SegTree {
   ll op(ll a, ll b) { return min(a, b); }
   ll e() { return inf; }
   ll sz, n = 1;
   vl d;
   SegTree(ll sz) : sz(sz) {
      while(n < sz) n *= 2;
      d.assign(2 * n, e());
   }
   void set(ll i, ll x) {
      d[i += n] = x;
      while(i /= 2) d[i] = op(d[2 * i], d[2 * i + 1]);
   }
   ll get(ll i) { return d[i + n]; }
   ll prod(ll l, ll r) {  // [l, r)
      ll a = e(), b = e();
      for(l += n, r += n; l < r; l /= 2, r /= 2) {
         if(l & 1) a = op(a, d[l++]);
         if(r & 1) b = op(d[--r], b);
      }
      return op(a, b);
   }
   // f(prod(l, r)) が true の最大の r. f(e()) = true で, f は単調なこと
   ll max_right(ll l, auto f) {
      if(l == sz) return sz;
      ll s = e();
      l += n;
      do {
         while(l % 2 == 0) l /= 2;
         if(!f(op(s, d[l]))) {
            while(l < n) {
               l *= 2;
               if(f(op(s, d[l]))) s = op(s, d[l++]);
            }
            return l - n;
         }
         s = op(s, d[l++]);
      } while((l & -l) != l);
      return sz;
   }
   // f(prod(l, r)) が true の最小の l
   ll min_left(ll r, auto f) {
      if(r == 0) return 0;
      ll s = e();
      r += n;
      do {
         r--;
         while(r > 1 && r % 2) r /= 2;
         if(!f(op(d[r], s))) {
            while(r < n) {
               r = 2 * r + 1;
               if(f(op(d[r], s))) s = op(d[r--], s);
            }
            return r + 1 - n;
         }
         s = op(d[r], s);
      } while((r & -r) != r);
      return 0;
   }
};
