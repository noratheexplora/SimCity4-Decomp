#define GV1(x) virtual void x();
#define GV2(x) GV1(x##a) GV1(x##b)
#define GV4(x) GV2(x##a) GV2(x##b)
#define GV8(x) GV4(x##a) GV4(x##b)
#define GV16(x) GV8(x##a) GV8(x##b)
#define GV32(x) GV16(x##a) GV16(x##b)
extern int gm486_vt[];
struct gm486_SI { char* b; char* e; char* c; void Init(const gm486_SI* o, int pos, int n, char* al); };
struct gm486_S { int vt; gm486_SI in; int f; gm486_S* LS(unsigned g, unsigned i, int fl); };
struct gm486_Key {
    GV16(a) GV8(b) GV2(c) GV1(d)
    virtual int Id();          // +6c
    GV4(e) GV1(f)
    virtual void Name(gm486_S* s); // +84
};
struct gm486_Item {
    GV1(a)
    virtual void AddRef();     // +4
    virtual void Release();    // +8
    GV4(b)
    virtual gm486_Key* Key();  // +1c
    virtual void V20();        // +20
    GV1(c)
    virtual int G28();         // +28
    GV2(d)
    virtual void S34(int v);   // +34
    GV1(e)
    virtual void S3C(int v);   // +3c
    virtual int G40();         // +40
    GV4(f) GV1(g)
    virtual __int64 Size();    // +58
    GV8(h) GV4(i) GV1(j)
    virtual int Flags();       // +90
};
struct gm486_E { unsigned key; gm486_Item* item; };
struct gm486_P { int id; unsigned key; };
struct gm486_VI { gm486_E* b; gm486_E* e; gm486_E* c;
    void Erase(gm486_E* f, gm486_E* l);
    void Over(gm486_E* pos, const gm486_E* x, char* al, int n, int end); };
struct gm486_VK { gm486_P* b; gm486_P* e; gm486_P* c;
    void Over(gm486_P* pos, const gm486_P* x, char* al, int n, int end); };
struct gm486_R { unsigned id; int p[5]; gm486_Item* ref; int rest[8]; };
struct gm486_VR { void* b; void* e; void* c; void Erase(void* f, void* l); void Push(gm486_R* r); };
struct gm486_LN { gm486_LN* next; gm486_LN* prev; gm486_Item* val; };
struct gm486_L { gm486_LN* head; void Clear(); };
struct gm486_Dir2 {
    GV16(a) GV8(b) GV1(c)
    virtual void Enum(gm486_L* l, int f); // +64
    GV1(d)
    virtual void Set(int v);              // +6c
    GV2(e)
    virtual void Find(unsigned k, gm486_L* l); // +78
};
struct gm486_Dir { GV32(a) GV16(b) GV8(c) GV4(d) GV2(e) virtual gm486_Dir2* Get(); };
struct gm486_Win {
    GV32(a) GV2(b) GV1(c)
    virtual gm486_Win* Child(unsigned id);  // +8c
    GV16(d) GV1(e)
    virtual void Size(int a, int b);        // +d4
    GV8(f) GV4(g) GV2(h)
    virtual void Show(int a, int b);        // +110
    GV4(i) GV1(j)
    virtual void Caption(gm486_S* s);       // +128
    GV8(k) GV2(l) GV1(m)
    virtual void Attach(gm486_Win* w);      // +158
};
struct gm486_Clock { GV32(a) virtual __int64 A(); virtual __int64 B(); };
extern gm486_Dir* gm486_gdir;
extern gm486_Clock* gm486_gclock;
void gm486_fmt(__int64 v, gm486_S* s);
void* operator new(unsigned n);
void operator delete(void* p);

struct gm486_T {
    char p0[0x10];
    gm486_Win* win;       // 10
    char p14[0x50 - 0x14];
    gm486_VR va;          // 50
    gm486_VK vk;          // 5c
    gm486_VI vi;          // 68
    char p74[0x80 - 0x74];
    int w80;
    int w84;
    int rowH;             // 88
    int p8c;
    __int64 t90;
    int yA;               // 98
    int yB;               // 9c
    char pa0[0xb8 - 0xa0];
    gm486_S sb8;
    gm486_S scc;
    gm486_S se0;
    gm486_S sf4;
    gm486_S s108;
    int p11c[2];
    unsigned nA;          // 124
    unsigned nB;          // 128
    int p12c;
    gm486_L list;         // 130
    void Text(gm486_Win* w, unsigned id, int x, int y, gm486_S* s, int al, unsigned font, int r, int g, int b); // 779660
    void Lay(gm486_Win* p, unsigned a, unsigned b);                  // 77a6f0
    void Err(gm486_Win* p, gm486_S* s, gm486_S* t);                  // 77bec0
    void Icon(unsigned tex, int x, int y, gm486_Win* p, unsigned id); // 77a250
    void Link(gm486_Win* p, unsigned id, int x, int y, int f);       // 7798c0
    void Row(gm486_Win* p, unsigned id, unsigned k, gm486_Item* it, int mode, int st, gm486_R* r); // 77dab0
    void Btn(gm486_Win* p, unsigned id, int x, int y, unsigned tex, int a, int b); // 77b960
    void Build(gm486_Win* parent);
};

