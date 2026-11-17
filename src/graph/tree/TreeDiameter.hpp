// 木の直径のパス (頂点列) を返す
vl diameter(const vv<ll>& g) {
   ll n = ssize(g);
   vl d, p;
   auto bfs = [&](ll s) {
      d.assign(n, -1), p.assign(n, -1);
      d[s] = 0;
      vl q{s};
      rep(i, ssize(q)) foreach(y, g[q[i]]) if(d[y] < 0) {
         d[y] = d[q[i]] + 1, p[y] = q[i];
         q.push_back(y);
      }
      return q.back();
   };
   vl res;
   for(ll x = bfs(bfs(0)); x >= 0; x = p[x]) res.push_back(x);
   return res;
}
