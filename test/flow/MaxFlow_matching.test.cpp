// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/bipartitematching
#include "test/template.hpp"
#include "src/flow/MaxFlow.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll L, R, M;
   cin >> L >> R >> M;
   MaxFlow g(L + R + 2);
   ll s = L + R, t = s + 1;
   vl a(M), b(M), id(M);
   rep(i, M) {
      cin >> a[i] >> b[i];
      id[i] = g.add_edge(a[i], L + b[i], 1);
   }
   rep(i, L) g.add_edge(s, i, 1);
   rep(i, R) g.add_edge(L + i, t, 1);
   cout << g.flow(s, t) << '\n';
   rep(i, M) if(g.get_flow(id[i])) cout << a[i] << ' ' << b[i] << '\n';
}
