// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/courses/library/5/GRL/6/GRL_6_B
#include "test/template.hpp"
#include "src/flow/MinCostFlow.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, M, F;
   cin >> N >> M >> F;
   MinCostFlow g(N);
   rep(i, M) {
      ll a, b, c, d;
      cin >> a >> b >> c >> d;
      g.add_edge(a, b, c, d);
   }
   auto [f, c] = g.flow(0, N - 1, F);
   cout << (f == F ? c : -1) << '\n';
}
