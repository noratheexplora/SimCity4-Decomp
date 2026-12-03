inline void *operator new(unsigned, void *p) { return p; }
struct S_0061BB30 { int d[19]; };
#pragma code_seg(".text$0061BB30")
void F(S_0061BB30 *f, unsigned n, const S_0061BB30 &v) { S_0061BB30 *c = f; for (; n > 0; --n, ++c) new (c) S_0061BB30(v); }
#pragma code_seg()
