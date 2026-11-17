// competitive-verifier: STANDALONE
#include "test/template.hpp"
#include "src/math/BinaryGCD.hpp"

int main() {
   mt19937_64 rnd;
   rep(shift, 64) {
      rep(i, (ll)1e5) {
         ull a = rnd() >> shift, b = rnd() >> shift;
         assert(gcd(a, b) == binary_gcd(a, b));
      }
   }
   puts("Hello World");
}
