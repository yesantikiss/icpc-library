struct RH {  // s は string でも vl でもよい (要素は [0, M))
   static constexpr ull M = (1ULL << 61) - 1;
   static inline const ull B = random_device{}();
   static ull add(ull a, ull b) { return a + b >= M ? a + b - M : a + b; }
   static ull mul(ull a, ull b) {
      auto c = (__uint128_t)a * b;
      return add(c >> 61, c & M);
   }
   v<ull> hs, pw;
   RH(const auto& s) : hs(ssize(s) + 1), pw(ssize(s) + 1, 1) {
      rep(i, ssize(s)) {
         pw[i + 1] = mul(pw[i], B);
         hs[i + 1] = add(mul(hs[i], B), s[i]);
      }
   }
   ull get(ll l, ll r) { return add(hs[r], M - mul(hs[l], pw[r - l])); }  // s[l, r) のハッシュ
};
