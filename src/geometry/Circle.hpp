// 円の交点 (0〜2 個). Geometry.hpp が必要
v<Pt> isec_cl(Pt c, ld r, Pt a, Pt b) {  // 円 (c, r) と直線 ab
   Pt h = proj(a, b, c);
   ld d = r * r - norm(h - c);
   if(sgn(d) < 0) return {};
   if(sgn(d) == 0) return {h};
   Pt e = (b - a) / abs(b - a) * sqrt(d);
   return {h - e, h + e};
}
v<Pt> isec_cc(Pt c1, ld r1, Pt c2, ld r2) {  // 円 (c1, r1) と円 (c2, r2)
   ld d = abs(c2 - c1);
   if(sgn(d) == 0 || sgn(d - r1 - r2) > 0 || sgn(d - abs(r1 - r2)) < 0) return {};
   ld x = (d * d + r1 * r1 - r2 * r2) / (2 * d), y = sqrt(max(r1 * r1 - x * x, ld(0)));
   Pt e = (c2 - c1) / d, m = c1 + e * x;
   if(sgn(y) == 0) return {m};
   return {m - e * Pt(0, y), m + e * Pt(0, y)};
}
