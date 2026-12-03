//@@block 0043B2F0
struct Str373e { char *a, *b, *c, *d; unsigned char Assign(char *first, char *last, void *x); };
struct Bs373e { int p; Str373e s; };
struct S373e {
    int a;
    Bs373e x4;
    Bs373e x18;
    char c2c, c2d;
    S373e *Set(S373e *o);
};
#pragma code_seg(".text$0043B2F0")
S373e *S373e::Set(S373e *o)
{
    S373e * c_397 = *(S373e * volatile*)&o;
    S373e *c = c_397;
    a = c->a;
    Bs373e *p2;
    p2 = &c->x4;
    Str373e *s = p2 ? &p2->s : 0;
    if (s != &x4.s)
    {
        x4.s.Assign(s->a, s->b, &o);
    }
    Bs373e *p3 = &c->x18;
    s = p3 ? &p3->s : 0;
    if (s != &x18.s)
    {
        x18.s.Assign(s->a, s->b, &o);
    }
    c2c = c->c2c;
    c2d = c->c2d;
    return this;
}
#pragma code_seg()





