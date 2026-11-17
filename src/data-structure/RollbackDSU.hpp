struct RollbackDSU {
   V<ll> p;            // 根なら -size, それ以外は親
   V<pair<ll, ll>> h;  // 書き換える前の (位置, 値)
   RollbackDSU(ll n) : p(n, -1) {}
   ll leader(ll x) { return p[x] < 0 ? x : leader(p[x]); }
   bool same(ll a, ll b) { return leader(a) == leader(b); }
   ll size(ll x) { return -p[leader(x)]; }
   bool merge(ll a, ll b) {
      a = leader(a), b = leader(b);
      if(p[a] > p[b]) swap(a, b);
      h.emplace_back(a, p[a]);
      h.emplace_back(b, p[b]);
      if(a == b) return false;
      p[a] += p[b];
      p[b] = a;
      return true;
   }
   void undo() {  // 直前の merge を取り消す
      rep(k, 0, 2) {
         auto [i, v] = h.back();
         h.pop_back();
         p[i] = v;
      }
   }
   ll snapshot() { return sz(h); }
   void rollback(ll s) {
      while(sz(h) > s) undo();
   }
};
