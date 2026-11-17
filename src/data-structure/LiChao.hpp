// 最小値の Li Chao Tree (x は [lo, hi) の整数). 最大値なら a, b を -1 倍して入れる
struct LiChao {
   struct Line {
      ll a, b;
      ll f(ll x) { return a * x + b; }
   };
   ll lo, hi;
   v<Line> ln{{0, inf}};
   v<array<ll, 2>> ch{{-1, -1}};
   LiChao(ll lo, ll hi) : lo(lo), hi(hi) {}
   ll child(ll x, ll k) {
      if(ch[x][k] < 0) {
         ch[x][k] = ssize(ln);
         ln.push_back({0, inf}), ch.push_back({-1, -1});
      }
      return ch[x][k];
   }
   void add(Line g, ll x, ll l, ll r) {  // 頂点 x (区間 [l, r)) に g を入れる
      while(true) {
         ll m = l + (r - l) / 2;
         bool bl = g.f(l) < ln[x].f(l), br = g.f(r - 1) < ln[x].f(r - 1), bm = g.f(m) < ln[x].f(m);
         if(bl == br) {  // どちらかが全体で良い
            if(bl) ln[x] = g;
            return;
         }
         if(bm) swap(g, ln[x]);
         if(bl != bm) x = child(x, 0), r = m;
         else x = child(x, 1), l = m;
      }
   }
   void add(ll a, ll b) { add({a, b}, 0, lo, hi); }                  // 直線 ax + b
   void add(ll a, ll b, ll L, ll R, ll x = 0, ll l = 0, ll r = 0) {  // 線分 (x が [L, R) の範囲)
      if(!x) l = lo, r = hi;
      if(R <= l || r <= L) return;
      if(L <= l && r <= R) return add({a, b}, x, l, r);
      ll m = l + (r - l) / 2;
      if(L < m) add(a, b, L, R, child(x, 0), l, m);
      if(m < R) add(a, b, L, R, child(x, 1), m, r);
   }
   ll get(ll x) {  // 直線がなければ inf
      ll res = inf, i = 0, l = lo, r = hi;
      while(i >= 0) {
         chmin(res, ln[i].f(x));
         ll m = l + (r - l) / 2;
         if(x < m) i = ch[i][0], r = m;
         else i = ch[i][1], l = m;
      }
      return res;
   }
};
