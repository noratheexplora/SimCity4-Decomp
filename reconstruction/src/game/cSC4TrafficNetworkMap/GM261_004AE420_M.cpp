struct E004AE420_004AE420 { int f0; int f1; int f2; int f3; };
inline void* operator new(unsigned, void* p) { return p; }
#pragma code_seg(".text$004AE420")
E004AE420_004AE420* FUN_004ae420(E004AE420_004AE420* first, unsigned n, const E004AE420_004AE420& v)
{ E004AE420_004AE420* p = first;
  for (; n > 0; --n, ++p)
    new (p) E004AE420_004AE420(v);
  return p;
}
#pragma code_seg()
