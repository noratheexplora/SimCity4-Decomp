struct G95K_004A3470 { int a, b, c; };
struct G95P_004A3470 { unsigned long key; G95K_004A3470 v; };
struct G95N_004A3470 { G95N_004A3470 *next; G95P_004A3470 val; };
struct G95H_004A3470 {
    int pad; G95N_004A3470 **b0, **e0;
    G95P_004A3470 *Ins(G95P_004A3470 *p);
    G95K_004A3470 *Idx(const unsigned long *k);
};
#pragma code_seg(".text$004A3470")
G95K_004A3470 *G95H_004A3470::Idx(const unsigned long *k)
{
    int long key = *k;
    G95N_004A3470 *n = (*(G95N_004A3470 ** volatile *)&b0)[key % (unsigned)(e0 - b0)];
    for (; n; n = n->next)
    {
        if (n->val.key == key)
        {
            break;
        }
    }
    G95N_004A3470 * c_13 = n;
    if (!c_13)
    {
        G95P_004A3470 p;
        p.key = key;
        p.v.a = 0;
        p.v.b = 0;
        p.v.c = 0;
        return &Ins(&p)->v;
    }
    else
    {
        return &c_13->val.v;
    }
}
#pragma code_seg()
