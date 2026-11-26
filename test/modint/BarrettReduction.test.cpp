// competitive-verifier: STANDALONE
#include "test/template.hpp"
#include "src/modint/BarrettReduction.hpp"

mt19937 rnd(random_device{}());
int main() {
   rep(i, 1e5) {
      const ull mod = rnd(), a = rnd(), b = rnd(), ans1 = Barrett(mod).mul(a, b), ans2 = a * b % mod;
      if(mod == 0) continue;
      assert(ans1 == ans2);
   }
   puts("Hello World");
}
