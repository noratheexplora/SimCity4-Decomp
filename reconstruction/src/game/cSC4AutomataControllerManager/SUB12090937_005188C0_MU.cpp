struct C_5188C0_005188C0 {
    virtual void v0_005188C0(); virtual void v1_005188C0(); virtual void v2_005188C0(); virtual void v3(); virtual void v4(); virtual void v5_005188C0();
    virtual void v6_005188C0(); virtual void v7_005188C0(); virtual void v8_005188C0(); virtual void v9_005188C0(); virtual void v10_005188C0(); virtual void v11_005188C0();
    virtual void v12_005188C0(); virtual void v13_005188C0(); virtual void v14_005188C0(); virtual void v15_005188C0(); virtual void v16_005188C0(); virtual void v17_005188C0();
    virtual void v18_005188C0(); virtual void v19_005188C0(); virtual void v20_005188C0(); virtual void v21_005188C0(); virtual void v22_005188C0(); virtual void v23_005188C0();
    virtual void v24_005188C0(); virtual void v25_005188C0(); virtual void v26_005188C0();
    virtual void V6c();
};
struct LN_5188C0_005188C0 { LN_5188C0_005188C0 *next; LN_5188C0_005188C0 *prev; C_5188C0_005188C0 *data; };
struct HN_5188C0_005188C0 { HN_5188C0_005188C0 *next; unsigned key; LN_5188C0_005188C0 *list; };
struct Sub_5188C0_005188C0 { void Do_00517B70(C_5188C0_005188C0 *c); };
struct M_5188C0_005188C0 {
    char pad[0x1c];
    Sub_5188C0_005188C0 sub;
    char pad2[0x5c - 0x1d];
    struct Bkts_005188C0
    {
        HN_5188C0_005188C0 **b, **e;
        unsigned size() const { return e - b; }
        HN_5188C0_005188C0 *&operator[](unsigned i) { return b[i]; }
    } bk;
    bool Run(unsigned k);
};
#pragma code_seg(".text$005188C0")
struct It_5188C0_005188C0 { HN_5188C0_005188C0 *n; It_5188C0_005188C0(HN_5188C0_005188C0 *p) : n(p) {} bool operator!=(const It_5188C0_005188C0 &o) const { return n != o.n; } };
bool M_5188C0_005188C0::Run(unsigned k)
{
    HN_5188C0_005188C0 *f = bk[k % bk.size()];
    while (f && f->key != k)
        f = f->next;
    It_5188C0_005188C0 it(f);
    if (it != It_5188C0_005188C0(0))
    {
        HN_5188C0_005188C0 *n = it.n;
        for (LN_5188C0_005188C0 *p = n->list->next; p != n->list; p = p->next)
        {
            C_5188C0_005188C0 *c = p->data;
            sub.Do_00517B70(c);
            c->V6c();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
