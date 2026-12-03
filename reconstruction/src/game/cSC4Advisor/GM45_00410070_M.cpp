struct G45Ref { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct G45E2 { G45Ref *p; int a, b, c; };
struct G45V { G45E2 *b; G45E2 *e, *cap;
  void Grow_40FD90(G45E2 *pos, G45E2 *val, G45E2 **pv, int n, int c);
  void Push(G45E2 *val); };
__forceinline void G45Cons(G45E2 *d, const G45E2 *s) {
    G45Ref *r = s->p;
    d->p = r;
    if (r) r->AddRef();
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma code_seg(".text$00410070")
void G45V::Push(G45E2 *val) {
    G45E2 *c = cap;
    G45E2 *d = e;
    if (d != c) {
        if (d) G45Cons(d, val);
        e = e + 1;
    } else {
        Grow_40FD90(d, val, &val, 1, 1);
    }
}
#pragma code_seg()
