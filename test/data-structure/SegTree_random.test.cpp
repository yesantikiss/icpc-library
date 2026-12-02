// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/SegTree.hpp"

// 素朴な配列と比べる (二分探索も含む)
int main() {
   mt19937 rnd(1);
   rep(trial, 300) {
      ll n = rnd() % 20 + 1;
      SegTree st(n);
      vl a(n, inf);
      rep(q, 100) {
         ll i = rnd() % n, x = ll(rnd() % 21) - 10;
         st.set(i, x), a[i] = x;
         rep(j, n) assert(st.get(j) == a[j]);
         rep(l, n + 1) for(ll r = l; r <= n; r++) {
            ll m = inf;
            for(ll j = l; j < r; j++) chmin(m, a[j]);
            assert(st.prod(l, r) == m);
         }
         ll k = ll(rnd() % 21) - 10;
         auto f = [&](ll x) { return x >= k; };
         rep(l, n + 1) {
            ll r = l;
            while(r < n && a[r] >= k) r++;
            assert(st.max_right(l, f) == r);
         }
         rep(r, n + 1) {
            ll l = r;
            while(l > 0 && a[l - 1] >= k) l--;
            assert(st.min_left(r, f) == l);
         }
      }
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
