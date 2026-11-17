// 時計回りに 90° 回す (H × W → W × H)
template<class T> V<T> rot(const V<T>& a) {
   ll H = sz(a), W = sz(a[0]);
   V<T> b(W, T(H, a[0][0]));
   rep(i, 0, H) rep(j, 0, W) b[j][H - 1 - i] = a[i][j];
   return b;
}
