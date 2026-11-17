// 永続セグ木 (一点代入, 区間和). 頂点 0 は全部 0 の版. 和以外なら + と 0 を変える
struct PersistentSegTree {
   ll n;
   vl val{0}, L{0}, R{0};
   PersistentSegTree(ll n) : n(n) {}
   ll make(ll x, ll a, ll b) {
      val.push_back(x), L.push_back(a), R.push_back(b);
      return ssize(val) - 1;
   }
   ll set(ll t, ll i, ll x, ll l = 0, ll r = -1) {  // 版 t の i 番目を x にした版を返す
      if(r < 0) r = n;
      if(r - l == 1) return make(x, 0, 0);
      ll m = (l + r) / 2, a = L[t], b = R[t];
      if(i < m) a = set(a, i, x, l, m);
      else b = set(b, i, x, m, r);
      return make(val[a] + val[b], a, b);
   }
   ll sum(ll t, ll ql, ll qr, ll l = 0, ll r = -1) {  // 版 t の [ql, qr) の和
      if(r < 0) r = n;
      if(qr <= l || r <= ql) return 0;
      if(ql <= l && r <= qr) return val[t];
      ll m = (l + r) / 2;
      return sum(L[t], ql, qr, l, m) + sum(R[t], ql, qr, m, r);
   }
};
