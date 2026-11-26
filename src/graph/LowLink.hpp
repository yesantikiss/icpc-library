struct LowLink {                    // 無向グラフ (多重辺・非連結 OK)
   vv<pair<ll, ll>> g;              // (行き先, 辺番号)
   vl ord, low, art, bridge, comp;  // art[x]: 関節点か, bridge[i]: 辺 i が橋か
   ll t = 0, k = 0;                 // comp[x]: 二重辺連結成分の番号 (成分数 k)
   LowLink(ll n, const v<pair<ll, ll>>& es) : g(n), ord(n, -1), low(n), art(n), bridge(ssize(es)), comp(n, -1) {
      rep(i, ssize(es)) {
         auto [a, b] = es[i];
         g[a].emplace_back(b, i);
         g[b].emplace_back(a, i);
      }
      rep(x, n) if(ord[x] < 0) dfs(x, -1);
      rep(x, n) if(comp[x] < 0) dfs2(x, k++);
   }
   void dfs(ll x, ll pe) {
      ord[x] = low[x] = t++;
      ll c = 0;
      for(auto [y, i] : g[x])
         if(i != pe) {
            if(ord[y] < 0) {
               dfs(y, i), c++;
               chmin(low[x], low[y]);
               if(low[y] > ord[x]) bridge[i] = 1;
               if(pe >= 0 && low[y] >= ord[x]) art[x] = 1;
            } else chmin(low[x], ord[y]);
         }
      if(pe < 0 && c >= 2) art[x] = 1;
   }
   void dfs2(ll x, ll c) {
      comp[x] = c;
      for(auto [y, i] : g[x])
         if(comp[y] < 0 && !bridge[i]) dfs2(y, c);
   }
};
