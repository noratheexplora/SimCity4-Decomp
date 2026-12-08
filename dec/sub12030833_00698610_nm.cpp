//@@block 00698610
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double atan(double);
#pragma intrinsic(atan)
extern "C" int FUN_0090cf63(void *p);
extern "C" void *FUN_0090cf54(unsigned n);
extern void *g_vt_a86364;
struct Rc9 { int x0, y0, x1, y1; };
struct V39 { float x, y, z; };
struct Oc9 {
    V1
    virtual void AddRef();
    virtual void Release();
    V4 V4 V1 V1 V1
    virtual void Bounds(Rc9 *o);
    virtual void Pos(V39 *o);
    V1 V1 V1
    virtual float Slope();
    V16 V1 V1 V1
    virtual char IsMovable();
};
struct LN9 { LN9 *next, *prev; Oc9 *val; };
struct LL9 { LN9 *head; bool FUN_004f5a00(void *a); unsigned FUN_00473ec0(); };
struct Cm9 { void *vt; int p[4]; void FUN_00441a60(); };
struct Rg9 { Rc9 r; Cm9 cm; unsigned FUN_00442640(Rc9 *rc, int f); };
struct M2c9 { V4 V1 V1 V1 virtual void Occs(LL9 *l, int a, int b, int c, int d, int f); };
struct M6c9 {
    V16 V4 V4 V4 V1 V1
    virtual float Alt(Oc9 *o, unsigned char f);
    V4 V1 V1
    virtual void Touch(Oc9 *o, int kind);
};
struct M1c9 { V64 V16 V4 V4 V1 V1 V1 virtual float Scale(); };
struct M389 { V4 V4 V4 V1 virtual float Alt(float x, float z); };
struct M289 { V4 V4 V1 V1 V1 virtual void Update(Rg9 *r, int a, int b, int c, int d, int e, int f, int g, int h, int i); };
struct G3d009 { V4 V1 V1 V1 virtual void Demolish(int a, LL9 *l, int b, int c, int d, int e, long long *cost, int f); };
struct G3d649 { V4 V1 virtual void Set(long long v); virtual long long Get(); };
extern "C" G3d009 *DAT_00b43d00;
extern "C" G3d649 *DAT_00b43d64;
__forceinline float atan_(float x) { return (float)atan(x); }
struct Sm9 {
    int p0[7];
    M1c9 *m1c;
    int p1[2];
    M289 *m28;
    M2c9 *m2c;
    int p2[2];
    M389 *m38;
    int p3[12];
    M6c9 *m6c;
    void FUN_00698610(Rc9 *r, int kind);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00698610")
void Sm9::FUN_00698610(Rc9 *r, int kind)
{
    Oc9 **pv;
    long long cost;
    LN9 *pr;
    LN9 *n;
    if (r->y0 > r->y1)
    {
        return;
    }
    if (r->x0 > r->x1)
    {
        return;
    }
    if ((3 != kind) && (kind != 1 && kind != 2))
    {
        Oc9 *a_214;
        {
            LL9 l;
            {
                char al;
                l.FUN_004f5a00((&al));
            }
            m2c->Occs(&l, r->x0, r->y0, r->x1, r->y1, 0);
            n = l.head->next;
            if (n != l.head)
            {
                do
                {
                    a_214 = n->val;
                    M6c9 * c_162 = m6c;
                    c_162->Touch(a_214, kind);
                    n = n->next;
                }
                while (n != l.head);
            }
            l.FUN_00473ec0();
            if (l.head)
            {
                FUN_0090cf63(l.head);
            }
        }
        return;
    }
    bool pay = kind == 1 || kind == 2;
    LL9 occ;
    {
        LL9 rem;
        LN9 * c_135 = rem.head;
        rem.head = 0;
        {
            LN9 *h = (LN9 *)FUN_0090cf54(0xc);
            h->next = h;
            h->prev = h;
            (rem.head) = h;
            occ.head = 0;
            h = (LN9 *)FUN_0090cf54(0xc);
            h->next = h;
            h->prev = h;
            LN9 * c_174;
            c_174 = occ.head;
            occ.head = h;
        }
        {
            M2c9 * c_72 = m2c;
            LL9 * a_601 = &occ;
            {
                c_72->Occs(a_601, (r->x0), r->y0, r->x1, r->y1, 0);
            }
        }
        Rg9 reg;
        reg.FUN_00442640(r, 0);
        LN9 *it = occ.head->next;
        LN9 * c_155 = occ.head;
        if (c_155 != it)
        {
            LN9 *nn;
            Rc9 b;
            do
            {
                {
                    Oc9 *o;
                    o = it->val;
                    V39 pos;
                    {
                        V39 * a_3 = &pos;
                        o->Pos(a_3);
                    }
                    float y = pos.y;
                    float dz = m38->Alt(pos.x, pos.z) - y;
                    Rc9 * a_117 = &b;
                    o->Bounds(a_117);
                    float sl, al2, inv;
                    if (dz < -1.0f)
                    {
                        goto big;
                    }
                    if (dz > 2.0f)
                    {
                        goto big;
                    }
                    sl = o->Slope();
                    al2 = m6c->Alt(o, 0);
                    inv = 1.0f / m1c->Scale();
                    if (0.0872665f < atan_(al2 * inv) - atan_(inv * sl))
                    {
                        big:
                        if (o->IsMovable())
                        {
                            o->AddRef();
                            LN9 * c_647 = rem.head;
                            LN9 * c_417 = c_647;
                            {
                                nn = (LN9 *)FUN_0090cf54(0xc);
                                {
                                    pv = &nn->val;
                                    if (pv)
                                    {
                                        *pv = o;
                                        o->AddRef();
                                    }
                                }
                                LN9 *hd = c_417;
                                {
                                    LN9 * c_154;
                                    LN9 * c_526 = pr;
                                    c_154 = c_526;
                                }
                                pr = hd->prev;
                                nn->next = hd;
                                nn->prev = pr;
                                pr->next = nn;
                                hd->prev = nn;
                            }
                            o->Release();
                        }
                        else
                        {
                            Rc9 bb;
                            {
                                Rg9 rg;
                                Rc9 c_194;
                                c_194 = bb;
                                o->Bounds(&bb);
                                rg.FUN_00442640(&bb, 1);
                                Rg9 c_527 = rg;
                                m28->Update(&rg, 0, 1, pay, 0, 1, 1, 0, 0, 0);
                                void * c_379 = g_vt_a86364;
                                rg.cm.vt = &g_vt_a86364;
                                rg.cm.FUN_00441a60();
                            }
                        }
                    }
                    else
                    {
                        M6c9 * c_648 = m6c;
                        c_648->Touch(o, kind);
                    }
                }
                it = it->next;
            }
            while (c_155 != it);
        }
        {
            cost = 0;
            {
                LL9 * a_614 = &rem;
                G3d009 * c_71 = DAT_00b43d00;
                c_71->Demolish(1, a_614, 0, 1, 1, 0, &cost, 0);
            }
            if (((pay)))
            {
                if (((cost > 0)))
                {
                    G3d649 *g;
                    g = DAT_00b43d64;
                    {
                        long long a_90 = g->Get() - cost;
                        g->Set(a_90);
                    }
                }
            }
        }
        reg.cm.vt = &g_vt_a86364;
        reg.cm.FUN_00441a60();
        occ.FUN_00473ec0();
        if (occ.head)
        {
            FUN_0090cf63(occ.head);
        }
        rem.FUN_00473ec0();
        if (rem.head != 0)
        {
            FUN_0090cf63(rem.head);
        }
    }
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
// improves: 00698610
