// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_3_A
#include "test/template.hpp"
#include "src/geometry/Geometry.hpp"
#include "src/geometry/Polygon.hpp"

Pt in() {
   ld x, y;
   cin >> x >> y;
   return {x, y};
}
int main() {
   ll n;
   cin >> n;
   v<Pt> p(n);
   rep(i, n) p[i] = in();
   cout << fixed << setprecision(1) << area(p) << '\n';
}
