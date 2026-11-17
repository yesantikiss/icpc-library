// 0 以上 2^B 未満の整数の多重集合. m を渡すと全要素を xor m した集合として扱う
struct BinaryTrie {
   static constexpr ll B = 30;
   v<array<ll, 2>> ch{{-1, -1}};
   vl cnt{0};
   void add(ll x, ll k = 1) {  // x を k 個入れる (負なら消す)
      ll t = 0;
      cnt[0] += k;
      rrep(b, B) {
         ll c = x >> b & 1;
         if(ch[t][c] < 0) {
            ch[t][c] = ssize(cnt);
            ch.push_back({-1, -1}), cnt.push_back(0);
         }
         t = ch[t][c];
         cnt[t] += k;
      }
   }
   ll count(ll x) {
      ll t = 0;
      rrep(b, B) if((t = ch[t][x >> b & 1]) < 0) return 0;
      return cnt[t];
   }
   ll kth(ll k, ll m = 0) {  // 小さい方から k 番目 (0-indexed)
      ll t = 0, y = 0;
      rrep(b, B) {
         ll c = m >> b & 1, s = ch[t][c] < 0 ? 0 : cnt[ch[t][c]];
         if(k < s) t = ch[t][c];
         else k -= s, t = ch[t][c ^ 1], y |= 1LL << b;
      }
      return y;
   }
   ll less(ll x, ll m = 0) {  // x 未満の個数
      ll t = 0, res = 0;
      rrep(b, B) {
         ll c = m >> b & 1;
         if(x >> b & 1) {
            if(ch[t][c] >= 0) res += cnt[ch[t][c]];
            c ^= 1;
         }
         if((t = ch[t][c]) < 0) break;
      }
      return res;
   }
};
