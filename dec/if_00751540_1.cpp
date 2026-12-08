//@@block 00751540
extern int DAT_00b4bd90;
struct G336C { char r, g, b; };
struct G336V { int a, b, c; G336C col; int d0, d1, d2, d3, e; };
struct G336P { int key; G336V v; };
struct G336M {
	int pad; unsigned *b0, *e0;
	G336P *Ins(G336P *p);
	G336V *Idx(const unsigned *k);
};
#pragma code_seg(".text$00751540")
G336V *G336M::Idx(const unsigned *k)
{
    int h;
    unsigned key = *k;
    struct N { N *next; G336P val; };
    N *n = (*(N ** volatile *)&b0)[key % (unsigned)(e0 - b0)];
    for (; n; n = n->next)
    {
        if (n->val.key == key)
        {
            break;
        }
    }
    N *c_13 = n;
    if (!c_13)
    {
        G336P p;
        p.key = key;
        p.v.a = 0;
        p.v.b = 0;
        p.v.col.r = ((G336C *)&p.v.c)->r;
        p.v.c = 0;
        p.v.col.g = ((G336C *)&p.v.c)->g;
        p.v.col.b = ((G336C *)&p.v.c)->b;
        int g = DAT_00b4bd90;
        p.v.d1 = h;
        p.v.d3 = h;
        p.v.d0 = g;
        h = g;
        *(int *)&p.v.d2 = g;
        p.v.e = *(volatile int *)&p.v.d3;
        return &Ins(&p)->v;
    }
    else
    {
        return &c_13->val.v;
    }
}
#pragma code_seg()
