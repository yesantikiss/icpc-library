// 遅延セグ木 (区間作用, 区間取得). 既定は区間加算・区間 min
// 区間和なら S = {和, 長さ} の pair にして, mapping で 和 += f * 長さ
struct LazySegTree {
   using S = ll;
   using F = ll;
   S op(S a, S b) { return min(a, b); }
   S e() { return inf; }
   S mapping(F f, S x) { return x + f; }
   F composition(F f, F g) { return f + g; }  // g のあとに f
   F id() { return 0; }
   ll n;
   v<S> d;
   v<F> lz;
   LazySegTree(v<S> a) : n(ssize(a)), d(4 * n), lz(4 * n, id()) { build(a, 1, 0, n); }
   void build(v<S>& a, ll k, ll l, ll r) {
      if(r - l == 1) return void(d[k] = a[l]);
      ll m = (l + r) / 2;
      build(a, 2 * k, l, m), build(a, 2 * k + 1, m, r);
      d[k] = op(d[2 * k], d[2 * k + 1]);
   }
   void put(ll k, F f) { d[k] = mapping(f, d[k]), lz[k] = composition(f, lz[k]); }
   void push(ll k) { put(2 * k, lz[k]), put(2 * k + 1, lz[k]), lz[k] = id(); }
   void apply(ll a, ll b, F f, ll k = 1, ll l = 0, ll r = -1) {  // [a, b) に f
      if(r < 0) r = n;
      if(b <= l || r <= a) return;
      if(a <= l && r <= b) return put(k, f);
      push(k);
      ll m = (l + r) / 2;
      apply(a, b, f, 2 * k, l, m), apply(a, b, f, 2 * k + 1, m, r);
      d[k] = op(d[2 * k], d[2 * k + 1]);
   }
   S prod(ll a, ll b, ll k = 1, ll l = 0, ll r = -1) {  // [a, b)
      if(r < 0) r = n;
      if(b <= l || r <= a) return e();
      if(a <= l && r <= b) return d[k];
      push(k);
      ll m = (l + r) / 2;
      return op(prod(a, b, 2 * k, l, m), prod(a, b, 2 * k + 1, m, r));
   }
};
