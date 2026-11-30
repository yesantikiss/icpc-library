// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/WaveletMatrix.hpp"

// 区間をソートする素朴な実装と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 1000) {
      ll n = rnd() % 12 + 1, M = trial % 2 ? 20 : 1LL << 30;
      vl a(n);
      foreach(x, a) x = rnd() % M;
      WaveletMatrix wm(a);
      rep(l, n) for(ll r = l + 1; r <= n; r++) {
         vl b(a.begin() + l, a.begin() + r);
         sort(ALL(b));
         rep(k, r - l) assert(wm.kth(l, r, k) == b[k]);
         vl xs = {-1, 0, M - 1, M, inf};
         foreach(x, b) xs.push_back(x), xs.push_back(x + 1);
         foreach(x, xs) assert(wm.less(l, r, x) == lower_bound(ALL(b), x) - b.begin());
      }
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
