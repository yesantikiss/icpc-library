// 多角形は頂点を順に並べた v<Pt>. Geometry.hpp が必要
ld area(const v<Pt>& p) {  // 反時計回りなら正
   ld s = 0;
   rep(i, ssize(p)) s += cross(p[i], p[(i + 1) % ssize(p)]);
   return s / 2;
}
ll contains(const v<Pt>& p, Pt q) {  // 2: 内部, 1: 辺上, 0: 外部
   bool in = 0;
   rep(i, ssize(p)) {
      Pt a = p[i] - q, b = p[(i + 1) % ssize(p)] - q;
      if(sgn(cross(a, b)) == 0 && sgn(dot(a, b)) <= 0) return 1;
      if(imag(a) > imag(b)) swap(a, b);
      if(imag(a) <= 0 && 0 < imag(b) && cross(a, b) < 0) in = !in;
   }
   return in ? 2 : 0;
}
// 凸包 (反時計回り, 辺上の点は含めない)
v<Pt> convex_hull(v<Pt> p) {
   sort(ALL(p), [](Pt a, Pt b) { return pair(real(a), imag(a)) < pair(real(b), imag(b)); });
   ll n = ssize(p), k = 0;
   if(n < 3) return p;
   v<Pt> h(2 * n);
   auto bad = [&](Pt c) { return sgn(cross(h[k - 1] - h[k - 2], c - h[k - 1])) <= 0; };
   rep(i, n) {
      while(k >= 2 && bad(p[i])) k--;
      h[k++] = p[i];
   }
   for(ll i = n - 2, t = k + 1; i >= 0; i--) {
      while(k >= t && bad(p[i])) k--;
      h[k++] = p[i];
   }
   h.resize(k - 1);
   return h;
}
