struct G41S { unsigned short *a, *b, *c; G41S(const unsigned short *s, int x);
 void Init(const unsigned short *f, const unsigned short *l, const unsigned short * const *al); };
#pragma code_seg(".text$0079CA50")
G41S::G41S(const unsigned short *s, int) {
  a = 0; b = 0; c = 0;
  int n = 0; while (s[n]) n++;
  Init(s, s + n, &s);
}
#pragma code_seg()
