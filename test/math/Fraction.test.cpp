// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/math/Fraction.hpp"

int main() {
   mt19937 rnd(1);
   auto r = [&] { return ll(rnd() % 41) - 20; };
   rep(trial, 100000) {
      ll a = r(), b = r(), c = r(), d = r();
      if(!b || !d) continue;
      Frac x(a, b), y(c, d);
      assert(x.b > 0 && gcd(x.a, x.b) == 1);
      assert(x + y == Frac(a * d + b * c, b * d));
      assert(x - y == Frac(a * d - b * c, b * d));
      assert(x * y == Frac(a * c, b * d));
      if(c) assert(x / y == Frac(a * d, b * c));
      assert((x < y) == ((ld)a / b < (ld)c / d));
      assert((x == y) == (a * d == b * c));
   }
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
