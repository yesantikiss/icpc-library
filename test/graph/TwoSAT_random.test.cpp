// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/graph/SCC.hpp"
#include "src/graph/TwoSAT.hpp"

// 全探索と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 5000) {
      ll n = rnd() % 6 + 1, m = rnd() % 12;
      TwoSAT ts(n);
      v<tuple<ll, bool, ll, bool>> cl;
      rep(k, m) {
         ll i = rnd() % n, j = rnd() % n;
         bool f = rnd() % 2, h = rnd() % 2;
         ts.add_clause(i, f, j, h), cl.emplace_back(i, f, j, h);
      }
      auto ok = [&](auto x) {
         for(auto [i, f, j, h] : cl)
            if(x[i] != f && x[j] != h) return false;
         return true;
      };
      bool ex = 0;
      rep(s, 1 << n) {
         vl x(n);
         rep(i, n) x[i] = s >> i & 1;
         ex |= ok(x);
      }
      assert(ts.satisfiable() == ex);
      if(ex) assert(ok(ts.answer()));
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
