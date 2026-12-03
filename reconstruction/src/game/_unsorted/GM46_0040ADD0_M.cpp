struct G46E_0040ADD0 {
  int a, b, c;
  void Init(const char *f, const char *l, const char **x);
  G46E_0040ADD0 *Ctor(const char *p, int n, int unused);
};
#pragma code_seg(".text$0040ADD0")
G46E_0040ADD0 *G46E_0040ADD0::Ctor(const char *p, int n, int unused) {
  a = 0; b = 0; c = 0;
  Init(p, p + n, &p);
  return this;
}
#pragma code_seg()
