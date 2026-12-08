typedef unsigned char zu8;
typedef unsigned int zu32;
typedef __int64 zi64;

#define ZS1(a) virtual void a();
#define ZS2(a) ZS1(a##0) ZS1(a##1)
#define ZS4(a) ZS2(a##0) ZS2(a##1)
#define ZS8(a) ZS4(a##0) ZS4(a##1)
#define ZS16(a) ZS8(a##0) ZS8(a##1)
#define ZS32(a) ZS16(a##0) ZS16(a##1)
#define ZS64(a) ZS32(a##0) ZS32(a##1)

struct ZB1 { zu8 v; };
struct ZPt { zu8 x, y; };
struct ZXY { int x, y; };

struct ZAlloc { ZS2(a) ZS1(b) virtual void* Alloc(int n); virtual void Free(void* p); };
struct ZAutoRef { ZAlloc* p; void Dtor(); };
struct ZCOM { ZS4(a) ZS1(b) virtual bool Get(zu32 a1, zu32 a2, ZAutoRef* out); };

struct ZItem {
    ZS4(a) ZS2(b) ZS1(c)
    virtual int v1c();
    ZS2(d)
    virtual int v28();
    ZS1(e)
    virtual void v30(int a);
    virtual bool v34();
    virtual void v38(zu8 a);
    ZS4(f) ZS1(g)
    virtual int v50();
    virtual void v54(int a);
    ZS8(h) ZS4(i) ZS2(j) ZS1(k)
    virtual void v94(int a, int b);
    ZS16(l) ZS4(m) ZS1(n)
    virtual void vec(int* a, int* b);
    void F648540(ZB1 a);
};
struct ZRel { ZS2(a) virtual void Release(); };
struct ZObj {
    ZS1(a)
    virtual void AddRef();
    virtual void Release();
    ZS2(b)
    virtual void v14(zu32 a);
    ZS4(c) ZS2(d)
    virtual void v30(void* a);
    ZS16(e) ZS4(f)
    virtual void v84(void* a);
};
struct ZNewObj { ZObj* Ctor(); };

struct ZNode { ZNode* next; ZNode* prev; ZItem* val; };
struct ZList {
    ZNode* head;
    void Ctor();      // 421a90
    void Clear();     // 421660
    void Dtor();      // 421760
    void Clear2();    // 411d70
    void Ctor2();     // 4124f0
    void Dtor2();     // 411f80
    void Clear3();    // 413e60
};

struct ZMgr {
    ZS8(a) ZS4(b) ZS1(c)
    virtual ZItem* v34(ZItem* a);
    ZS1(d)
    virtual ZItem* v3c(int a, int b);
    ZS1(e)
    virtual void v44(int a, ZList* l);
    ZS8(f) ZS4(g)
    virtual void v78(zu32 a, ZList* l);
};
struct ZRow { zu8* d; int a, b; };
struct ZGridD { ZRow* rows; };
struct ZGrid {
    ZS4(a) ZS2(b) ZS1(c)
    virtual zu8 v1c(int a, int b);
    ZS16(d)
    virtual ZGridD* v60();
};
struct ZIX {
    ZS64(a) ZS4(b) ZS1(c)
    virtual void v114(int a, int b, ZXY* c, ZXY* d, int e);
};
struct ZCity {
    ZS64(a) ZS16(b) ZS4(c)
    virtual ZIX* v150();
    ZS8(d)
    virtual int v174();
    virtual int v178();
};
struct ZSched { ZS4(a) virtual void v10(void* o, int b); };
struct ZOcc {
    ZS32(a) ZS8(b) ZS1(c)
    virtual void va4(ZList* l, ZXY* a, ZXY* b, zu32 id, int n);
};
struct ZStat { ZS8(a) ZS4(b) virtual void v30(zu32 id, int v); };
struct ZSvc7c { ZS16(a) ZS8(b) ZS4(c) ZS2(d) ZS1(e) virtual void v7c(); };
struct ZF64 { ZS16(a) ZS8(b) ZS1(c) virtual float v64(zu32 id, int d); };
struct ZZ { ZS8(a) ZS4(b) ZS1(c) virtual void v34(zi64 v); };
struct ZPS { int a[4]; zi64 amt; unsigned f18; int f1c; };
struct ZProp {
    ZS32(a) ZS16(b) ZS2(c) ZS1(d)
    virtual bool vcc(void* o, zu32 id, ZPS* s);
    ZS1(e)
    virtual void vd4(void* o, int f, zi64 v);
    ZS2(f) ZS1(g)
    virtual ZZ* ve4(ZPS* s);
};
struct ZIY { ZS8(a) ZS1(b) virtual void* v24(zu32 id); };
struct ZIY2 { ZS4(a) ZS2(b) virtual ZIY* v18(); };

