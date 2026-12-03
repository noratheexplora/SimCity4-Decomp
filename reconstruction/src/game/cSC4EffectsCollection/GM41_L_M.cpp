struct G41El { int *a, *b, *c; int d, e; void Init(int *f, int *l, void *al); };
#pragma code_seg(".text$00588B70")
G41El * __cdecl G41_00588B70(G41El *dst, unsigned n, const G41El *src) {
  G41El *p = dst;
  for (unsigned i = n; i > 0; i--, p++) {
    if (p) {
      p->a = 0; p->b = 0; p->c = 0;
      p->Init(src->a, src->b, &dst);
      p->d = src->d; p->e = src->e;
    }
  }
  return p;
}
#pragma code_seg()
