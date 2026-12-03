inline void *operator new(unsigned, void *p) { return p; }

struct S_0082C140 { int d[6]; };

#pragma code_seg(".text$0082C140")
S_0082C140 *F(S_0082C140 *f, S_0082C140 *l, S_0082C140 *d) { for (; f != l; ++f, ++d) new (d) S_0082C140(*f); return d; }
#pragma code_seg()
