// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_3_C
#include "test/template.hpp"
#include "src/geometry/Geometry.hpp"
#include "src/geometry/Polygon.hpp"

Pt in() {
   ld x, y;
   cin >> x >> y;
   return {x, y};
}
int main() {
   ll n, Q;
   cin >> n;
   v<Pt> p(n);
   rep(i, n) p[i] = in();
   cin >> Q;
   while(Q--) cout << contains(p, in()) << '\n';
}
