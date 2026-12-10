//@@block 005D8D60
struct Key {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Cmp(const Key *o, int f);
    int pad[4]; unsigned f14;
};
struct N2 { int c; N2 *parent; N2 *left; N2 *right; Key key; };
struct I2 {
    N2 *n;
    I2() {} I2(N2 *p) : n(p) {} I2(const I2 &o) : n(o.n) {}
    __declspec(noinline) I2 &Inc_005D17C0();
    __declspec(noinline) I2 &Dec_006809E0();
};
struct P2 { I2 first; char b; P2() {} };
struct Lt8 { char Less_005D7C00(const Key *a, const Key *b); };
static __forceinline bool LtI(Key *a, Key *b)
{
    int r = a->Cmp(b, 1);
    if (r < 0) return true;
    if (r > 0) return false;
    return a->f14 < b->f14;
}
struct T2 {
    N2 *hdr; unsigned count; Lt8 cmp;
    I2 Ins(N2 *x, N2 *y, Key *v, N2 *w);
    P2 InsU(Key *v);
    I2 InsH(I2 pos, Key *v);
};
#pragma code_seg(".text$005D8D60")
I2 T2::InsH(I2 pos, Key *v)
{
    N2 *p = pos.n;
    N2 * c_300 = hdr;
    N2 *a;
    if (p == hdr->left)
    {
        if (count == 0)
        {
            return InsU(v).first;
        }
        {
            if (LtI(v, &p->key))
            {
                return Ins(p, p, v, 0);
            }
            if (!cmp.Less_005D7C00(&p->key, v))
            {
                return I2(p);
            }
            I2 it(p);
            it.Inc_005D17C0();
            {
                N2 *nx = it.n;
                if (nx == hdr)
                {
                    return Ins(0, p, v, p);
                }
                if (cmp.Less_005D7C00(v, &nx->key))
                {
                    if (p->right == 0)
                    {
                        return Ins(0, p, v, p);
                    }
                    N2 * c_645 = nx;
                    return Ins(c_645, c_645, v, 0);
                }
            }
        }
        return InsU(v).first;
    }
    N2 * c_1402 = *(N2 * *)&c_300;
    if (p == c_1402)
    {
        N2 *rm = c_1402->right;
        if (LtI(&rm->key, v))
        {
            return Ins(0, rm, v, p);
        }
        else
        {
            return InsU(v).first;
        }
    }
    {
        I2 before(p);
        before.Dec_006809E0();
        Key * a_47;
        a_47 = &p->key;
        {
            bool c1 = LtI(v, a_47);
            I2 after(p);
            after.Inc_005D17C0();
            if (c1)
            {
                N2 *b = before.n;
                if (cmp.Less_005D7C00(&b->key, v))
                {
                    if (b->right == 0)
                    {
                        return Ins(0, b, v, b);
                    }
                    return Ins(p, p, v, 0);
                }
            }
            bool c2 = false;
            return c1 == c2 ? I2(p) : InsU(v).first;
            if (!c1)
            {
                const Key * a_46 = &p->key;
                c2 = cmp.Less_005D7C00(a_46, v) != 0;
                if (!c2)
                {
                    return I2(p);
                }
                a = after.n;
                const Key * a_299 = &a->key;
                if (a == c_1402 || cmp.Less_005D7C00(v, a_299))
                {
                    if (p->right == 0)
                    {
                        return Ins(0, p, v, p);
                    }
                    return Ins(a, a, v, 0);
                }
            }
        }
    }
}
#pragma code_seg()





// submitted: devol-tool; model none (volatile removed by script)
// improves: 005D8D60
// cleaner: volatile removed (automatic)
