// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_2_D
// competitive-verifier: ERROR 1e-8
#include "test/template.hpp"
#include "src/geometry/Geometry.hpp"

Pt in() {
   ld x, y;
   cin >> x >> y;
   return {x, y};
}
int main() {
   ll Q;
   cin >> Q;
   cout << fixed << setprecision(10);
   while(Q--) {
      Pt a = in(), b = in(), c = in(), d = in();
      cout << dist_ss(a, b, c, d) << '\n';
   }
}
