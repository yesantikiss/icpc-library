// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/RollbackDSU.hpp"

// 素朴な実装 (成分番号の配列) と突き合わせる
int main() {
   mt19937 rnd(1);
   rep(trial, 0, 300) {
      ll n = rnd() % 10 + 1;
      RollbackDSU uf(n);
      V<V<ll>> hist{V<ll>(n)};
      iota(all(hist[0]), 0);
      V<ll> snaps, snap_len;
      rep(step, 0, 100) {
         ll op = rnd() % 4;
         if(op <= 1) {
            ll a = rnd() % n, b = rnd() % n;
            auto c = hist.back();
            bool merged = c[a] != c[b];
            ll ca = c[a], cb = c[b];
            each(x, c) if(x == cb) x = ca;
            hist.push_back(c);
            assert(uf.merge(a, b) == merged);
         } else if(op == 2 && sz(hist) > 1) {
            uf.undo();
            hist.pop_back();
         } else if(op == 3) {
            if(rnd() % 2 || snaps.empty()) {
               snaps.push_back(uf.snapshot());
               snap_len.push_back(sz(hist));
            } else {
               uf.rollback(snaps.back());
               hist.resize(snap_len.back());
               snaps.pop_back(), snap_len.pop_back();
            }
         }
         while(sz(snaps) && snap_len.back() > sz(hist)) snaps.pop_back(), snap_len.pop_back();
         auto& c = hist.back();
         rep(a, 0, n) rep(b, 0, n) assert(uf.same(a, b) == (c[a] == c[b]));
         rep(a, 0, n) assert(uf.size(a) == count(all(c), c[a]));
      }
   }
   ll a, b;
   cin >> a >> b;
   cout << a + b << '\n';
}
