// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/cartesian_tree
#include "test/template.hpp"
#include "src/data-structure/CartesianTree.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N;
   cin >> N;
   vl a(N);
   foreach(x, a) cin >> x;
   vl p = cartesian(a);
   rep(i, N) cout << (p[i] < 0 ? i : p[i]) << " \n"[i == N - 1];
}
