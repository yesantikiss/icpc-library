// 強連結成分分解 (Kosaraju, 非再帰)
struct SCC {
   ll n;
   vvl g, rg;
   vl id;  // scc() 後, id[x]: x の成分番号 (トポロジカル順)
   SCC(ll n) : n(n), g(n), rg(n), id(n, -1) {}
   void add_edge(ll a, ll b) { g[a].push_back(b), rg[b].push_back(a); }
   vvl scc() {  // 成分のリストをトポロジカル順に返す
      vl ord, it(n), vis(n);
      rep(s, n) if(!vis[s]) {
         vl st{s};
         vis[s] = 1;
         while(ssize(st)) {
            ll x = st.back();
            if(it[x] < ssize(g[x])) {
               ll y = g[x][it[x]++];
               if(!vis[y]) vis[y] = 1, st.push_back(y);
            } else ord.push_back(x), st.pop_back();
         }
      }
      vvl res;
      rrep(i, n) {
         ll s = ord[i];
         if(id[s] >= 0) continue;
         id[s] = ssize(res);
         vl c{s};
         rep(j, ssize(c)) for(ll y : rg[c[j]]) if(id[y] < 0) id[y] = id[s], c.push_back(y);
         res.push_back(c);
      }
      return res;
   }
};
