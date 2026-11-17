// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/many_aplusb_128bit
#include "test/template.hpp"
#include "src/math/Int128.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);
   ll T;
   cin >> T;
   while(T--) {
      __int128 a, b;
      cin >> a >> b;
      cout << a + b << '\n';
   }
}
