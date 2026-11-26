struct MaxFlow {  // Dinic O(V^2 E), 二部マッチングは O(E √V)
   struct E {
      ll to, cap, rev;
   };
   vv<E> g;
   vl lv, it;
   v<pair<ll, ll>> pos;
   MaxFlow(ll n) : g(n) {}
   ll add_edge(ll a, ll b, ll c) {  // 辺番号を返す
      ll i = ssize(g[a]), j = ssize(g[b]) + (a == b);
      pos.emplace_back(a, i);
      g[a].push_back({b, c, j});
      g[b].push_back({a, 0, i});
      return ssize(pos) - 1;
   }
   ll get_flow(ll id) {  // 辺 id に流れている量
      auto [a, i] = pos[id];
      E& e = g[a][i];
      return g[e.to][e.rev].cap;
   }
   ll dfs(ll x, ll t, ll f) {
      if(x == t) return f;
      for(ll& i = it[x]; i < ssize(g[x]); i++) {
         E& e = g[x][i];
         if(e.cap > 0 && lv[e.to] == lv[x] + 1) {
            ll d = dfs(e.to, t, min(f, e.cap));
            if(d > 0) {
               e.cap -= d, g[e.to][e.rev].cap += d;
               return d;
            }
         }
      }
      return 0;
   }
   ll flow(ll s, ll t) {
      ll res = 0;
      while(1) {
         lv.assign(ssize(g), -1);
         lv[s] = 0;
         queue<ll> q;
         q.push(s);
         while(ssize(q)) {
            ll x = q.front();
            q.pop();
            foreach(e, g[x])
               if(e.cap > 0 && lv[e.to] < 0) {
                  lv[e.to] = lv[x] + 1;
                  q.push(e.to);
               }
         }
         if(lv[t] < 0) return res;
         it.assign(ssize(g), 0);
         while(ll f = dfs(s, t, inf)) res += f;
      }
   }
   // flow の後: lv[x] >= 0 なら x は s 側 (最小カットのうち s 側が最小のもの)
};
