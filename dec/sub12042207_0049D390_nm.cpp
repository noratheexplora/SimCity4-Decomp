#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G49 {
    V1
    virtual void AddRef();
    V1 V1 V1
    virtual void s5(void *, unsigned);
    V4
    virtual void s10();
    V16 V1 V1
    virtual void s29(int);
    virtual bool s30();
    V16 V1 V1
    virtual G49 *s49();
    V16 V16 V4 V4 V1 V1 V1
    virtual int s93();
    virtual int s94();
    V4 V4 V1
    virtual void s104();
};
struct H49 { V16 V16 V16 V16 V4 V1 virtual void s69(void *, int); };
struct F49 { void FUN_005ea080(); };
struct Rect49 {
    int x1, y1, x2, y2;
    __forceinline void Set(int a, int b, int c, int d) { x1 = a; y1 = b; x2 = c; y2 = d; }
};
struct RI49 {
    bool b0, b1; bool b2; bool b3;
    Rect49 r;
    void FUN_0049d1c0(int);
    __forceinline void SetRect(int w, int h)
    {
        if (b1)
        {
            b1 = false;
            b2 = true;
        }
        Rect49 *p = &r;
        p->Set(0, 0, w, h);
        if (r.x2 < p->x1)
            r.x2 = p->x1;
        if (r.y2 < r.y1)
            r.y2 = r.y1;
        b2 = true;
        FUN_0049d1c0(1);
    }
};
void FUN_0049c9b0();
void FUN_0049c7c0();
void *FUN_005e55e0(unsigned);
G49 *FUN_00602600();
void FUN_0049ca70(unsigned, int, int, int);
extern bool DAT_00b21738;
extern H49 *DAT_00b43c94;
extern G49 *DAT_00b43cec;
extern G49 *DAT_00b43d5c;
extern G49 *DAT_00b43d00;
extern G49 *DAT_00b43d0c;
extern G49 *DAT_00b43d14;
extern G49 *DAT_00b43ccc;
extern int DAT_00b09530;
extern char PTR_FUN_00a8f694;
extern char PTR_FUN_00a8f67c;
__forceinline void Acq49(G49 **d, G49 *v)
{
    G49 *q = v;
    *d = v;
    if (q)
        q->AddRef();
}
struct C49 {
    void *vt; bool inited; char pad5[0x23]; char m28[4]; G49 *m2c; G49 *m30; G49 *m34; G49 *m38;
    int m3c, m40, m44; RI49 ri; char pad5c[0x1c]; int m78; char pad7c[4];
    int m80, m84, m88, m8c; char pad90[0xc]; int m9c, ma0; bool ma4;
    void FUN_005fb1d0();
    char FUN_005fb130();
    char Init();
};
#pragma code_seg(".text$0049D390")
char C49::Init()
{
    if (!inited)
    {
        if (!DAT_00b21738)
        {
            DAT_00b21738 = true;
            FUN_0049c9b0();
            DAT_00b43c94->s69((void *)FUN_0049c7c0, 0);
        }
        FUN_005fb1d0();
        FUN_005fb130();
        G49 *city = DAT_00b43cec;
        city->s104();
        char *mem = (char *)FUN_005e55e0(0xc);
        G49 *f;
        if (mem)
        {
            ((F49 *)mem)->FUN_005ea080();
            *(void **)mem = &PTR_FUN_00a8f694;
            *(void **)(mem + 4) = &PTR_FUN_00a8f67c;
            f = (G49 *)mem;
        }
        else
        {
            f = 0;
        }
        m2c = f;
        f->AddRef();
        m3c = city->s93() - 1;
        m40 = city->s94() - 1;
        m80 = 0;
        m84 = 0;
        m88 = m3c;
        m8c = m40;
        if (DAT_00b43d5c)
        {
            DAT_00b43d5c->s10();
        }
        G49 *q;
        q = m38 = DAT_00b43d00;
        if (q) q->AddRef();
        q = m30 = DAT_00b43d0c;
        if (q) q->AddRef();
        q = m34 = DAT_00b43d14;
        if (q) q->AddRef();
        G49 *p;
        p = FUN_00602600();
        if (p)
        {
            p->s5(m28, 0xc0);
        }
        int w = m3c / DAT_00b09530;
        int h = m40 / DAT_00b09530;
        ri.SetRect(w, h);
        if (DAT_00b43ccc)
        {
            DAT_00b43ccc->s5(m28, 0xea623590);
        }
        m78 = 0;
        m44 = 1;
        ma0 = 0;
        m9c = 0;
        ma4 = true;
        p = DAT_00b43cec->s49();
        if (p)
        {
            ma4 = p->s30();
            p->s29(0);
        }
        FUN_0049ca70(0xaa650861, 1, 0, 0);
        FUN_0049ca70(0x2a611b51, 0, 0, 0);
    }
    return 1;
}

#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// fixes-bug: cln2 draft truncated the rect height to char and acquired m30/m34/m38 in the wrong order
// improves: 0049D390
