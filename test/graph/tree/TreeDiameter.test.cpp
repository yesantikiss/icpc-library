// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/graph/tree/TreeDiameter.hpp"

// 全点から BFS した最大距離と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 1000) {
      ll n = rnd() % 12 + 1;
      vvl g(n);
      for(ll i = 1; i < n; i++) {
         ll p = rnd() % i;
         g[p].push_back(i);
         g[i].push_back(p);
      }
      ll best = 0;
      rep(s, n) {
         vl d(n, -1);
         d[s] = 0;
         vl q{s};
         rep(i, ssize(q)) foreach(y, g[q[i]]) if(d[y] < 0) d[y] = d[q[i]] + 1, q.push_back(y);
         chmax(best, *max_element(ALL(d)));
      }
      auto p = diameter(g);
      assert(ssize(p) - 1 == best);
      rep(i, ssize(p) - 1) assert(count(ALL(g[p[i]]), p[i + 1]));
   }
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