#define GKILL(x) { char* kp = x.in.b; x.vt = (int)gm486_vt; if (kp) operator delete(kp); }
#define GNEW(x) { x.in.b = 0; x.in.e = 0; x.in.c = 0; char* np = (char*)operator new(8); x.in.c = np + 8; x.in.b = np; x.in.e = np; *np = 0; x.vt = (int)gm486_vt; x.f = 0; }
#define GFROM(x, r) { gm486_S* rp = (r); x.in.Init(rp ? &rp->in : 0, 0, -1, &al); x.vt = (int)gm486_vt; x.f = 0; }

#define GADDREF_LOOP_HEAD(CNT) \
    gm486_Item* item = it->val; \
    if (!seen) { unsigned c0 = this->CNT; ++c0; seen = 1; this->CNT = c0; } \
    ++this->CNT; \
    gm486_Item* ref = 0; \
    if (item) { item->AddRef(); ref = item; }

#define GCOLLECT(K, CNT, TOTAL) \
    pl->Clear(); seen = 0; \
    g->Get()->Find(K, pl); \
    for (it = pl->head->next; it != pl->head; it = it->next) { \
        GADDREF_LOOP_HEAD(CNT) \
        gm486_E* iend = this->vi.e; \
        if (iend != this->vi.c) { \
            if (iend) { iend->key = K; iend->item = ref; if (ref) ref->AddRef(); } \
            this->vi.e++; \
        } else { \
            unsigned one = 1; unsigned nn = (unsigned)(iend - this->vi.b); \
            const unsigned* pm = &one; if (nn >= 1) pm = &nn; \
            unsigned cap = *pm + nn; \
            gm486_E* np = cap ? (gm486_E*)operator new(cap * 8) : 0; \
            gm486_E* d = np; gm486_E* sp; \
            for (sp = this->vi.b; sp != iend; ++sp, ++d) { \
                if (d) { d->key = sp->key; d->item = sp->item; if (d->item) d->item->AddRef(); } \
            } \
            if (d) { d->key = K; d->item = ref; if (ref) ref->AddRef(); } \
            gm486_E* fin = d + 1; \
            gm486_E* x2 = this->vi.e; \
            for (sp = this->vi.b; sp != x2; ++sp) { if (sp->item) sp->item->Release(); } \
            if (this->vi.b) operator delete(this->vi.b); \
            this->vi.b = np; this->vi.e = fin; this->vi.c = np + cap; \
        } \
        if (item->Flags() & 2) { \
            TOTAL += item->Size(); \
            item->S34(item->G28()); \
            item->S3C(item->G40()); \
            int kv = item->Key()->Id(); \
            gm486_P* kend = this->vk.e; \
            if (kend != this->vk.c) { \
                if (kend) { kend->id = kv; kend->key = K; } \
                this->vk.e++; \
            } else { \
                unsigned one = 1; unsigned nn = (unsigned)(kend - this->vk.b); \
                const unsigned* pm = &one; if (nn >= 1) pm = &nn; \
                unsigned cap = *pm + nn; \
                gm486_P* np = cap ? (gm486_P*)operator new(cap * 8) : 0; \
                gm486_P* d = np; gm486_P* sp; \
                for (sp = this->vk.b; sp != kend; ++sp, ++d) { \
                    if (d) { d->id = sp->id; d->key = sp->key; } \
                } \
                if (d) { d->id = kv; d->key = K; } \
                gm486_P* fin = d + 1; \
                if (this->vk.b) operator delete(this->vk.b); \
                this->vk.b = np; this->vk.e = fin; this->vk.c = np + cap; \
            } \
        } \
        if (ref) ref->Release(); \
    }

