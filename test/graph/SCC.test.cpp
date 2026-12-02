// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/scc
#include "test/template.hpp"
#include "src/graph/SCC.hpp"

int main() {
   ll n, m;
   cin >> n >> m;
   SCC g(n);
   rep(i, m) {
      ll a, b;
      cin >> a >> b;
      g.add_edge(a, b);
   }
   vvl cs = g.scc();
   cout << ssize(cs) << '\n';
   for(auto& c : cs) {
      cout << ssize(c);
      for(ll x : c) cout << ' ' << x;
      cout << '\n';
   }
}
