// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/two_sat
#include "test/template.hpp"
#include "src/graph/SCC.hpp"
#include "src/graph/TwoSAT.hpp"

int main() {
   string s;
   ll n, m;
   cin >> s >> s >> n >> m;
   TwoSAT ts(n);
   rep(i, m) {
      ll a, b, z;
      cin >> a >> b >> z;
      ts.add_clause(abs(a) - 1, a > 0, abs(b) - 1, b > 0);
   }
   if(!ts.satisfiable()) {
      cout << "s UNSATISFIABLE\n";
      return 0;
   }
   cout << "s SATISFIABLE\nv";
   auto x = ts.answer();
   rep(i, n) cout << ' ' << (x[i] ? i + 1 : -(i + 1));
   cout << " 0\n";
}