#define GCOLLECT2(K, CNT, TOTAL) \
    pl->Clear(); seen = 0; \
    g->Get()->Find(K, pl); \
    it = pl->head->next; \
    if (it != pl->head) { \
        te.key = K; \
        do { \
            gm486_Item* item = it->val; \
            if (!seen) { unsigned c0 = this->CNT; ++c0; seen = 1; this->CNT = c0; } \
            ++this->CNT; \
            gm486_Item* ref = 0; \
            te.item = ref; \
            if (item) { item->AddRef(); ref = item; te.item = ref; } \
            gm486_E* iend = this->vi.e; \
            gm486_E* icap = this->vi.c; \
            gm486_VI* vp = &this->vi; \
            if (iend != icap) { \
                if (iend) { iend->key = K; iend->item = ref; if (ref) ref->AddRef(); } \
                vp->e++; \
            } else vp->Over(iend, &te, &al, 1, 1); \
            if (item->Flags() & 2) { \
                TOTAL += item->Size(); \
                item->S34(item->G28()); \
                item->S3C(item->G40()); \
                int kv = item->Key()->Id(); \
                gm486_P* kend = this->vk.e; \
                gm486_P* kcap = this->vk.c; \
                gm486_VK* kp = &this->vk; \
                unsigned k3 = K; \
                tp.id = kv; tp.key = k3; \
                if (kend != kcap) { \
                    if (kend) { kend->id = kv; kend->key = k3; } \
                    kp->e++; \
                } else kp->Over(kend, &tp, &al, 1, 1); \
            } \
            if (te.item) te.item->Release(); \
            it = it->next; \
        } while (it != pl->head); \
    }

#define GROWS(K, K2, MODE, YF, TG, TI, T2, TOTAL, CR, CG, CB, TEX, LBL) \
    seen = 0; \
    for (i = 0; i < (unsigned)(this->vi.e - this->vi.b); ++i) { \
        gm486_Item* item = (*(gm486_E* *)&this->vi.b)[i].item; \
        if (item) item->AddRef(); \
        if (this->vi.b[i].key == K) { \
            if (!seen) { \
                seen = 1; \
                if (cnt >= 9) goto LBL; \
                { gm486_Win* w = this->win; this->Text(w, id, 0x12, this->YF, tmp.LS(TG, TI, 1), 0, 0xea85d306, 0x44, 0x55, 0x66); } \
                ++id; \
                GKILL(tmp); \
                { gm486_Win* w = this->win; this->Text(w, id, 0xda, this->YF, tmp.LS(0x6a3ff01c, T2, 1), 0, 0xea85d306, 0x44, 0x55, 0x66); } \
                ++id; \
                GKILL(tmp); \
                gm486_fmt(TOTAL, &s); \
                this->Text(this->win, id, this->w84 - 0x26, this->YF, &s, 6, 0xea85d306, CR, CG, CB); \
                ++id; \
                this->Icon(TEX, 0xce, this->YF, parent, idB); \
                this->Link(parent, idA, 0xda, this->YF + 1, 0); \
                r1.ref = 0; \
                r1.id = idA; \
                if (item) { item->AddRef(); r1.ref = item; } \
                this->va.Push(&r1); \
                parent->Child(idB)->Show(1, 0); \
                ++idB; \
                parent->Child(idA)->Show(1, 0); \
                ++idA; \
                { int yy = this->YF + this->rowH; gm486_Item* q = r1.ref; unsigned c1 = cnt + 1; \
                  this->YF = yy; cnt = c1; if (q) q->Release(); } \
            } \
            if (cnt >= 9) goto LBL; \
            GNEW(name); \
            item->Key()->Name(&name); \
            this->Text(this->win, id, 0x12, this->YF, &name, 0, 0xea85d305, 0x44, 0x55, 0x66); \
            ++id; \
            { gm486_Win* w = this->win; this->Text(w, id, 0xda, this->YF, tmp.LS(0x6a3ff01c, 0xca579b63, 1), 0, 0xea85d305, 0x44, 0x55, 0x66); } \
            GKILL(tmp); \
            { gm486_Win* cc = this->win->Child(id); ++id; cc->Show(1, 0); } \
            { __int64 sz = item->Size(); \
              if (!(item->Flags() & 2)) sz = 0; \
              gm486_fmt(sz, &s); } \
            this->Text(this->win, id, this->w84 - 0x26, this->YF, &s, 6, 0xea85d305, CR, CG, CB); \
            ++id; \
            this->Icon(TEX, 0xce, this->YF, parent, idB); \
            this->Link(parent, idA, 0xda, this->YF + 1, 1); \
            r2.id = idA; \
            item->AddRef(); \
            r2.ref = item; \
            st = 0; \
            if (item->Flags() & 2) { \
                if (!(item->Flags() & 4)) st = 1; \
            } \
            for (j = 0; j < (unsigned)(this->vk.e - this->vk.b); ++j) { \
                if ((*(gm486_P* *)&this->vk.b)[j].key == K2) { \
                    if (item->Key()->Id() == this->vk.b[j].id) st = 2; \
                } \
            } \
            this->Row(parent, idA, K, item, MODE, st, &r2); \
            this->va.Push(&r2); \
            ++idB; \
            ++idA; \
            this->YF += this->rowH; \
            ++cnt; \
            item->Release(); \
            GKILL(name); \
        } \
LBL: \
        if (item) item->Release(); \
    }

