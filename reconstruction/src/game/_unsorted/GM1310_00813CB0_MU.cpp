//@@block 00813CB0
struct Str373d_00813CB0 { char *a, *b, *c, *d; void Assign(char *first, char *last, void *x); };
struct Bs373d_00813CB0 { int p; Str373d_00813CB0 s; };
struct S373d_00813CB0 {
    int a, b;
    Bs373d_00813CB0 x8;
    Bs373d_00813CB0 x1c;
    int f30, f34, f38;
    S373d_00813CB0 *Set(S373d_00813CB0 *o);
};
#pragma code_seg(".text$00813CB0")
S373d_00813CB0 *S373d_00813CB0::Set(S373d_00813CB0 *o)
{
    S373d_00813CB0 * c_1 = *(S373d_00813CB0 * volatile*)&o;
    S373d_00813CB0 *c = c_1;
    a = c->a;
    b = c->b;
    Bs373d_00813CB0 *p1 = &c->x8;
    Str373d_00813CB0 *s = p1 ? &p1->s : 0;
    if (s != &x8.s)
    {
        x8.s.Assign(s->a, s->b, &o);
    }
    Bs373d_00813CB0 *p2 = &c->x1c;
    s = p2 ? &p2->s : 0;
    if (s != &x1c.s)
    {
        x1c.s.Assign(s->a, s->b, &o);
    }
    f30 = c->f30;
    f34 = c->f34;
    f38 = c->f38;
    return this;
}
#pragma code_seg()



