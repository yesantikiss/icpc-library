// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/geometry/Geometry.hpp"
#include "src/geometry/Polygon.hpp"
#include "src/geometry/Circle.hpp"

// 小さい整数座標で, 素朴な方法と比べる
mt19937 rnd(1);
Pt rp(ll w = 4) { return Pt(ll(rnd() % (2 * w + 1)) - w, ll(rnd() % (2 * w + 1)) - w); }
bool on_seg(Pt a, Pt b, Pt p) { return ccw(a, b, p) == 0; }
int main() {
   rep(trial, 20000) {
      Pt a = rp(), b = rp(), c = rp(), d = rp();
      if(a == b || c == d) continue;
      // 線分を細かく刻んで距離と交差を調べる
      ld md = 1e18;
      rep(i, 201) {
         Pt p = a + (b - a) * ld(i / 200.0);
         chmin(md, dist_ps(c, d, p));
         assert(dist_ps(c, d, p) <= abs(p - c) + 1e-9);
      }
      ld ds = dist_ss(a, b, c, d);
      assert(ds <= md + 1e-9 && md <= ds + 0.1);
      assert(isec_ss(a, b, c, d) == (sgn(ds) == 0));
      assert(isec_ss(a, b, c, d) == isec_ss(d, c, b, a));
      if(sgn(cross(b - a, d - c))) {
         Pt p = cross_pt(a, b, c, d);
         assert(sgn(cross(b - a, p - a)) == 0 && sgn(cross(d - c, p - c)) == 0);
         assert(isec_ss(a, b, c, d) == (on_seg(a, b, p) && on_seg(c, d, p)));
      }
      // 円
      ld r1 = rnd() % 5 + 1, r2 = rnd() % 5 + 1;
      for(Pt p : isec_cl(c, r1, a, b)) assert(abs(abs(p - c) - r1) < 1e-9 && sgn(cross(b - a, p - a)) == 0);
      if(sgn(dist_ps(a, b, c) - r1) < 0 && on_seg(a, b, c)) assert(ssize(isec_cl(c, r1, a, b)) == 2);
      auto q = isec_cc(c, r1, d, r2);
      for(Pt p : q) assert(abs(abs(p - c) - r1) < 1e-9 && abs(abs(p - d) - r2) < 1e-9);
      ld e = abs(d - c);
      ll want = e > r1 + r2 + 1e-9 || e < abs(r1 - r2) - 1e-9             ? 0
                : abs(e - r1 - r2) < 1e-9 || abs(e - abs(r1 - r2)) < 1e-9 ? 1
                                                                          : 2;
      assert(ssize(q) == want);
   }
   rep(trial, 3000) {
      // 凸包: 全点が内部か辺上にあり, 頂点は元の点で, 3 点が一直線に並ばない
      ll n = rnd() % 12 + 1;
      v<Pt> p(n);
      rep(i, n) p[i] = rp(3);
      v<Pt> h = convex_hull(p);
      ll k = ssize(h);
      if(k >= 3) {
         assert(area(h) > 0);
         rep(i, k) assert(ccw(h[i], h[(i + 1) % k], h[(i + 2) % k]) == 1);
         for(Pt x : p) assert(contains(h, x) >= 1);
         for(Pt x : h) assert(count(ALL(p), x));
         // 多角形の内外判定と面積: 格子点を数える (ピックの定理 S = i + b/2 - 1)
         ll in = 0, bd = 0;
         for(ll x = -3; x <= 3; x++)
            for(ll y = -3; y <= 3; y++) {
               ll t = contains(h, Pt(x, y));
               in += t == 2, bd += t == 1;
            }
         assert(abs(area(h) - (in + bd / 2.0 - 1)) < 1e-9);
      }
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
