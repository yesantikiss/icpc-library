// 0-indexed, 半開区間 [y1, y2) × [x1, x2)
struct PrefixSum2D {
   v<v<ll>> a;
   PrefixSum2D(ll H, ll W) : a(H + 2, v<ll>(W + 2)) {}
   void add(ll y1, ll x1, ll y2, ll x2, ll w) {  // 長方形加算 (build 前)
      a[y1 + 1][x1 + 1] += w;
      a[y1 + 1][x2 + 1] -= w;
      a[y2 + 1][x1 + 1] -= w;
      a[y2 + 1][x2 + 1] += w;
   }
   void add(ll y, ll x, ll w) { add(y, x, y + 1, x + 1, w); }
   void build() {  // 1 回目で各マスの値, 2 回目で累積和
      rep(k, 2) for(ll y = 1; y < ssize(a); y++) for(ll x = 1; x < ssize(a[0]); x++) a[y][x] +=
          a[y - 1][x] + a[y][x - 1] - a[y - 1][x - 1];
   }
   ll sum(ll y1, ll x1, ll y2, ll x2) {  // 長方形和 (build 後)
      return a[y2][x2] - a[y1][x2] - a[y2][x1] + a[y1][x1];
   }
   ll get(ll y, ll x) { return sum(y, x, y + 1, x + 1); }
};