struct ZEntry {
    int x;
    int y;
    int p8[4];
    zu8 b18;
    zu8 b19;
    short p1a;
    int p1c;
    zu32 u20;
    int p24[2];
    ZIY2* p2c;
};
struct ZBNode { ZBNode* next; ZBNode* prev; ZEntry e; };

struct ZIter {
    zu8 b0;
    int a4;
    int a8;
    int ac;
    int r10, r14, r18, r1c;
    void Start(int a, int b);        // 60c860
    bool Next(int* a, int* b);       // 60c8d0
};

struct ZDeq {
    ZPt* cur;
    ZPt* first;
    ZPt* last;
    ZPt** node;
    ZPt* fcur;
    ZPt* ffirst;
    ZPt* flast;
    ZPt** fnode;
    int pad[2];
    void Clear();                    // 6db440
    void PushSlow(const ZPt& p);     // 6dc360
    void Add(const ZPt& p);          // 6dc970
};

struct ZStep { int step; int zero; ZStep() { step = 0x400; zero = 0; } };
struct ZProg {
    int a0, a4;
    int n;
    int step;
    zu8 cancel;
    int* ps;
    void Ctor(int arg);              // 68bf50
    void Ctor2(int arg, ZStep* s);   // 68cc20
    bool Poll();                     // 68bf80
    void Dtor();                     // 68b960
};
struct ZEval {
    void* buf;
    int pad[3];
    void Ctor();                     // 7d0410
    void Init(void* a);              // 5f4620
    float Eval(float f);             // 5f4250
};

extern ZAlloc* g_b20d58;
extern ZAlloc* g_b207dc;
extern ZAlloc* g_b207e4;
extern ZF64* g_b43d90;
extern ZProp* g_b43d64;
extern ZStat* g_b43dc0;
extern ZSvc7c* g_b43d8c;

ZCOM* FUN_008793ec();
void FUN_0090cf63(void* p);
void* FUN_009133da(zu32 n);
void FUN_00603e00(int a, int b);
void FUN_00603da0(int a, int b, int x, int y);
bool FUN_00603dd0(int a, int b, int x, int y);
void FUN_005fe3c0(ZIY* a, zu32 id, int v);
void FUN_005fd4f0(ZIY* a, zu32 id, float* v);
void FUN_005fd450(ZIY* a, zu32 id, int* v);
long FUN_005fd4b0(ZIY* a, zu32 id, zi64* v);
void FUN_005f98c0(zu32 id, int a, int b, int c, int d, int e);

#define ZGET(a, G) \
    a = G; \
    if (a == 0) { \
        t.p = 0; \
        ZCOM* c_ = FUN_008793ec(); \
        if (c_) c_->Get(0x3ae4bea3, 0x3ae4beab, &t); \
        G = t.p; \
        t.Dtor(); \
        a = G; \
    }

#define ZNEWLIST(l, G) { \
    ZAlloc* a_; \
    l.head = 0; \
    ZGET(a_, G); \
    ZNode* h_ = (ZNode*)a_->Alloc(0xc); \
    h_->next = h_; \
    h_->prev = h_; \
    l.head = h_; \
}

