inline void *operator new(unsigned, void *p) { return p; }
struct S_00690420 { int d[8]; };
#pragma code_seg(".text$00690420")
void F(S_00690420 *f, unsigned n, const S_00690420 &v) { S_00690420 *c = f; for (; n > 0; --n, ++c) new (c) S_00690420(v); }
#pragma code_seg()
