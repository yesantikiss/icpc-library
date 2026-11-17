// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_1_A
// competitive-verifier: ERROR 1e-8
#include "test/template.hpp"
#include "src/geometry/Geometry.hpp"

Pt in() {
   ld x, y;
   cin >> x >> y;
   return {x, y};
}
int main() {
   Pt a = in(), b = in();
   ll Q;
   cin >> Q;
   cout << fixed << setprecision(10);
   while(Q--) {
      Pt p = proj(a, b, in());
      cout << p.real() << ' ' << p.imag() << '\n';
   }
}
