// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/courses/library/5/GRL/3/GRL_3_A
#include "test/template.hpp"
#include "src/graph/LowLink.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, M;
   cin >> N >> M;
   v<pair<ll, ll>> es(M);
   foreach(e, es) cin >> e.first >> e.second;
   LowLink L(N, es);
   rep(x, N) if(L.art[x]) cout << x << '\n';
}
