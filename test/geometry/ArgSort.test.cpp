// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/sort_points_by_argument
#include "test/template.hpp"
#include "src/geometry/ArgSort.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N;
   cin >> N;
   v<complex<ll>> p(N);
   foreach(z, p) {
      ll x, y;
      cin >> x >> y;
      z = {x, y};
   }
   sort(ALL(p), arg_less);
   foreach(z, p) cout << z.real() << ' ' << z.imag() << '\n';
}
