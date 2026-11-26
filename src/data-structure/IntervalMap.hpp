// 数直線全体を区間 [l, r) に分けて値を持つ. 隣どうしは違う値になるよう併合する
struct IntervalMap {
   map<ll, ll> m;  // 区間の左端 → 値
   IntervalMap(ll x = 0) { m[-inf] = x; }
   ll get(ll x) { return prev(m.upper_bound(x))->second; }
   void split(ll x) {
      ll y = get(x);
      m[x] = y;
   }
   // [l, r) を x にする. 上書きされる区間ごとに f(l, r, 値) を呼ぶ
   void assign(ll l, ll r, ll x, auto f) {
      if(l >= r) return;
      split(l), split(r);
      auto it = m.find(l);
      while(it->first != r) {
         f(it->first, next(it)->first, it->second);
         it = m.erase(it);
      }
      it = m.emplace(l, x).first;
      if(next(it)->second == x) m.erase(next(it));
      if(it != m.begin() && prev(it)->second == x) m.erase(it);
   }
   void assign(ll l, ll r, ll x) {
      assign(l, r, x, [](ll, ll, ll) {});
   }
};
