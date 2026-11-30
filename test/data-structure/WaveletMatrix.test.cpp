// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/range_kth_smallest
#include "test/template.hpp"
#include "src/data-structure/WaveletMatrix.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   vl a(N);
   foreach(x, a) cin >> x;
   WaveletMatrix wm(a);
   while(Q--) {
      ll l, r, k;
      cin >> l >> r >> k;
      cout << wm.kth(l, r, k) << '\n';
   }
}
