// クエリ [l, r) を並べ替え, add(i) / del(i) で区間を伸び縮みさせて out(クエリ番号) を呼ぶ
template<class A, class D, class O> void mo(ll n, const v<pair<ll, ll>>& qs, A add, D del, O out) {
   ll q = ssize(qs);
   if(!q) return;
   ll B = max(1LL, ll(n / sqrt(q)));
   vl id(q);
   iota(ALL(id), 0);
   sort(ALL(id), [&](ll a, ll b) {
      ll x = qs[a].first / B, y = qs[b].first / B;
      if(x != y) return x < y;
      return x & 1 ? qs[a].second > qs[b].second : qs[a].second < qs[b].second;
   });
   ll l = 0, r = 0;
   foreach(i, id) {
      auto [L, R] = qs[i];
      while(l > L) add(--l);
      while(r < R) add(r++);
      while(l < L) del(l++);
      while(r > R) del(--r);
      out(i);
   }
}
