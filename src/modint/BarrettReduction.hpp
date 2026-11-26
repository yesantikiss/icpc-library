struct Barrett {  // mod < 2^32
   ull m, im;
   Barrett(ull mod) : m(mod), im(-1ULL / m + 1) {}
   // input: a * b < 2^64, output: a * b % mod
   ull mul(ull a, ull b) const {
      a *= b;
      ull x = ((__uint128_t)a * im) >> 64;
      a -= x * m;
      if((ll)a < 0) a += m;
      return a;
   }
};
