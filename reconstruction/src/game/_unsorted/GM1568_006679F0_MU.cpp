//@@block 006679F0
struct K667_006679F0 { unsigned a, b, c; };
struct N667_006679F0 { int f0, f4; N667_006679F0 *left; N667_006679F0 *right; K667_006679F0 k; };
inline bool Less667_006679F0(const K667_006679F0 &x, const K667_006679F0 &y)
{
    if (x.a != y.a) return x.a < y.a;
    if (x.b != y.b) return x.b < y.b;
    return x.c < y.c;
}
struct M667_006679F0 { N667_006679F0 *hdr; N667_006679F0 *F(const K667_006679F0 *k); };
#pragma code_seg(".text$006679F0")
N667_006679F0 *M667_006679F0::F(const K667_006679F0 *k)
{
    N667_006679F0 *y = hdr;
    N667_006679F0 *x = (N667_006679F0 *)hdr->f4;
    while (x)
    {
        if (!Less667_006679F0(x->k, *k))
        {
            y = x;
            x = x->left;
        }
        else
        {
            x = x->right;
        }
    }
    if (y == hdr || Less667_006679F0(*k, y->k))
    {
        return hdr;
    }
    return y;
}
#pragma code_seg()






