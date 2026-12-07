//@@block 006CC490
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_006CC490 { T v; W_prmw_006CC490() {} W_prmw_006CC490(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006CC490 &operator=(T x) { v = x; return *this; } };
struct Rect4_006CC490 { int x0, y0, x1, y1; };
struct IUnk_006CC490 { virtual bool QI_006CC490(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct Prop_006CC490 : IUnk_006CC490 { V4 V1 V1 V1 virtual float s10(); V1 V1 V1 virtual bool s14(); };
struct R_006CC490 : IUnk_006CC490 { V16 V4 V1 V1 V1 virtual void s26(int); V16 V16 V4 V4 V4 V1 V1 virtual int* s73(); };
struct Q_006CC490 : IUnk_006CC490 { V1 V1 virtual R_006CC490* s5(); };
struct Inner_006CC490 : IUnk_006CC490 { V4 V1 V1 virtual Q_006CC490* s9(unsigned); };
struct Occ_006CC490 : IUnk_006CC490 {
    virtual Inner_006CC490* s3();
    V4 V1 V1
    virtual void s10(Prop_006CC490*);
    V1
    virtual unsigned s12();
    virtual void s13(unsigned);
    virtual void s14(Rect4_006CC490*);
    V16 V1 V1 V1
    virtual void s34(int, int, int);
    V1
    virtual void s36(int);
    V4 V4 V1 V1
    virtual void s47(int);
    V16 V4 V1
    virtual void s69(int);
};
struct T : IUnk_006CC490 { virtual void* s3(); };
struct M18_006CC490 { V4 V1 V1 V1 virtual T* s7(int, int*, int); V16 V4 V4 V4 V1 V1 V1 virtual int* s39(int); };
struct M28_006CC490 { V16 V4 virtual void s20(void*); };
struct CO_006CC490 : IUnk_006CC490 { virtual void* s3(int); virtual void s4(Occ_006CC490*); CO_006CC490* ctor(int); };
struct GZ { V1 V1 V1 virtual bool s3(unsigned, unsigned, CO_006CC490**); };
GZ* GZCOM();
void* __cdecl CO_new_006CC490(unsigned);
char __cdecl SC4PostMessage2_006CC490(unsigned, int, int, int, int, Occ_006CC490*);
struct Dev_006CC490 {
    V16 V1 V1 V1
    virtual void s19_006CC490(Rect4_006CC490*, float, bool, int, Occ_006CC490*);
    V1
    virtual int s21_006CC490(Rect4_006CC490*, float, int, bool, int, Occ_006CC490*);
    virtual void s22_006CC490(void*, Rect4_006CC490*);
    V4 V1 V1 V1
    virtual float s30_006CC490(Occ_006CC490*, bool);
    virtual float s31_006CC490(void*, bool);
    V4 V4
    virtual void s40_006CC490(Occ_006CC490*, int*, int*);
    V4 V4 V4 V1
    virtual bool s54_006CC490(Occ_006CC490*, Prop_006CC490*, int, int, int);
    V1 V1 V1
    virtual void s58_006CC490(T*, Prop_006CC490*);
    char p0[0x14];
    M18_006CC490* m18;
    char p1[0xc];
    M28_006CC490* m28;
    char p2[0xa8];
    float d4;
    char p3[8];
    char e0;
    char e1;
    char p4[6];
    int e8;
    void PickUnitToJoin_006CC490(Occ_006CC490*);
    char RemoveLotProp_006CC490(Occ_006CC490*, int);
    void ClearLotBlockingObjects_006CC490(Occ_006CC490*, Prop_006CC490*, int, bool);
    bool Place(Occ_006CC490* occ, Prop_006CC490* b, int lot, bool a4);
};
#pragma code_seg(".text$006CC490")
bool Dev_006CC490::Place(Occ_006CC490* occ, Prop_006CC490* b, int lot, bool a4)
{
    R_006CC490 *r;
    bool result = false;
    bool placed;
    int st;
    bool notFive, b14;
    float u;
    float w;
    int n;
    int k[3];
    T* t;
    occ->AddRef();
    occ->s10(b);
    occ->s47(lot);
    occ->s34(2, 0, 0);
    occ->s36(1);
    PickUnitToJoin_006CC490(occ);
    unsigned a_1 = occ->s12() & ~7u;
    occ->s13(a_1);
    occ->s69(1);
    {
        Q_006CC490* q = occ->s3()->s9(0xc999c45e);
        if (q)
        {
            r = q->s5();
            st = *r->s73();
            SC4PostMessage2_006CC490(0x4c04de69, 2, 0, 0, 0, occ);
            if (st == 6)
            {
                RemoveLotProp_006CC490(occ, 6);
                r->s26(0);
            }
        }
    }
    placed = false;
    {
        float v;
        Rect4_006CC490 rect;
        if (lot != 0)
        {
            notFive = *m18->s39(lot) != 5;
            b14 = b->s14();
            if (b14 && b->s10() == 0.0f)
            {
                placed = s54_006CC490(occ, b, 0, 1, 1);
                if (placed)
                {
                    goto tail;
                }
            }
            if (notFive)
            {
                if (e1)
                {
                    occ->s14(&rect);
                    if (rect.x1 - rect.x0 > 1)
                    {
                        if (rect.y1 - rect.y0 > 1)
                        {
                            s19_006CC490(&rect, -1.0, b14, 0, occ);
                        }
                    }
                }
            }
            v = s30_006CC490(occ, b14);
            if (v > d4)
            {
                w = b->s10();
                if (v > w)
                {
                    if (notFive && e0)
                    {
                        occ->s14(&rect);
                        if (s21_006CC490(&rect, w, 1, b14, e8, occ))
                        {
                            v = s30_006CC490(occ, b14);
                        }
                    }
                    if (v > w)
                    {
                        placed = s54_006CC490(occ, b, 0, 1, 1);
                    }
                }
            }
            tail:
            ClearLotBlockingObjects_006CC490(occ, b, lot, placed);
            n = 0;
            s40_006CC490(occ, k, &n);
            t = m18->s7(lot, k, n);
            if (t)
            {
                if (!placed)
                {
                    u = s31_006CC490(t->s3(), b14);
                    if (u > d4)
                    {
                        s22_006CC490(t->s3(), &rect);
                        if ((s21_006CC490(&rect, d4, 1, b14, e8, occ) ? s31_006CC490(t->s3(), b14) : u) > d4)
                        {
                            s58_006CC490(t, b);
                        }
                    }
                }
                if (a4)
                {
                    CO_006CC490 *p;
                    if (!GZCOM()->s3(0xa97f909e, 0x496e7636, &p))
                    {
                        CO_006CC490* m = (CO_006CC490*)CO_new_006CC490(0x1a0);
                        p = m ? m->ctor(1) : 0;
                        p->AddRef();
                    }
                    p->s4(occ);
                    m28->s20(p->s3(0));
                    p->Release();
                }
                result = true;
            }
        }
        else
            result = true;
    }
    end:
    if (a4 == 0)
    {
        occ->s34(3, 0, 0);
    }
    occ->Release();
    return result;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
