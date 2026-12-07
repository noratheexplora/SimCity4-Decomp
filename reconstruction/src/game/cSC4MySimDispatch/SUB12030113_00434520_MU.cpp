struct LN434_00434520 { LN434_00434520 *next, *prev; unsigned v; };
struct Al434_00434520 { virtual void v0_00434520(); virtual void v1_00434520(); virtual void v2_00434520(); virtual LN434_00434520 *Alloc(int); };
extern Al434_00434520 *DAT_00b207dc_00434520;
struct Fw434_00434520 { virtual void v0_00434520(); virtual void v1_00434520(); virtual void v2_00434520(); virtual void v3(); virtual void v4(); virtual void Get(unsigned, unsigned, Al434_00434520 **); };
Fw434_00434520 *FUN_008793ec_00434520();
struct Tmp434_00434520 { Al434_00434520 *p; void Release(); };
struct L434_00434520 { LN434_00434520 *head; void clear(); void Destroy(); bool empty() const { return head->next == head; } };
struct Y434_00434520;
struct Ent434_00434520 {
    virtual void v0_00434520(); virtual void v1_00434520(); virtual void v2_00434520(); virtual void v3(); virtual void v4(); virtual void v5_00434520();
    virtual void v6_00434520(); virtual void v7_00434520(); virtual void v8_00434520(); virtual void v9_00434520(); virtual void v10_00434520(); virtual void v11_00434520();
    virtual void v12_00434520(); virtual void v13_00434520(); virtual void v14_00434520(); virtual void v15_00434520(); virtual void v16_00434520(); virtual void v17_00434520();
    virtual void Find(int, Y434_00434520 *, L434_00434520 &);
};
extern Ent434_00434520 *DAT_00b43d8c_00434520;
struct Grid434_00434520 {
    virtual void v0_00434520(); virtual void v1_00434520(); virtual void v2_00434520(); virtual void v3(); virtual void v4(); virtual void v5_00434520();
    virtual void v6_00434520(); virtual void v7_00434520(); virtual void v8_00434520(); virtual void v9_00434520(); virtual void v10_00434520();
    virtual Y434_00434520 **Lookup(int, int);
};
struct App434_00434520 {
    virtual void u0_00434520();
    virtual void u1_00434520();
    virtual void u2_00434520();
    virtual void u3_00434520();
    virtual void u4_00434520();
    virtual void u5_00434520();
    virtual void u6_00434520();
    virtual void u7_00434520();
    virtual void u8_00434520();
    virtual void u9_00434520();
    virtual void u10_00434520();
    virtual void u11_00434520();
    virtual void u12_00434520();
    virtual void u13_00434520();
    virtual void u14_00434520();
    virtual void u15_00434520();
    virtual void u16_00434520();
    virtual void u17_00434520();
    virtual void u18_00434520();
    virtual void u19_00434520();
    virtual void u20_00434520();
    virtual void u21_00434520();
    virtual void u22_00434520();
    virtual void u23_00434520();
    virtual void u24_00434520();
    virtual void u25_00434520();
    virtual void u26_00434520();
    virtual void u27_00434520();
    virtual void u28_00434520();
    virtual void u29_00434520();
    virtual void u30_00434520();
    virtual void u31_00434520();
    virtual void u32_00434520();
    virtual void u33_00434520();
    virtual void u34_00434520();
    virtual Grid434_00434520 *GetGrid();
};
extern App434_00434520 *DAT_00b43c94_00434520;
extern int DAT_00b07dd0_00434520[];
#pragma code_seg(".text$00434520")
bool __stdcall F434_00434520(int a, int b)
{
    Y434_00434520 **pp = DAT_00b43c94_00434520->GetGrid()->Lookup(a, b);
    if (pp && *pp)
    {
        Y434_00434520 *y = *pp;
        Ent434_00434520 *d = DAT_00b43d8c_00434520;
        L434_00434520 l;
        l.head = 0;
        if (!DAT_00b207dc_00434520)
        {
            Tmp434_00434520 t;
            t.p = 0;
            Fw434_00434520 *f = FUN_008793ec_00434520();
            if (f)
                f->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
            DAT_00b207dc_00434520 = t.p;
            t.Release();
        }
        LN434_00434520 *h = DAT_00b207dc_00434520->Alloc(0xc);
        h->next = h;
        h->prev = h;
        l.head = h;
        if (DAT_00b07dd0_00434520[0] != 0xd)
        {
            int *p = DAT_00b07dd0_00434520;
            do
            {
                l.clear();
                d->Find(*p++, y, l);
                if (!l.empty())
                {
                    l.Destroy();
                    return true;
                }
            } while (*p != 0xd);
        }
        l.Destroy();
    }
    return false;
}
// submitted: wave11-b; model claude-opus-5-5
