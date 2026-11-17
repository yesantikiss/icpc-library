struct HLD {
   vl par, dep, sz, in, head, id;  // id[in[x]] = x
   HLD(const vv<ll>& g, ll r = 0) {
      ll n = ssize(g);
      par.assign(n, -1), dep = sz = in = head = id = vl(n);
      vl ord{r}, h(n, -1);
      par[r] = r;
      rep(i, ssize(ord)) foreach(y, g[ord[i]]) if(par[y] < 0) {
         par[y] = ord[i], dep[y] = dep[ord[i]] + 1;
         ord.push_back(y);
      }
      rrep(i, ssize(ord)) {
         ll x = ord[i], p = par[x];
         sz[x]++;
         if(x == r) continue;
         sz[p] += sz[x];
         if(h[p] < 0 || sz[h[p]] < sz[x]) h[p] = x;
      }
      ll t = 0;
      vl st{r};
      while(ssize(st)) {
         ll x = st.back();
         st.pop_back();
         head[x] = x;
         for(; x >= 0; x = h[x]) {
            id[t] = x, in[x] = t++;
            if(h[x] >= 0) head[h[x]] = head[x];
            foreach(y, g[x])
               if(y != par[x] && y != h[x]) st.push_back(y);
         }
      }
   }
   ll lca(ll a, ll b) {
      while(head[a] != head[b]) dep[head[a]] > dep[head[b]] ? a = par[head[a]] : b = par[head[b]];
      return dep[a] < dep[b] ? a : b;
   }
   ll dist(ll a, ll b) { return dep[a] + dep[b] - dep[lca(a, b)] * 2; }
   ll la(ll a, ll k) {  // a の k 個上の祖先 (k <= dep[a])
      while(in[a] - in[head[a]] < k) k -= in[a] - in[head[a]] + 1, a = par[head[a]];
      return id[in[a] - k];
   }
   ll jump(ll a, ll b, ll k) {  // a → b のパスで k 番目の頂点 (なければ -1)
      ll c = lca(a, b), d = dist(a, b);
      if(k > d) return -1;
      return k <= dep[a] - dep[c] ? la(a, k) : la(b, d - k);
   }
   // a → b のパスを [l, r) に分けて順に f(l, r, rev) を呼ぶ. rev なら r-1, ..., l の順に読む
   // e = 1 なら辺 (辺は深い方の頂点に載せる). l == r のこともある
   template<class F> void path(ll a, ll b, bool e, F f) {
      v<pair<ll, ll>> R;
      while(head[a] != head[b]) {
         if(dep[head[a]] > dep[head[b]]) f(in[head[a]], in[a] + 1, true), a = par[head[a]];
         else R.emplace_back(in[head[b]], in[b] + 1), b = par[head[b]];
      }
      if(dep[a] > dep[b]) f(in[b] + e, in[a] + 1, true);
      else f(in[a] + e, in[b] + 1, false);
      rrep(i, ssize(R)) f(R[i].first, R[i].second, false);
   }
};
