// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_7_E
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
   ld r1, r2;
   Pt c1 = in();
   cin >> r1;
   Pt c2 = in();
   cin >> r2;
   cout << fixed << setprecision(10);
   v<Pt> q = isec_cc(c1, r1, c2, r2);
   sort(ALL(q), [](Pt a, Pt b) { return pair(real(a), imag(a)) < pair(real(b), imag(b)); });
   if(ssize(q) == 1) q.push_back(q[0]);
   cout << q[0].real() << ' ' << q[0].imag() << ' ' << q[1].real() << ' ' << q[1].imag() << '\n';
}
