struct AhoCorasick {
   static constexpr ll K = 26;
   vvl to{vl(K, -1)};
   vl par{-1}, link{0}, ord;  // ord: BFS 順
   ll add(const string& s) {  // s の終端の頂点を返す
      ll x = 0;
      foreach(ch, s) {
         ll c = ch - 'a';
         if(to[x][c] < 0) {
            to[x][c] = ssize(to);
            to.emplace_back(K, -1), par.push_back(x), link.push_back(0);
         }
         x = to[x][c];
      }
      return x;
   }
   void build() {
      ord = {0};
      rep(i, ssize(ord)) {
         ll x = ord[i];
         rep(c, K) {
            ll& y = to[x][c];
            if(y < 0) y = x ? to[link[x]][c] : 0;
            else link[y] = x ? to[link[x]][c] : 0, ord.push_back(y);
         }
      }
   }
};
