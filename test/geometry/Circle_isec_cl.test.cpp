// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_7_D
// competitive-verifier: ERROR 1e-6
#include "test/template.hpp"
#include "src/geometry/Geometry.hpp"
#include "src/geometry/Circle.hpp"

Pt in() {
   ld x, y;
   cin >> x >> y;
   return {x, y};
}
int main() {
   Pt c = in();
   ld r;
   ll Q;
   cin >> r >> Q;
   cout << fixed << setprecision(10);
   while(Q--) {
      Pt a = in(), b = in();
      v<Pt> q = isec_cl(c, r, a, b);
      sort(ALL(q), [](Pt a, Pt b) { return pair(real(a), imag(a)) < pair(real(b), imag(b)); });
      if(ssize(q) == 1) q.push_back(q[0]);
      cout << q[0].real() << ' ' << q[0].imag() << ' ' << q[1].real() << ' ' << q[1].imag() << '\n';
   }
}
