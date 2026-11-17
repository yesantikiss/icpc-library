// 0-indexed, 半開区間 [y1, y2) × [x1, x2)
struct PrefixSum2D {
   V<V<ll>> a;
   PrefixSum2D(ll H, ll W) : a(H + 2, V<ll>(W + 2)) {}
   void add(ll y1, ll x1, ll y2, ll x2, ll v) {  // 長方形加算 (build 前)
      a[y1 + 1][x1 + 1] += v;
      a[y1 + 1][x2 + 1] -= v;
      a[y2 + 1][x1 + 1] -= v;
      a[y2 + 1][x2 + 1] += v;
   }
   void add(ll y, ll x, ll v) { add(y, x, y + 1, x + 1, v); }
   void build() {  // 1 回目で各マスの値, 2 回目で累積和
      rep(k, 0, 2) rep(y, 1, sz(a)) rep(x, 1, sz(a[0])) a[y][x] += a[y - 1][x] + a[y][x - 1] - a[y - 1][x - 1];
   }
   ll sum(ll y1, ll x1, ll y2, ll x2) {  // 長方形和 (build 後)
      return a[y2][x2] - a[y1][x2] - a[y2][x1] + a[y1][x1];
   }
   ll get(ll y, ll x) { return sum(y, x, y + 1, x + 1); }
};
