struct G181_00621550_E_00621550 {
  char a; int b; int c;
  G181_00621550_E_00621550(const G181_00621550_E_00621550& o) { a=o.a; b=o.b; c=o.c; }
};
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$00621550")
G181_00621550_E_00621550* FUN_00621550(G181_00621550_E_00621550* first, unsigned n, const G181_00621550_E_00621550& v)
{ G181_00621550_E_00621550* p = first;
  for (; n > 0; --n, ++p)
    new (p) G181_00621550_E_00621550(v);
  return p;
}
#pragma code_seg()
