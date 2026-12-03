inline void *operator new(unsigned, void *p) { return p; }

struct S_005F51B0 { int d[5]; };

#pragma code_seg(".text$005F51B0")
S_005F51B0 *F(S_005F51B0 *f, S_005F51B0 *l, S_005F51B0 *d) { for (; f != l; ++f, ++d) new (d) S_005F51B0(*f); return d; }
#pragma code_seg()