#define ZFREE(h, G) { \
    ZAlloc* a_; \
    ZNode* h_ = h; \
    ZGET(a_, G); \
    a_->Free(h_); \
}

#define ZPUSH(d, q) { \
    ZPt* f_ = (d)->fcur; \
    if (f_ != (d)->flast - 1) { \
        if (f_) *f_ = q; \
        (d)->fcur++; \
    } else { \
        (d)->PushSlow(q); \
    } \
}

#define ZRESET(it) { \
    ZIter* i_ = it; \
    i_->a4 = 0; \
    i_->a8 = 0; \
    i_->b0 = 0; \
    if (0 < i_->r10 || 0 < i_->r14 || i_->r18 < 0 || i_->r1c < 0) i_->b0 = 2; \
}

struct ZSelf {
    int p0[5];
    zu8 enabled;
    ZCity* m18;
    ZSched* m1c;
    ZOcc* m20;
    int p24;
    ZMgr* m28;
    int p2c;
    ZGrid* m30;
    ZGrid* m34;
    ZDeq d38;
    ZDeq d60;
    zu8* m88;
    zu32 m8c;
    zu32 m90;
    int m94;
    long m98;
    int m9c;
    int pa0[2];
    zu32 ma8;
    int pac[4];
    ZBNode* mbc;
    int mc0;
    zu8 mc4;
    zu8 mc5;
    zi64 mc8;
    zi64 md0;
    zi64 md8;
    int me0;
    zu32 me4;
    float me8;
    int pec;
    zi64 mf0;
    zi64 mf8;
    zi64 m100;
    zi64 m108;
    zi64 m110;
    zi64 m118;
    zi64 m120;
    zi64 m128;
    int p130[2];
    int m138;
    int m13c;
    ZEntry* m140;
    ZIter* m144;
    zi64 m148;
    int p150[8];
    ZNode* m170;
    int p174[5];
    int m188;
    int m18c;
    int m190;
    int m194;

    void F6dc050();
    void F6da480(ZItem* a, int* x, int* y);
    bool F6dcee0(int id, int b);
    int F6dcda0(int x, int y);
    void F6dae30(ZGrid* g, ZItem* it, ZB1 f);
    void F6da700(ZEntry* e);
    bool Update(int arg);
};

