//@@block 00767270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct LineItem {
    uint id;
    W_prmw<int> strVtbl;
    void *strPtr;
    int pad0c, pad10, pad14;
    __int64 a;
    __int64 b;
};
struct ItemVec {
    LineItem *b;
    LineItem *e;
    LineItem *c;
};
struct IBudgetSim {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1 V1
    virtual __int64 v18();
    V4
    virtual __int64 v2c();
    V1
    virtual __int64 v34();
    virtual __int64 v38();
    V1
    virtual __int64 v40();
    V1
    virtual __int64 v48(int n);
    V4 V4 V1 V1
    virtual void v74(ItemVec *out);
    V4 V4 V4 V1 V1 V1
    virtual __int64 vb4();
};
struct ISimMgr {
    V16 V16 V16 V4
    virtual IBudgetSim *vd0();
};
struct IDeptInner {
    V4 V1
    virtual int v14();
};
struct IDeptSim {
    V4 V4
    virtual bool v20(uint id);
    V1 V1
    virtual uint v2c();
    virtual void v30(uint *ids, uint *count);
    V4 V1 V1 V1
    virtual IDeptInner *v50(uint id);
};
struct ITotals {
    V16 V16
    virtual __int64 v80();
    virtual __int64 v84();
};
extern ISimMgr *DAT_00b43cec;
extern ITotals *DAT_00b43d8c;
extern IDeptSim *DAT_00b43d90;
extern char DAT_00a80810;
uint *FUN_005e55e0(uint n);
bool FUN_005e5620(uint *p);
void FUN_0090cf63(void *p);
struct cSC4BudgetUIWinProc {
    char pad00[0x14];
    IBudgetSim *m14;
    char pad18[0x10];
    __int64 m28, m30, m38, m40, m48, m50, m58, m60, m68, m70, m78;
    __int64 m80, m88, m90, m98, ma0, ma8, mb0, mb8, mc0, mc8, md0, md8;
    __int64 me0, me8, mf0, mf8, m100, m108, m110, m118, m120, m128, m130, m138;
    __int64 m140, m148;
    void CalculateValues();
};
#pragma code_seg(".text$00767270")
void cSC4BudgetUIWinProc::CalculateValues()
{
    if (m14 != 0 == 0)
    {
        IBudgetSim *p = DAT_00b43cec->vd0();
        IBudgetSim *old = m14;
        if (p != old)
        {
            if (p != 0)
            {
                p->AddRef();
            }
            m14 = p;
            if (old != 0)
            {
                old->Release();
            }
        }
    }
    if (m14 == 0 == 0)
    {
        m28 = m14->v18();
        m30 = m14->v40();
        m38 = m14->v2c();
        m40 = m14->v38();
        m48 = m14->v34();
        {
            IBudgetSim *s = m14;
            m50 = s->v48(2) + s->v48(1) + s->v48(0);
            m58 = m50 / 12;
        }
        {
            IBudgetSim *s = m14;
            m60 = s->v48(5) + s->v48(4) + s->v48(3) + s->v48(7) + s->v48(6);
            m68 = m60 / 12;
        }
        {
            IBudgetSim *s = m14;
            m70 = s->v48(8) + s->v48(10) + s->v48(11) + s->v48(9);
            m78 = m70 / 12;
        }
        m80 = 0;
        m90 = 0;
        {
            IDeptSim *d = DAT_00b43d90;
            uint count = 0;
            count = d->v2c();
            uint a_10 = count * 4;
            uint *ids = FUN_005e55e0(a_10);
            d->v30(ids, &count);
            uint i = 0;
            if (i < count)
            {
                do
                {
                    uint a_170 = ids[i];
                    int v = d->v50(a_170)->v14();
                    if (d->v20(ids[i]))
                    {
                        if (v >= 0)
                        {
                            m80 += v;
                        }
                        else
                        {
                            m90 += -v;
                        }
                    }
                    i++;
                }
                while (i < count);
            }
            if (ids != 0)
            {
                FUN_005e5620(ids);
            }
        }
        m88 = m80 / 12;
        m98 = m90 / 12;
        ma0 = DAT_00b43d8c->v80();
        mb0 = ma0 / 12;
        ma8 = DAT_00b43d8c->v84();
        mb8 = ma8 / 12;
        ItemVec vec;
        vec.b = 0;
        LineItem * *ps_e = &vec.e;
        *ps_e = 0;
        vec.c = 0;
        m14->v74(&vec);
        unsigned n = vec.e - vec.b;
        if (n != 0)
        {
            LineItem *it = vec.b;
            {
                int k_24 = n;
                do
                {
                    uint c_300 = it->id;
                    it++;
                    switch (c_300)
                    {
                        case 0x4a357b40:
                        mf0 = it->a;
                        mf8 = mf0 / 12;
                        break;
                        case 0x0a5a72d1:
                        mc0 = it->b;
                        mc8 = mc0 / 12;
                        break;
                        case 0x4a357eaf:
                        m110 = it->a;
                        m118 = m110 / 12;
                        break;
                        case 0x6a357b7f:
                        m100 = it->a;
                        m108 = m100 / 12;
                        break;
                        case 0x6a357b96:
                        m120 = it->a;
                        m128 = m120 / 12;
                        break;
                        case 0xea357ecb:
                        case 0xea597195:
                        m130 = it->a;
                        m138 = m130 / 12;
                        break;
                        case 0xaa369059:
                        md0 = it->b;
                        md8 = md0 / 12;
                        me0 = it->a;
                        me8 = me0 / 12;
                        break;
                    }
                }
                while (--k_24);
            }
        }
        m140 = m14->vb4();
        m148 = m140 / 12;
        LineItem *e = vec.e;
        LineItem *q = vec.b;
        if (q != e)
        {
            do
            {
                void * c_194 = q->strPtr;
                if (c_194 != 0)
                {
                    FUN_0090cf63(c_194);
                }
                ++q;
                q->strVtbl = (int)&DAT_00a80810;
            }
            while (q != e);
        }
        if (vec.b == 0 == 0)
        {
            FUN_0090cf63(vec.b);
        }
    }
    else
    {
        m28 = 0;
        m30 = 0;
        m38 = 0;
        m40 = 0;
        m48 = 0;
        m50 = 0;
        m58 = 0;
        m60 = 0;
        m68 = 0;
        m70 = 0;
        m78 = 0;
        m80 = 0;
        m88 = 0;
        m90 = 0;
        m98 = 0;
        ma0 = 0;
        ma8 = 0;
        mb0 = 0;
        mb8 = 0;
        mc0 = 0;
        mc8 = 0;
        md0 = 0;
        md8 = 0;
        me0 = 0;
        me8 = 0;
        mf0 = 0;
        mf8 = 0;
        m100 = 0;
        m108 = 0;
        m110 = 0;
        m118 = 0;
        m120 = 0;
        m128 = 0;
        m130 = 0;
        m138 = 0;
        m140 = 0;
        m148 = 0;
    }
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// fixes-bug: best draft calls v48 in the wrong order (5,6,4,3,7 instead of 5,4,3,7,6), stores m70 before adding v48(9), never zeroes m90 before the dept loop and zeroes it after computing m98
// improves: 00767270
