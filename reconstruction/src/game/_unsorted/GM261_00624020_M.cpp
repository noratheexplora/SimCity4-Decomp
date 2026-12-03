struct E00624020_00624020 { int f0; int f1; int f2; int f3; int f4; int f5; };
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$00624020")
E00624020_00624020* FUN_00624020(E00624020_00624020* first, unsigned n, const E00624020_00624020& v)
{ E00624020_00624020* p = first;
  for (; n > 0; --n, ++p)
    new (p) E00624020_00624020(v);
  return p;
}
#pragma code_seg()
