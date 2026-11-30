// 静的な列 a (値は 0 以上 2^B 未満) の区間 [l, r) について k 番目に小さい値, x 未満の個数を O(B)
// メモリ 4nB バイト (n = 2e5, B = 30 で約 24MB). 負の値はずらして入れる
// 各段で列を「bit が 0 のもの → 1 のもの」の順に安定に並べ替えて次の段へ. z = c[b][n] が 0 側の個数
// 段 b の [l, r) は次の段で 0 側なら [c[l], c[r]), 1 側なら [z + l - c[l], z + r - c[r])
// [lo, hi) の個数: less(hi) - less(lo)
// x 未満の最大値: c = less(x) として c > 0 なら kth(c - 1). x 以上の最小値: c < r - l なら kth(c)
struct WaveletMatrix {
   static constexpr ll B = 30;  // 値は 0 以上 2^B 未満
   vv<int> c;                   // c[b][i]: 段 b で先頭 i 個のうち bit b が 0 の個数
   WaveletMatrix(vl a) : c(B) {
      rrep(b, B) {
         auto& s = c[b];
         s.assign(ssize(a) + 1, 0);
         rep(i, ssize(a)) s[i + 1] = s[i] + !(a[i] >> b & 1);
         stable_partition(ALL(a), [&](ll x) { return !(x >> b & 1); });
      }
   }
   ll kth(ll l, ll r, ll k) {  // [l, r) で k 番目 (0-indexed) に小さい値
      ll res = 0;
      rrep(b, B) {
         auto& s = c[b];
         ll z = s.back(), o = s[r] - s[l];
         if(k < o) l = s[l], r = s[r];
         else k -= o, res |= 1LL << b, l += z - s[l], r += z - s[r];
      }
      return res;
   }
   ll less(ll l, ll r, ll x) {  // [l, r) で x 未満の個数
      if(x >> B) return x > 0 ? r - l : 0;
      ll res = 0;
      rrep(b, B) {
         auto& s = c[b];
         ll z = s.back();
         if(x >> b & 1) res += s[r] - s[l], l += z - s[l], r += z - s[r];
         else l = s[l], r = s[r];
      }
      return res;
   }
};
