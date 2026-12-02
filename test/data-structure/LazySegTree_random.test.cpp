// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/LazySegTree.hpp"

// 素朴な配列と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 300) {
      ll n = rnd() % 20 + 1;
      vl a(n);
      rep(i, n) a[i] = ll(rnd() % 21) - 10;
      LazySegTree st(a);
      rep(q, 100) {
         ll l = rnd() % (n + 1), r = rnd() % (n + 1), x = ll(rnd() % 21) - 10;
         if(l > r) swap(l, r);
         st.apply(l, r, x);
         for(ll j = l; j < r; j++) a[j] += x;
         rep(L, n + 1) for(ll R = L; R <= n; R++) {
            ll m = inf;
            for(ll j = L; j < R; j++) chmin(m, a[j]);
            assert(st.prod(L, R) == m);
         }
      }
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
