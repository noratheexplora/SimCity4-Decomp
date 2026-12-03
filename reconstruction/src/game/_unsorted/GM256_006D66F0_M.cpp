inline void *operator new(unsigned, void *p) { return p; }
#pragma pack(push,2)
struct S_006D66F0 { int a; int c; short b; };
#pragma pack(pop)
#pragma code_seg(".text$006D66F0")
S_006D66F0 *F(S_006D66F0 *f, S_006D66F0 *l, S_006D66F0 *d) { for (; f != l; ++f, ++d) new (d) S_006D66F0(*f); return d; }
#pragma code_seg()
