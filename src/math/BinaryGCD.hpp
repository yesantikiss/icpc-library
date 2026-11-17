ull ctz(ull x) { return countr_zero(x); }
ull binary_gcd(ull x, ull y) {
   if(!x || !y) return x | y;
   ull n = ctz(x), m = ctz(y);
   x >>= n, y >>= m;
   while(x != y) {
      if(x > y) x = (x - y) >> ctz(x - y);
      else y = (y - x) >> ctz(y - x);
   }
   return x << min(n, m);
}
