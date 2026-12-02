using Pt = complex<ld>;
const ld EPS = 1e-10;
ll sgn(ld x) { return (x > EPS) - (x < -EPS); }
ld dot(Pt a, Pt b) { return real(conj(a) * b); }
ld cross(Pt a, Pt b) { return imag(conj(a) * b); }
Pt proj(Pt a, Pt b, Pt p) { return a + (b - a) * real((p - a) / (b - a)); }  // 直線 ab への射影
Pt refl(Pt a, Pt b, Pt p) { return a + conj((p - a) / (b - a)) * (b - a); }  // 直線 ab で反転
// a → b から見た p の位置. 1: 左, -1: 右, 2: a の後ろ, -2: b の先, 0: 線分 ab 上
ll ccw(Pt a, Pt b, Pt p) {
   b -= a, p -= a;
   if(sgn(cross(b, p))) return sgn(cross(b, p));
   if(sgn(dot(b, p)) < 0) return 2;
   if(sgn(norm(p) - norm(b)) > 0) return -2;
   return 0;
}
// 線分 ab と cd が交わるか (端で触れるのも含む)
bool isec_ss(Pt a, Pt b, Pt c, Pt d) { return ccw(a, b, c) * ccw(a, b, d) <= 0 && ccw(c, d, a) * ccw(c, d, b) <= 0; }
// 直線 ab と cd の交点 (平行でないこと)
Pt cross_pt(Pt a, Pt b, Pt c, Pt d) { return a + (b - a) * cross(c - a, d - c) / cross(b - a, d - c); }
ld dist_ps(Pt a, Pt b, Pt p) {  // 線分 ab と点 p
   if(sgn(dot(b - a, p - a)) < 0) return abs(p - a);
   if(sgn(dot(a - b, p - b)) < 0) return abs(p - b);
   return abs(cross(b - a, p - a)) / abs(b - a);
}
ld dist_ss(Pt a, Pt b, Pt c, Pt d) {  // 線分 ab と線分 cd
   if(isec_ss(a, b, c, d)) return 0;
   return min({dist_ps(a, b, c), dist_ps(a, b, d), dist_ps(c, d, a), dist_ps(c, d, b)});
}
