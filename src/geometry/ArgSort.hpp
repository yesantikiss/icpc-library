// 整数座標の偏角ソートの比較 (atan2 の順, (-π, π]. 原点は偏角 0 扱い)
bool arg_less(complex<ll> a, complex<ll> b) {
   auto h = [](complex<ll> p) { return p.imag() < 0 ? -1 : p.imag() == 0 && p.real() >= 0 ? 0 : 1; };
   if(h(a) != h(b)) return h(a) < h(b);
   return a.real() * b.imag() - a.imag() * b.real() > 0;
}
