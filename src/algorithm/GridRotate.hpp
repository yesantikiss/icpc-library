// 時計回りに 90° 回す (H × W → W × H)
template<class T> v<T> rot(const v<T>& a) {
   ll H = ssize(a), W = ssize(a[0]);
   v<T> b(W, T(H, a[0][0]));
   rep(i, H) rep(j, W) b[j][H - 1 - i] = a[i][j];
   return b;
}
