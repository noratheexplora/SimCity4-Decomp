struct E0063BFA0_0063BFA0 { int f0; int f1; int f2; int f3; int f4; };
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$0063BFA0")
E0063BFA0_0063BFA0* FUN_0063bfa0(E0063BFA0_0063BFA0* first, unsigned n, const E0063BFA0_0063BFA0& v)
{ E0063BFA0_0063BFA0* p = first;
  for (; n > 0; --n, ++p)
    new (p) E0063BFA0_0063BFA0(v);
  return p;
}
#pragma code_seg()
