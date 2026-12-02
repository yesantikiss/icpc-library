// 2-SAT. SCC.hpp が必要. 頂点 2i + f が「x_i = f」
struct TwoSAT {
   ll n;
   SCC g;
   v<bool> ans;
   TwoSAT(ll n) : n(n), g(2 * n), ans(n) {}
   void add_clause(ll i, bool f, ll j, bool h) {  // (x_i = f) or (x_j = h)
      g.add_edge(2 * i + !f, 2 * j + h);
      g.add_edge(2 * j + !h, 2 * i + f);
   }
   bool satisfiable() {
      g.scc();
      rep(i, n) {
         if(g.id[2 * i] == g.id[2 * i + 1]) return 0;
         ans[i] = g.id[2 * i] < g.id[2 * i + 1];
      }
      return 1;
   }
   v<bool> answer() { return ans; }
};
