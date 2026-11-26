// 有理数 a / b (既約, b > 0). 分子・分母と積が ll に収まること
struct Frac {
   ll a, b;
   Frac(ll x = 0, ll y = 1) {
      ll g = gcd(x, y) * (y < 0 ? -1 : 1);
      a = x / g, b = y / g;
   }
   Frac operator+(Frac o) const { return {a * o.b + o.a * b, b * o.b}; }
   Frac operator-(Frac o) const { return {a * o.b - o.a * b, b * o.b}; }
   Frac operator*(Frac o) const { return {a * o.a, b * o.b}; }
   Frac operator/(Frac o) const { return {a * o.b, b * o.a}; }
   bool operator<(Frac o) const { return (__int128)a * o.b < (__int128)o.a * b; }
   bool operator==(Frac o) const { return a == o.a && b == o.b; }
};
