// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/courses/library/5/GRL/3/GRL_3_B
#include "test/template.hpp"
#include "src/graph/LowLink.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, M;
   cin >> N >> M;
   v<pair<ll, ll>> es(M);
   foreach(e, es) cin >> e.first >> e.second;
   LowLink L(N, es);
   v<pair<ll, ll>> res;
   rep(i, M) if(L.bridge[i]) res.emplace_back(minmax(es[i].first, es[i].second));
   sort(ALL(res));
   foreach(e, res) cout << e.first << ' ' << e.second << '\n';
}
