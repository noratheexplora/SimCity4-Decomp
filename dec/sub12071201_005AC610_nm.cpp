typedef unsigned int uint;
struct Item_5AC610 { int x; union { unsigned char b4; unsigned short w4; }; char p6[3]; unsigned char b9, ba; };
struct IList_5AC610 { virtual void QI(); virtual void AddRef(); virtual void Release(); virtual uint Count(); virtual void a4(); virtual void a5(); virtual Item_5AC610 *At(uint); };
struct IModel_5AC610 {
    virtual bool QueryInterface(uint, void **); virtual void AddRef(); virtual void Release();
    virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void GetBBox(float *);
};
struct IVB_5AC610 : virtual IModel_5AC610 {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
    virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15();
    virtual void SetLOD(int);
};
struct IMRes_5AC610 { virtual void QI(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void Get(int, IVB_5AC610 **); };
struct ResKey_5AC610 { uint type, group, instance; };
struct IRM_5AC610 { virtual void QI(); virtual void AddRef(); virtual void Release(); virtual bool Get(ResKey_5AC610 *, uint, IMRes_5AC610 **, int, int); };
struct Info_5AC610 { int p0[2]; uint m8; char pc[0xd4 - 0xc]; unsigned char bd4; };
extern IRM_5AC610 *g_rm_b43ca8;
struct Occ {
    char p0[0x24];
    Info_5AC610 *m24;
    char p28[0x220 - 0x28];
    IModel_5AC610 *m220;
    IVB_5AC610 *m224;
    char p228[0x274 - 0x228];
    float m274;
    void SetModel(uint id);
};
struct ResRef_5AC610 {
    IMRes_5AC610 *p;
    ResRef_5AC610() : p(0) {}
    ~ResRef_5AC610() { if (p) p->Release(); }
    IMRes_5AC610 **AsPP() { return &p; }
    IMRes_5AC610 *operator->() { return p; }
};
#pragma code_seg(".text$005AC610")
void Occ::SetModel(uint id)
{
    if (!id)
        return;
    ResKey_5AC610 k;
    k.type = 0x5ad0e817;
    k.group = 0xbadb57f1;
    k.instance = id;
    ResRef_5AC610 res;
    if (g_rm_b43ca8->Get(&k, 0x9ad0e7e3, res.AsPP(), 0, 0))
    {
        if (m224)
        {
            IVB_5AC610 *t = m224;
            m224 = 0;
            t->Release();
        }
        res->Get(0, &m224);
        IModel_5AC610 *o = m224;
        IModel_5AC610 *old = m220;
        if (o != old)
        {
            if (o)
                o->AddRef();
            m220 = o;
            if (old)
                old->Release();
        }
        m224->SetLOD(3);
        float bb[6];
        bb[0] = 1.0f;
        bb[1] = 1.0f;
        bb[2] = 1.0f;
        bb[3] = 0;
        bb[4] = 0;
        bb[5] = 0;
        m220->GetBBox(bb);
        float dx = bb[3] - bb[0];
        float dy = bb[4] - bb[1];
        float dz = bb[5] - bb[2];
        m274 = dx > dy ? (dx > dz ? dx : dz) : (dy > dz ? dy : dz);
        IList_5AC610 *L = 0;
        m220->QueryInterface(0x26a68448, (void **)&L);
        IList_5AC610 *l = L;
        if (l)
        {
            l->AddRef();
            if (L)
                L->Release();
            if (l->Count() > 0)
            {
                for (uint i = 0; i < l->Count(); ++i)
                {
                    Item_5AC610 *it = l->At(i);
                    if ((m24->m8 >> 10) & 1)
                        it->b4 &= 0xf7;
                    else
                        it->b4 |= 8;
                    switch (m24->bd4)
                    {
                    case 0:
                        it->b4 &= 0x7f;
                        break;
                    case 2:
                        it->b4 &= 0x7d;
                        break;
                    case 5:
                        it->w4 = (it->w4 & 0xff7f) | 0x10;
                        it->b9 = 1;
                        it->ba = 1;
                        break;
                    case 6:
                        it->w4 = (it->w4 & 0xff7d) | 0x10;
                        it->b9 = 1;
                        it->ba = 1;
                        break;
                    }
                }
            }
            l->Release();
        }
    }
}
#pragma code_seg()
// submitted: e1-b; model claude-opus-5-5
// fixes-bug: best drafts set key instance after the Get call (uninitialised key) and mangle switch case 5; best uses volatile
// improves: 005AC610
