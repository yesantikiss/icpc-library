// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_2_B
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
   while(Q--) {
      Pt a = in(), b = in(), c = in(), d = in();
      cout << isec_ss(a, b, c, d) << '\n';
   }
}
