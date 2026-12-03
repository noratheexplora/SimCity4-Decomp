//@@block 006189E0
struct G1519R_006189E0_006189E0 { int a; int before; int delta; };
struct G1519T_006189E0_006189E0 {
    char pad[0x2c];
    short *b, *e;
    void Apply(int p, int len, int d);
    int Update(G1519R_006189E0_006189E0 *recs, int p, int n);
};
#pragma code_seg(".text$006189E0")
int G1519T_006189E0_006189E0::Update(G1519R_006189E0_006189E0 *recs, int p, int n)
{
    G1519R_006189E0_006189E0 *r = recs;
    G1519R_006189E0_006189E0 *out = recs;
    for (; n != 0; --n)
    {
        G1519R_006189E0_006189E0 *cur = r++;
        cur->before = e - b;
        Apply(p, cur->before, cur->delta);
        cur->delta = (e - b) - cur->before;
        if (cur->delta != 0)
        {
            if (out != cur)
                *out = *cur;
            ++out;
        }
    }
    return out - recs;
}
#pragma code_seg()

