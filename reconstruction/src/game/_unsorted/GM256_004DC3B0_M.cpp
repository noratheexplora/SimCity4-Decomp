inline void *operator new(unsigned, void *p) { return p; }
#pragma pack(push,2)
struct S_004DC3B0 { int a; short b; };
#pragma pack(pop)
#pragma code_seg(".text$004DC3B0")
S_004DC3B0 *F(S_004DC3B0 *f, S_004DC3B0 *l, S_004DC3B0 *d) { for (; f != l; ++f, ++d) new (d) S_004DC3B0(*f); return d; }
#pragma code_seg()
