// T1::InsH = STLport _Rb_tree::insert_unique(iterator hint, const value&); end() hint path caches _M_rightmost() in a local
struct N1_0059FA50 { long c; N1_0059FA50 *parent; N1_0059FA50 *left; N1_0059FA50 *right; long key; };
N1_0059FA50 * __cdecl Inc1_0059FA50(N1_0059FA50 *);
N1_0059FA50 * __cdecl Dec1_0059FA50(N1_0059FA50 *);
bool __cdecl Less1_0059FA50(const void *, const void *);
struct I1_0059FA50 { N1_0059FA50 *n; I1_0059FA50() {} I1_0059FA50(N1_0059FA50 *p) : n(p) {} I1_0059FA50(const I1_0059FA50 &o) : n(o.n) {} };
struct P1_0059FA50 { I1_0059FA50 first; unsigned char b; P1_0059FA50() {} };
struct T1 {
    N1_0059FA50 *hdr; unsigned count;
    I1_0059FA50 Ins_0059FA50(N1_0059FA50 *x, N1_0059FA50 *y, const void *v, N1_0059FA50 *w);
    P1_0059FA50 InsU_0059FA50(const void *v);
    I1_0059FA50 InsH(I1_0059FA50 pos, const void *v);
};
#pragma code_seg(".text$0059FA50")
I1_0059FA50 T1::InsH(I1_0059FA50 pos, const void *v)
{
    N1_0059FA50 *p = pos.n;
    if (p == hdr->left)
    {
        if (count <= 0)
        {
            return InsU_0059FA50(v).first;
        }
        if (Less1_0059FA50(v, &p->key))
        {
            return Ins_0059FA50(p, p, v, 0);
        }
        {
            if (!Less1_0059FA50(&p->key, v))
            {
                return I1_0059FA50(p);
            }
            {
                N1_0059FA50 *nx = Inc1_0059FA50(p);
                if (nx == hdr)
                {
                    return Ins_0059FA50(0, p, v, p);
                }
                {
                    if (Less1_0059FA50(v, &nx->key))
                    {
                        if (p->right == 0)
                        {
                            return Ins_0059FA50(0, p, v, p);
                        }
                        return Ins_0059FA50(nx, nx, v, 0);
                    }
                }
            }
            return InsU_0059FA50(v).first;
        }
    }
    else
    {
        if (p == hdr)
        {
            N1_0059FA50 *rm = hdr->right;
            if (Less1_0059FA50(&rm->key, v))
                return Ins_0059FA50(0, hdr->right, v, p);
            return InsU_0059FA50(v).first;
        }
        N1_0059FA50 *before = Dec1_0059FA50(p);
        {
            N1_0059FA50 *after;
            bool c1 = Less1_0059FA50(v, &p->key);
            if (c1 && Less1_0059FA50(&before->key, v))
            {
                if (before->right == 0)
                {
                    return Ins_0059FA50(0, before, v, before);
                }
                return Ins_0059FA50(p, p, v, 0);
            }
            after = Inc1_0059FA50(p);
            {
                bool c2 = !c1;
                if (!c1)
                {
                    c2 = Less1_0059FA50(&p->key, v);
                    if (!c2)
                    {
                        return I1_0059FA50(p);
                    }
                    {
                        if (after == hdr || Less1_0059FA50(v, &after->key))
                        {
                            if (p->right == 0)
                            {
                                return Ins_0059FA50(0, p, v, p);
                            }
                            return Ins_0059FA50(after, after, v, 0);
                        }
                    }
                }
                if (c1 == c2)
                {
                    return I1_0059FA50(p);
                }
            }
        }
        return InsU_0059FA50(v).first;
    }
}
#pragma code_seg()

// submitted: wave10-b; model claude-opus-5-5
