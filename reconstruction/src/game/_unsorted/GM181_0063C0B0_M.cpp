struct G181_0063C0B0_E_0063C0B0 {
  int a; char b; char c; int d; int e;
  G181_0063C0B0_E_0063C0B0(const G181_0063C0B0_E_0063C0B0& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$0063C0B0")
G181_0063C0B0_E_0063C0B0* FUN_0063c0b0(G181_0063C0B0_E_0063C0B0* first, unsigned n, const G181_0063C0B0_E_0063C0B0& v)
{ G181_0063C0B0_E_0063C0B0* p = first;
  for (; n > 0; --n, ++p)
    new (p) G181_0063C0B0_E_0063C0B0(v);
  return p;
}
#pragma code_seg()
