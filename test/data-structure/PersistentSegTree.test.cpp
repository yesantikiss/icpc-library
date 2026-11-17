// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/PersistentSegTree.hpp"

// 版ごとに配列を丸ごと持つ素朴な実装と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 200) {
      ll n = rnd() % 10 + 1;
      PersistentSegTree st(n);
      vl root{0};
      vvl a{vl(n)};
      rep(q, 50) {
         ll t = rnd() % ssize(root), i = rnd() % n, x = ll(rnd() % 21) - 10;
         root.push_back(st.set(root[t], i, x));
         a.push_back(a[t]);
         a.back()[i] = x;
         ll u = rnd() % ssize(root);
         rep(l, n + 1) for(ll r = l; r <= n; r++) {
            assert(st.sum(root[u], l, r) == accumulate(a[u].begin() + l, a[u].begin() + r, 0LL));
         }
      }
   }
   // 添字が大きくても使える (動的セグ木として)
   PersistentSegTree big(1000000000000000000);
   ll r = big.set(0, 123456789012345678, 5);
   r = big.set(r, 999999999999999999, 7);
   assert(big.sum(r, 0, 1000000000000000000) == 12 && big.sum(r, 123456789012345679, 999999999999999999) == 0);
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
