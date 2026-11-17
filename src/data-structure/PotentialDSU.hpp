struct PotentialDSU {
   v<ll> p, d;  // p: 根なら -size, d[x] = pot[x] - pot[p[x]]
   PotentialDSU(ll n) : p(n, -1), d(n) {}
   ll leader(ll x) {
      if(p[x] < 0) return x;
      ll r = leader(p[x]);
      d[x] += d[p[x]];
      return p[x] = r;
   }
   bool same(ll a, ll b) { return leader(a) == leader(b); }
   ll size(ll x) { return -p[leader(x)]; }
   ll pot(ll x) {  // pot[x] - pot[根]
      leader(x);
      return d[x];
   }
   ll diff(ll a, ll b) { return pot(b) - pot(a); }  // pot[b] - pot[a]
   bool merge(ll a, ll b, ll w) {                   // pot[b] - pot[a] = w を追加
      w += pot(a) - pot(b);
      a = leader(a), b = leader(b);
      if(a == b) return false;
      if(p[a] > p[b]) swap(a, b), w = -w;
      p[a] += p[b];
      p[b] = a;
      d[b] = w;
      return true;
   }
};
