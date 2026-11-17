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
