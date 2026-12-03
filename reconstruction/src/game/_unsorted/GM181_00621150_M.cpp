struct G181_00621150_E_00621150 {
  int a; char b; char c;
  G181_00621150_E_00621150(const G181_00621150_E_00621150& o) { b=o.b; a=o.a; c=o.c; }
};
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$00621150")
G181_00621150_E_00621150* FUN_00621150(G181_00621150_E_00621150* first, unsigned n, const G181_00621150_E_00621150& v)
{ G181_00621150_E_00621150* p = first;
  for (; n > 0; --n, ++p)
    new (p) G181_00621150_E_00621150(v);
  return p;
}
#pragma code_seg()
