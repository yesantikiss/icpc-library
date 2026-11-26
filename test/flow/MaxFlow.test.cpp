// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/courses/library/5/GRL/6/GRL_6_A
#include "test/template.hpp"
#include "src/flow/MaxFlow.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, M;
   cin >> N >> M;
   MaxFlow g(N);
   rep(i, M) {
      ll a, b, c;
      cin >> a >> b >> c;
      g.add_edge(a, b, c);
   }
   cout << g.flow(0, N - 1) << '\n';
}