#pragma code_seg(".text$006DD380")
bool ZSelf::Update(int arg)
{
    ZXY pos;
    zu8 by;
    ZPS s;
    ZList l2;
    zi64 t2;
    ZAutoRef t;
    ZPt pa[1];
    int i1;
    if (!enabled)
    {
        return 1;
    }
    if (mc0 == 9 && mc4)
    {
        mc4 = 0;
        mc0 = 0;
    }
    switch (mc0)
    {
        ZNode *h;
        case 0:
        {
            ZList l1, l2, l3;
            ZNode* n;
            m9c++;
            me8 = g_b43d90->v64(0xa8f4eb0c, 0);
            ZList c_43 = l1;
            l1.Ctor();
            m28->v78(0x4773ffe2, &l1);
            for (n = l1.head->next; n != l1.head; n = n->next)
            {
                n->val->v54(0);
            }
            ZNEWLIST(l2, g_b20d58);
            m28->v78(0x4773ffe3, &l2);
            for (n = l2.head->next; n != l2.head; n = n->next)
            {
                n->val->v54(0);
            }
            ZNEWLIST(l3, g_b207dc);
            m28->v44(5, &l3);
            for (n = l3.head->next; n != l3.head; n = n->next)
            {
                n->val->v30(0);
            }
            l3.Clear2();
            ZFREE(l3.head, g_b207dc);
            l2.Clear();
            ZFREE(l2.head, g_b20d58);
            l1.Clear();
            ZFREE(l1.head, g_b20d58);
            mf0 = 0;
            mf8 = 0;
            m100 = 0;
            m108 = 0;
            m190 = 0;
            m194 = 0;
            mc0 = 1;
            return 1;
        }
        case 1:
        F6dc050();
        mc0 = 2;
        return 1;
        case 2:
        {
            ZGridD* g = m30->v60();
            int x, y;
            ZBNode* n;
            m144->Start(0, 0);
            if (m144->Next(&x, &y))
            {
                do
                {
                    g->rows[x].d[y] = (m88[m8c * y + x] >> 1) & 8;
                }
                while (m144->Next(&x, &y));
            }
            for (n = mbc->next; n != mbc; n = n->next)
            {
                n->e.b18 = 0;
                n->e.b19 = 0;
            }
            m140 = 0;
            mc0 = 3;
            return 1;
        }
        case 3:
        {
            md8 = 0;
            if (!m140)
            {
                ZList l;
                ZNode* it;
                ZBNode* b;
                int x, y, r;
                ZPt* f1;
                ZDeq* d1;
                ZDeq* d2;
                l.Ctor();
                m28->v78(0x4773ffe2, &l);
                for (it = l.head->next; it != l.head; it = it->next)
                {
                    ZItem* item = it->val;
                    long id = item->v1c();
                    int cur = item->v50();
                    if (cur < item->v28())
                    {
                        ZItem* a = m28->v3c(5, id);
                        if (a)
                        {
                            ZItem* q;
                            q = m28->v34(a);
                            a->v30(1);
                            if (q && q->v34())
                            {
                                F6da480(a, &x, &y);
                                cur = item->v50();
                                r = item->v28() - cur;
                                md8 = r;
                                goto common;
                            }
                        }
                    }
                }
                for (b = mbc->next; b != mbc; b = b->next)
                {
                    if (!b->e.b18)
                    {
                        goto pending;
                    }
                }
                ZRESET(m144);
                mc0 = 5;
                l.Dtor();
                return 1;
                common:
                d1 = &d38;
                d1->Clear();
                d2 = &d60;
                d2->Clear();
                FUN_00603e00(m94, m98);
                pa[0].x = (zu8)x;
                pa[0].y = (zu8)y;
                f1 = d1->fcur;
                if (f1 == d1->flast - 1)
                {
                    goto slow1;
                }
                if (f1)
                {
                    *f1 = pa[0];
                }
                d1->fcur++;
                goto pushed1;
                pending:
                m140 = &b->e;
                m140->b18 = 1;
                x = m140->x;
                y = m140->y;
                r = m140->u20;
                goto common;
                slow1:
                d1->PushSlow(pa[0]);
                pushed1:
                ZPUSH(d2, pa[0]);
                FUN_00603da0(m94, m98, pa[0].x, pa[0].y);
                mc8 = r;
                md0 = 0;
                l.Dtor();
            }
            if (d38.cur != d38.fcur)
            {
                do
                {
                    ZPt* c = d38.cur;
                    ZPt q;
                    int y;
                    {
                        int xi;
                        zu8 cell;
                        pa[0] = *c;
                        if (c != d38.last - 1)
                        {
                            c++;
                        }
                        else
                        {
                            if (d38.first)
                            {
                                FUN_0090cf63(d38.first);
                            }
                            d38.node++;
                            d38.first = *d38.node;
                            d38.last = d38.first + 0x40;
                            c = d38.first;
                        }
                        by = pa[0].y;
                        xi = pa[0].x;
                        d38.cur = c;
                        y = by;
                        cell = m88[m8c * y + xi];
                        if (cell & 0x20)
                        {
                            ZBNode* n = mbc->next;
                            if (n != mbc)
                            {
                                do
                                {
                                    if (n->e.x == xi && n->e.y == y)
                                    {
                                        {
                                            ZEntry* e = &n->e;
                                            if (e != 0 && !e->b18)
                                            {
                                                if (e->u20 > 0)
                                                {
                                                    mc8 += e->u20;
                                                }
                                                e->b18 = 1;
                                            }
                                        }
                                        break;
                                    }
                                    n = n->next;
                                }
                                while (n != mbc);
                            }
                        }
                        if ((cell & 1) && pa[0].x > 0)
                        {
                            zu8 nx = pa[0].x - 1;
                            int ix = nx;
                            q.x = nx;
                            q.y = by;
                            if ((m88[m8c * y + ix] & 0x10) && !FUN_00603dd0(m94, m98, ix, y))
                            {
                                FUN_00603da0(m94, m98, ix, y);
                                d38.Add(q);
                                d60.Add(q);
                            }
                        }
                        if ((cell & 4) && (zu32)xi < m8c - 1)
                        {
                            zu8 nx = pa[0].x + 1;
                            {
                                int ix = nx;
                                q.x = nx;
                                q.y = by;
                                if ((m88[y * m8c + ix] & 0x10) && !FUN_00603dd0(m94, m98, ix, y))
                                {
                                    FUN_00603da0(m94, m98, ix, y);
                                    d38.Add(q);
                                    d60.Add(q);
                                }
                            }
                        }
                        if ((cell & 2) && by > 0)
                        {
                            by = by - 1;
                            int iy = by;
                            q.y = by;
                            q.x = pa[0].x;
                            if ((m88[m8c * iy + xi] & 0x10) && !FUN_00603dd0(m94, m98, xi, iy))
                            {
                                FUN_00603da0(m94, m98, xi, iy);
                                d38.Add(q);
                                d60.Add(q);
                            }
                        }
                        if ((cell & 8) && (zu32)y < m90 - 1)
                        {
                            zu8 ny = by + 1;
                            q.x = pa[0].x;
                            int iy = ny;
                            q.y = ny;
                            if ((m88[m8c * iy + xi] & 0x10) && !FUN_00603dd0(m94, m98, xi, iy))
                            {
                                FUN_00603da0(m94, m98, xi, iy);
                                d38.Add(q);
                                d60.Add(q);
                            }
                        }
                    }
                }
                while (d38.fcur != d38.cur);
            }
            mc0 = 4;
            me0 = 64 * (d60.fnode - d60.node - 1) + (d60.fcur - d60.ffirst) + (d60.last - d60.cur);
            me4 = 0;
            return 1;
        }
        case 4:
        {
            zi64* pc8 = &mc8;
            zi64 delta = mc8 - md8;
            int cnt = 0;
            ZList l;
            ZNode* it;
            ZGridD* g;
            zi64 tmp;
            ZBNode* bn;
            zi64* pd0;
            float ratio;
            mf0 += delta;
            l.Ctor();
            m28->v78(0x4773ffe3, &l);
            for (it = l.head->next; it != l.head; it = it->next)
            {
                ZItem* item = it->val;
                int id = item->v1c();
                int cur = item->v50();
                zi64 v;
                tmp = item->v28() - cur;
                v = *(tmp < *pc8 ? &tmp : pc8);
                if (v > 0)
                {
                    if (F6dcee0(id, 0))
                    {
                        m108 += v;
                        *pc8 -= v;
                        zu8 c_12 = v;
                        cnt += (int)c_12;
                        item->v54(item->v50() + (int)v);
                    }
                    else
                    {
                        item->v94(8, 1);
                    }
                }
            }
            g = m30->v60();
            if (*pc8 > 0 || cnt > 0)
            {
                ZDeq* d = &d60;
                if (d->fcur != d->cur)
                {
                    do
                    {
                        ZPt q;
                        int x, y;
                        me0--;
                        if (me0 <= 0)
                        {
                            me0 = 64 * (d->fnode - d->node - 1) + (d->fcur - d->ffirst) + (d->last - d->cur);
                            if (++me4 >= ma8)
                            {
                                break;
                            }
                        }
                        pa[0] = *d->cur;
                        if (d->cur != d->last - 1)
                        {
                            d->cur++;
                        }
                        else
                        {
                            if (d->first)
                            {
                                FUN_0090cf63(d->first);
                            }
                            d->node++;
                            d->first = *d->node;
                            d->last = d->first + 0x40;
                            d->cur = d->first;
                        }
                        y = pa[0].y;
                        x = pa[0].x;
                        if (m88[m8c * y + x] & 0x40)
                        {
                            {
                                int c = F6dcda0(x, y);
                                md0 += (int)((float)c * me8);
                            }
                            if (md0 > mc8)
                            {
                                goto clamp;
                            }
                        }
                        g->rows[x].d[y] |= 1;
                        if (pa[0].x > 0 && !FUN_00603dd0(m94, m98, x - 1, y))
                        {
                            FUN_00603da0(m94, m98, x - 1, y);
                            q.x = pa[0].x - 1;
                            q.y = pa[0].y;
                            ZPUSH(d, q);
                        }
                        if ((zu32)x < m8c - 1 && !FUN_00603dd0(m94, m98, x + 1, y))
                        {
                            FUN_00603da0(m94, m98, x + 1, y);
                            q.x = pa[0].x + 1;
                            q.y = pa[0].y;
                            ZPUSH(d, q);
                        }
                        if (pa[0].y > 0 && !FUN_00603dd0(m94, m98, x, y - 1))
                        {
                            FUN_00603da0(m94, m98, x, y - 1);
                            q.x = pa[0].x;
                            q.y = pa[0].y - 1;
                            ZPUSH(d, q);
                        }
                        if ((zu32)y < m90 - 1 && !FUN_00603dd0(m94, m98, x, y + 1))
                        {
                            FUN_00603da0(m94, m98, x, y + 1);
                            q.x = pa[0].x;
                            q.y = pa[0].y + 1;
                            ZPUSH(d, q);
                        }
                        if (me4 < ma8 >> 1)
                        {
                            if (pa[0].x > 0 && pa[0].y > 0 && !FUN_00603dd0(m94, m98, x - 1, y - 1))
                            {
                                FUN_00603da0(m94, m98, x - 1, y - 1);
                                q.x = pa[0].x - 1;
                                q.y = pa[0].y - 1;
                                d->Add(q);
                            }
                            int a_14 = x + 1;
                            if ((zu32)x < m8c - 1 && pa[0].y > 0 && !FUN_00603dd0(m94, m98, a_14, y - 1))
                            {
                                FUN_00603da0(m94, m98, x + 1, y - 1);
                                q.x = pa[0].x + 1;
                                q.y = pa[0].y - 1;
                                d->Add(q);
                            }
                            if (pa[0].x > 0 && (zu32)y < m90 - 1 && !FUN_00603dd0(m94, m98, x - 1, y + 1))
                            {
                                FUN_00603da0(m94, m98, x - 1, y + 1);
                                q.x = pa[0].x - 1;
                                q.y = pa[0].y + 1;
                                d->Add(q);
                            }
                            if ((zu32)x < m8c - 1 && (zu32)y < m90 - 1 && !FUN_00603dd0(m94, m98, x + 1, y + 1))
                            {
                                FUN_00603da0(m94, m98, x + 1, y + 1);
                                q.x = pa[0].x + 1;
                                q.y = pa[0].y + 1;
                                d->Add(q);
                            }
                        }
                    }
                    while (d->fcur != d->cur);
                    goto after;
                    clamp:
                    md0 = mc8;
                }
            }
            after:
            pd0 = &md0;
            mf8 += md0;
            *pd0 += cnt;
            if (md8 > 0)
            {
                l2.Ctor();
                m28->v78(0x4773ffe2, &l2);
                it = l2.head->next;
                while (it != l2.head)
                {
                    ZItem* item = it->val;
                    int id = item->v1c();
                    int cur = item->v50();
                    zi64 v;
                    tmp = item->v28() - cur;
                    v = *(*pd0 < tmp ? pd0 : &tmp);
                    if (v > 0 && F6dcee0(id, 0))
                    {
                        m100 += v;
                        *pd0 -= v;
                        item->v54(item->v50() + (int)v);
                    }
                    it = it->next;
                }
                l2.Dtor();
            }
            ratio = 0;
            if (delta > 0)
            {
                ratio = (float)*pd0 / (float)delta;
            }
            for (bn = mbc->next; bn != mbc; bn = bn->next)
            {
                if (bn->e.b18 && !bn->e.b19)
                {
                    FUN_005fe3c0(bn->e.p2c->v18(), 0x8d9763d, (int)((float)bn->e.u20 * ratio));
                    bn->e.b19 = 1;
                }
            }
            d60.Clear();
            m140 = 0;
            mc0 = 3;
            l.Clear();
            ZFREE(l.head, g_b20d58);
            break;
        }
        case 5:
        {
            h = m170;
            ZNode* n;
            ZList l;
            int a, b;
            m138 = 0;
            m13c = 0;
            for (n = h->next; n != h; n = n->next)
            {
                ZItem* item = n->val;
                ZB1 f;
                item->vec(&a, &b);
                f.v = m30->v1c(a, b) & 1;
                item->F648540(f);
                m138++;
            }
            l.Ctor2();
            m28->v44(5, &l);
            for (n = l.head->next; n != l.head; n = n->next)
            {
                F6da480((n->val), &a, &b);
                zu8 a_36 = m30->v1c(a, b) & 1;
                n->val->v38(a_36);
            }
            mc0 = 6;
            l.Dtor2();
        }
        case 6:
        {
            static ZStep s1;
            ZProg pr;
            ZGridD* g;
            int x, y;
            pr.Ctor(arg);
            pr.n = 0;
            pr.step = s1.step;
            pr.cancel = 0;
            pr.ps = &s1.step;
            g = m30->v60();
            if (m144->Next(&x, &y))
            {
                do
                {
                    zu8 cell = m88[m8c * y + x];
                    if (cell & 0x60)
                    {
                        ZB1 f;
                        ZList l;
                        ZNode* n;
                        f.v = (g->rows[x].d[y] & 1) | 2;
                        if (cell & 0x40)
                        {
                            m190++;
                            if (f.v & 1)
                            {
                                m194++;
                            }
                        }
                        else
                        {
                            f.v |= 4;
                        }
                        ZNEWLIST(l, g_b207e4);
                        pos.x = x;
                        pos.y = y;
                        m20->va4(&l, &pos, &pos, 0x278128a0, -1);
                        for (n = l.head->next; n != l.head; n = n->next)
                        {
                            ((ZRel*)n->val)->Release();
                            F6dae30(m30, n->val, f);
                        }
                        l.Clear3();
                        l.Clear3();
                        ZFREE(l.head, g_b207e4);
                    }
                    pr.n += pr.step;
                    if (!(pr.n & 0x3ff) && pr.Poll())
                    {
                        pr.cancel = 1;
                        pr.Dtor();
                        return 0;
                    }
                }
                while (m144->Next(&x, &y));
            }
            ZRESET(m144);
            {
                ZGrid* sw = m30;
                m30 = m34;
                m34 = sw;
            }
            mc0 = 7;
            pr.Dtor();
            return 1;
        }
        case 7:
        {
            static ZStep s2;
            ZProg pr;
            ZXY mn, mx;
            ZGridD* g1;
            ZGridD* g2;
            int x, y, tv;
            pr.Ctor2(arg, &s2);
            mn.x = m18->v174();
            mn.y = m18->v178();
            mx.x = 0;
            mx.y = 0;
            g1 = m30->v60();
            g2 = m34->v60();
            if (m144->Next(&x, &y))
            {
                do
                {
                    if (g1->rows[x].d[y] != g2->rows[x].d[y])
                    {
                        tv = mn.x;
                        mn.x = *(tv < x ? &tv : &x);
                        tv = mn.y;
                        mn.y = *(tv < y ? &tv : &y);
                        tv = mx.x;
                        mx.x = *(x < tv ? &tv : &x);
                        tv = mx.y;
                        mx.y = *(y < tv ? &tv : &y);
                    }
                    pr.n += pr.step;
                    if (!(pr.n & 0x3ff) && pr.Poll())
                    {
                        pr.cancel = 1;
                        goto out7;
                    }
                    if (pr.cancel)
                    {
                        goto out7;
                    }
                }
                while (m144->Next(&x, &y));
            }
            if (mn.x <= mx.x)
            {
                m18->v150()->v114(0, 0, &mn, &mx, 0);
            }
            mc0 = 8;
            pr.Dtor();
            return 1;
            out7:
            if (mn.x <= mx.x)
            {
                m18->v150()->v114(0, 0, &mn, &mx, 0);
            }
            pr.Dtor();
            return 0;
        }
        case 8:
        {
            zi64 total = 0;
            ZBNode* bn;
            ZObj* o;
            ZList l;
            ZNode* it;
            ZStat* st;
            void* mem;
            for (bn = mbc->next; bn != mbc; bn = bn->next)
            {
                t2 = 0;
                float f1 = 0;
                i1 = 0;
                float f2 = 0;
                zi64 amount;
                ZIY* y = bn->e.p2c->v18();
                void* ev;
                FUN_005fd4f0(y, 0xea1e3c53, &f1);
                FUN_005fd450(y, 0x8d9763d, &i1);
                FUN_005fd4f0(y, 0xc910b4cf, &f2);
                FUN_005fd4b0(y, 0x2a58d350, &t2);
                amount = (zi64)((float)i1 * f1);
                ev = y->v24(0x911e2e7);
                if (ev)
                {
                    ZEval e;
                    ZProp* pp;
                    e.Ctor();
                    e.Init(ev);
                    t2 = (zi64)(e.Eval(f2) * (float)t2);
                    pp = g_b43d64;
                    s.f1c = 0;
                    if (pp->vcc(y, 0xca58c9d5, &s) && t2 != s.amt)
                    {
                        ZZ* z = pp->ve4(&s);
                        if (z)
                        {
                            z->v34(t2 - s.amt);
                            pp->vd4(y, s.f18, t2);
                        }
                    }
                    if (e.buf)
                    {
                        FUN_0090cf63(e.buf);
                    }
                }
                total += amount;
            }
            m188 = m190;
            m18c = m194;
            m148 = total;
            if (mc5)
            {
                mc5 = 0;
                for (bn = mbc->next; bn != mbc; bn = bn->next)
                {
                    F6da700(&bn->e);
                }
            }
            mem = FUN_009133da(0x2c);
            if (mem)
            {
                o = ((ZNewObj*)mem)->Ctor();
            }
            else
            {
                o = 0;
            }
            if (o)
            {
                o->AddRef();
            }
            o->v14(0x6946dc34);
            o->v30(this);
            o->v84(this);
            m1c->v10(o, 0);
            m110 = mf0;
            m118 = mf8;
            m120 = m100;
            m128 = m108;
            st = g_b43dc0;
            st->v30(0xa14ebb4, (int)m110);
            st->v30(0xca14ebd0, (int)m118);
            st->v30(0xcab2f27b, (int)m120);
            st->v30(0x8ab2f280, (int)m128);
            st->v30(0xca14ebfe, m138);
            st->v30(0xca14ec19, m13c);
            st->v30(0xca78a955, m18c);
            st->v30(0x8a78ab06, m188 - m18c);
            ZNEWLIST(l, g_b20d58);
            ZList l_s1;
            m28->v78(0x4773ffe3, &l_s1);
            for (it = l_s1.head->next; it != l_s1.head; it = it->next)
            {
                ZItem* item = it->val;
                int cur = item->v50();
                if (cur < item->v28())
                {
                    item->v94(0x20, 1);
                }
            }
            l_s1.Clear();
            ZFREE(l_s1.head, g_b20d58);
            g_b43d8c->v7c();
            mc0 = 9;
            FUN_005f98c0(0xea418d8f, 8, 0, 0, 0, 0);
            o->Release();
            break;
        }
        case 9:
        default:
        break;
    }
    return 1;
}
#pragma code_seg()
