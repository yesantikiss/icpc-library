struct MinCostFlow {  // 主双対法 O(F E log V), cost >= 0
   struct E {
      ll to, cap, cost, rev;
   };
   vv<E> g;
   MinCostFlow(ll n) : g(n) {}
   void add_edge(ll a, ll b, ll cap, ll cost) {
      ll i = ssize(g[a]), j = ssize(g[b]) + (a == b);
      g[a].push_back({b, cap, cost, j});
      g[b].push_back({a, 0, -cost, i});
   }
   pair<ll, ll> flow(ll s, ll t, ll f = inf) {  // (流せた量, そのときの最小コスト)
      ll n = ssize(g), F = 0, C = 0;
      vl h(n), d(n), pv(n), pe(n);
      while(F < f) {
         d.assign(n, inf);
         d[s] = 0;
         priority_queue<pair<ll, ll>, v<pair<ll, ll>>, greater<>> q;
         q.emplace(0, s);
         while(ssize(q)) {
            auto [c, x] = q.top();
            q.pop();
            if(d[x] < c) continue;
            rep(i, ssize(g[x])) {
               E& e = g[x][i];
               if(e.cap > 0 && chmin(d[e.to], c + e.cost + h[x] - h[e.to])) {
                  pv[e.to] = x, pe[e.to] = i;
                  q.emplace(d[e.to], e.to);
               }
            }
         }
         if(d[t] == inf) break;
         rep(x, n) if(d[x] < inf) h[x] += d[x];
         ll a = f - F;
         for(ll x = t; x != s; x = pv[x]) chmin(a, g[pv[x]][pe[x]].cap);
         for(ll x = t; x != s; x = pv[x]) {
            E& e = g[pv[x]][pe[x]];
            e.cap -= a, g[x][e.rev].cap += a;
         }
         F += a, C += a * (h[t] - h[s]);
      }
      return {F, C};
   }
};
