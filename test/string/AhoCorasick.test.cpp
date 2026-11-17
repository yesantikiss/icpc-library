// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aho_corasick
#include "test/template.hpp"
#include "src/string/AhoCorasick.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N;
   cin >> N;
   AhoCorasick ac;
   vl t(N);
   rep(i, N) {
      string s;
      cin >> s;
      t[i] = ac.add(s);
   }
   ac.build();
   cout << ssize(ac.to) << '\n';
   for(ll x = 1; x < ssize(ac.to); x++) cout << ac.par[x] << ' ' << ac.link[x] << '\n';
   rep(i, N) cout << t[i] << " \n"[i == N - 1];
}
