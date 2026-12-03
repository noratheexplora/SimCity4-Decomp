struct G181_0046FE80_E_0046FE80 {
  int a; int b; int c; char d; int e;
  G181_0046FE80_E_0046FE80(const G181_0046FE80_E_0046FE80& o) { a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; }
};
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$0046FE80")
G181_0046FE80_E_0046FE80* FUN_0046fe80(G181_0046FE80_E_0046FE80* first, unsigned n, const G181_0046FE80_E_0046FE80& v)
{ G181_0046FE80_E_0046FE80* p = first;
  for (; n > 0; --n, ++p)
    new (p) G181_0046FE80_E_0046FE80(v);
  return p;
}
#pragma code_seg()
