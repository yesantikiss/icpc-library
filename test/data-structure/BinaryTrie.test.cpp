// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/set_xor_min
#include "test/template.hpp"
#include "src/data-structure/BinaryTrie.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll Q;
   cin >> Q;
   BinaryTrie bt;
   while(Q--) {
      ll t, x;
      cin >> t >> x;
      if(t == 0 && !bt.count(x)) bt.add(x);
      if(t == 1 && bt.count(x)) bt.add(x, -1);
      if(t == 2) cout << bt.kth(0, x) << '\n';
   }
}
