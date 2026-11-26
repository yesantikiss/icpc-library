// __int128 の入出力 (最小値 -2^127 は扱えない)
ostream& operator<<(ostream& os, __int128 x) {
   if(x < 0) os << '-', x = -x;
   string s;
   do s += char('0' + x % 10), x /= 10;
   while(x);
   reverse(ALL(s));
   return os << s;
}
istream& operator>>(istream& is, __int128& x) {
   string s;
   is >> s;
   x = 0;
   foreach(c, s)
      if(c != '-') x = x * 10 + (c - '0');
   if(s[0] == '-') x = -x;
   return is;
}
