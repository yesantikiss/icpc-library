// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/graph/SCC.hpp"

// 到達可能性 (ワーシャルフロイド) と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 3000) {
      ll n = rnd() % 10 + 1, m = rnd() % 25;
      SCC g(n);
      vvl r(n, vl(n));
      rep(i, n) r[i][i] = 1;
      rep(i, m) {
         ll a = rnd() % n, b = rnd() % n;
         g.add_edge(a, b), r[a][b] = 1;
      }
      rep(k, n) rep(i, n) rep(j, n) r[i][j] |= r[i][k] && r[k][j];
      vvl cs = g.scc();
      ll cnt = 0;
      rep(c, ssize(cs)) for(ll x : cs[c]) assert(g.id[x] == c), cnt++;
      assert(cnt == n);
      rep(i, n) rep(j, n) {
         assert((g.id[i] == g.id[j]) == (r[i][j] && r[j][i]));
         if(r[i][j]) assert(g.id[i] <= g.id[j]);  // トポロジカル順
      }
   }
   ll n = 1000000;  // 長いパスでもスタックが溢れない
   SCC g(n);
   rep(i, n - 1) g.add_edge(i, i + 1);
   assert(ssize(g.scc()) == n);
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
