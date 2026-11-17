// competitive-verifier: PROBLEM https://onlinejudge.u-aizu.ac.jp/problems/CGL_1_C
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
   map<ll, string> s{
       {1, "COUNTER_CLOCKWISE"}, {-1, "CLOCKWISE"}, {2, "ONLINE_BACK"}, {-2, "ONLINE_FRONT"}, {0, "ON_SEGMENT"}};
   while(Q--) cout << s[ccw(a, b, in())] << '\n';
}
