// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/algorithm/BinarySearch.hpp"

int main() {
   mt19937 rnd(1);
   rep(trial, 10000) {
      ll lo = ll(rnd() % 100) - 50, hi = lo + ll(rnd() % 100) + 1, b = lo + 1 + ll(rnd() % (hi - lo));
      // [lo, hi] で x >= b が true. lo は false, hi は true の番兵
      assert(bin_search(hi, lo, [&](ll x) { return x >= b; }) == b);
      assert(bin_search(lo, hi, [&](ll x) { return x < b; }) == b - 1);
   }
   assert(bin_search(0, 2000000000, [](ll x) { return x * x <= 1000000; }) == 1000);
   ll a, c;
   cin >> a >> c;
   cout << a + c << '\n';
}