#define GBUTTON(ID, X, HI, SG, SI) \
    this->Btn(parent, ID, X, this->w80 - 0x28, 0x144161eb, 0, 1); \
    parent->Child(ID)->Size(0xb4, 0x1e); \
    parent->Child(HI)->Size(0xb4, 0x1e); \
    { gm486_Win* c = parent->Child(ID); \
      GFROM(name, tmp.LS(SG, SI, 1)); \
      c->Caption(&name); \
      GKILL(name); \
      GKILL(tmp); } \
    parent->Child(ID)->Attach(parent);

#pragma code_seg(".text$0077E600")
void gm486_T::Build(gm486_Win* parent)
{
    unsigned idA = 0xabce100;
    unsigned idB = 0xabce200;
    unsigned cb;
    __int64 t1, t2, t3, t4, t5, t6;
    t4 = 0;
    t5 = 0;
    t1 = 0;
    t2 = 0;
    t6 = 0;
    t3 = 0;
    gm486_Dir* g = gm486_gdir;
    gm486_S s, s2, tmp, name;
    gm486_R r1, r2;
    gm486_E te;
    gm486_P tp;
    char al;
    int seen;
    unsigned id, cnt, i, j, st;
    gm486_LN* it;
    gm486_L* pl;
    GNEW(s);
    unsigned *ps_nA = &this->nA;
    *ps_nA = 0;
    this->nB = 0;
    g->Get()->Set(1);
    this->va.Erase(this->va.b, this->va.e);
    {
        gm486_P* dst = this->vk.b;
        {
            gm486_P* src = (this->vk.e);
            int n = (int)(this->vk.e - src);
            for (; n > 0; --n)
            {
                *dst = *src;
                ++src;
                ++dst;
            }
        }
        this->vk.e = dst;
    }
    this->vi.Erase(this->vi.b, this->vi.e);
    pl = &this->list;
    pl->Clear();
    g->Get()->Enum(pl, 1);
    for (it = pl->head->next; it != pl->head; it = it->next)
    {
        it->val->V20();
    }
    GCOLLECT(0x4773ffe1, nA, t1)
    GCOLLECT(0x4773ffe0, nB, t2)
    GCOLLECT(0x4773ffe3, nA, t3)
    GCOLLECT2(0x4773ffe2, nB, t4)
    GCOLLECT2(0x4773ffe5, nA, t5)
    GCOLLECT2(0x4773ffe4, nB, t6)
    pl->Clear();
    {
        unsigned ca = this->nA;
        cb = this->nB;
        GFROM(s2, tmp.LS(0x6a3ff01c, 0x2a579ad2, 1));
        GKILL(tmp);
        if (this->nA == 0 && this->nB == 0)
        {
            tmp.LS(0x6a3ff01c, 0xca5cb52d, 1);
            this->Err(parent, &s2, &tmp);
            s.vt = (int)gm486_vt;
            GKILL(tmp);
            goto done;
            GKILL(s2);
        }
        if (ca > 9)
        {
            ca = 9;
        }
        if (!(cb <= 9))
        {
            cb = 9;
        }
        this->Lay(parent, ca, cb);
        this->Text(this->win, 0xabcde00, 0x14, 8, &s2, 0, 0x4a809916, 0x44, 0x55, 0x66);
        int ysA = this->yA;
        int ysB = this->yB;
        id = 0xabcde01;
        if (this->nA != 0)
        {
            this->t90 = 0;
            this->Text(this->win, 0xabcde01, 0x12, ysA - this->rowH - 2, &this->sb8, 0, 0xea85d304, 0x44, 0x55, 0x66);
            this->Text(this->win, 0xabcde02, this->w84 - 0x26, this->yA - this->rowH - 2, &this->scc, 6, 0xea85d304, 0x44, 0x55, 0x66);
            cnt = 0;
            id = 0xabcde03;
            GROWS(0x4773ffe1, 0x4773ffe0, 0, yA, 0x6a3ff01c, 0x4a579570, 0xca579b63, t1, 0x44, 0x55, 0x66, 0x140155b9, L1)
            GROWS(0x4773ffe3, 0x4773ffe2, 1, yA, 0xa554ae8, 0xa6cd8f9, 0xca579b63, t3, 0x44, 0x55, 0x66, 0x140155b9, L2)
            GROWS(0x4773ffe5, 0x4773ffe4, 2, yA, 0x6a3ff01c, 0x4a579c5b, 0x6a579ca4, t5, 0x44, 0x55, 0x66, 0x140155b9, L3)
            if (!(ca & 1)) this->yA += this->rowH;
            this->Text(this->win, id, 0xfa, this->yA, &this->s108, 0, 0xea85d304, 0x44, 0x55, 0x66);
            ++id;
            __int64 *ps_t90 = &this->t90;
            *ps_t90 = gm486_gclock->A();
            gm486_fmt(this->t90, &s);
            this->Text(this->win, id, this->w84 - 0x26, this->yA, &s, 6, 0xea85d304, 0, 0x66, 0);
            ++id;
        }
        cnt = 0;
        if (this->nB != 0)
        {
            this->t90 = 0;
            this->Text(this->win, id, 0x12, this->yB - this->rowH - 2, &this->se0, 0, 0xea85d304, 0x44, 0x55, 0x66);
            ++id;
            this->Text(this->win, id, this->w84 - 0x26, this->yB - this->rowH - 2, &this->sf4, 6, 0xea85d304, 0x44, 0x55, 0x66);
            ++id;
            GROWS(0x4773ffe0, 0x4773ffe1, 0, yB, 0x6a3ff01c, 0x4a579570, 0xea579e1a, t2, 0x77, 0, 0, 0x140155b8, L4)
            GROWS(0x4773ffe2, 0x4773ffe3, 1, yB, 0xa554ae8, 0xa6cd8f9, 0xea579e1a, t4, 0x77, 0, 0, 0x140155b8, L5)
            GROWS(0x4773ffe4, 0x4773ffe5, 2, yB, 0x6a3ff01c, 0x4a579c5b, 0x8a579e78, t6, 0x77, 0, 0, 0x140155b8, L6)
            if (!(cb & 1)) this->yB += this->rowH;
            this->Text(this->win, id, 0xfa, this->yB, &this->s108, 0, 0xea85d304, 0x44, 0x55, 0x66);
            this->t90 = gm486_gclock->B();
            gm486_fmt(this->t90, &s);
            ++id;
            this->Text(this->win, id, this->w84 - 0x26, this->yB, &s, 6, 0xea85d304, 0x77, 0, 0);
        }
        GBUTTON(0x67, 0xe, 0x167, 0xa554ae8, 0x2a6cd8fd)
        GBUTTON(0xcf, this->w84 - 0xc3, 0x1cf, 0x6a231eaa, 0x6a56b0bb)
        this->Btn(parent, 0x451, this->w84 - 0x21, ysA + 4, 0x140155cb, 0, 0);
        parent->Child(0x451)->Attach(parent);
        this->Btn(parent, 0x452, this->w84 - 0x21, ysA + this->rowH * 8 + 4, 0x140155cc, 0, 0);
        parent->Child(0x452)->Attach(parent);
        this->Btn(parent, 0x453, this->w84 - 0x21, ysB + 4, 0x140155cb, 0, 0);
        parent->Child(0x453)->Attach(parent);
        this->Btn(parent, 0x454, this->w84 - 0x21, ysB + this->rowH * 8 + 4, 0x140155cc, 0, 0);
        gm486_Win* c_2 = parent;
        c_2->Child(0x454)->Attach(c_2);
        c_2->Child(0x451)->Show(1, 0);
        if (this->nA <= 9)
        {
            c_2->Child(0x452)->Show(1, 0);
        }
        c_2->Child(0x453)->Show(1, 0);
        if (this->nB <= 9)
        {
            c_2->Child(0x454)->Show(1, 0);
        }
        GKILL(s2);
        s.vt = (int)gm486_vt;
    }
    done:
    if (s.in.b)
    {
        gm486_SI c_1 = s.in;
        operator delete(c_1.b);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0077E600
// cleaner: volatile removed (automatic)
