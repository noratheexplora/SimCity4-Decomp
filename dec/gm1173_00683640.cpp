struct G59W_E { int a, b, c; };
struct G59W_Al { void *F005B9FC0(unsigned n); };
struct G59W_V {
    G59W_E *b, *e, *cap;
    G59W_V *F00683640(const G59W_V *o);
};
#pragma code_seg(".text$00683640")
G59W_V *G59W_V::F00683640(const G59W_V *o)
{
    unsigned n = o->e - o->b;
    unsigned bytes = n * 12;
    b = 0;
    cap = 0;
    G59W_E *p = (G59W_E *)((G59W_Al*)0xb62608)->F005B9FC0(bytes);
    e = 0;
    b = p;
    e = p;
    cap = p + n;
    G59W_E *last = o->e;
    G59W_E *s = o->b;
    for (; s != last; s++, p++)
    {
        if (p)
        {
            p->a = s->a;
            p->b = s->b;
            p->c = s->c;
        }
    }
    e = p;
    return this;
}
#pragma code_seg()

