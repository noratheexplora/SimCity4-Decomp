//@@block 00720430
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned char u8_561;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Pt561 { int x, y; };
struct Autom561 { V4 V4 V1 V1 V1 virtual void GetPos(Pt561 *out); };
struct HNode561 {
    HNode561 *next; unsigned hash; Autom561 *key; char p0c[0xc];
    u8_561 f0 : 2; u8_561 active : 1; u8_561 f3 : 5;
    u8_561 running; u8_561 x; u8_561 y;
};
struct HIter561;
struct Hash561 {
    int f0; HNode561 **begin; HNode561 **end; int f0c, f10;
    void Begin(HIter561 *out);
    unsigned Count() { return (unsigned)(end - begin); }
};
struct HIter561 { HNode561 *node; Hash561 *table; int _pad_prm[4]; };
struct Fw561 { V4 V1 virtual void GetService(unsigned a, unsigned b, void *out); };
struct Alloc561 { V1 V1 V1 virtual void *Alloc(unsigned n); virtual void Free(void *p); };
struct SvcPtr561 { Alloc561 *p; void Release(); };
Fw561 *RZGetFramework561();
extern Alloc561 *g_alloc_b207dc;
extern Alloc561 *g_alloc_b207e4;
__forceinline Alloc561 *GetAlloc561(Alloc561 *&g) {
    if (g == 0) {
        SvcPtr561 tmp;
        tmp.p = 0;
        Fw561 *fw = RZGetFramework561();
        if (fw != 0) fw->GetService(0x3ae4bea3, 0x3ae4beab, &tmp);
        g = tmp.p;
        tmp.Release();
    }
    return g;
}
struct LNode561 { LNode561 *next; LNode561 *prev; void *val; };
struct List561 { LNode561 *head; void Clear411d70(); long Clear413e60(); };
struct OccList561 { LNode561 *head; LNode561 *iters; };
struct OccIt561 { LNode561 *cur; OccList561 *list; };
struct Conn561 {
    V4 V1 virtual int Id(); virtual void GetPos(int *x, int *y);
};
struct G8c561 { V16 virtual void GetConnections(List561 *out); };
struct G08561 {
    V4 V1 V1 virtual void *Find(int x, int y, int z); V4 V4
    virtual OccIt561 *NewIter(); virtual unsigned Count();
};
struct Cap561 { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual bool Test(int i); };
struct Occ561 {
    virtual bool QI(unsigned id, void *out); V1 virtual void Release(); virtual void *Props();
    V16 V1 virtual void GetPos(int *x, int *y);
};
struct G0c561 {
    V16 V16 V4 V4 V1 virtual void Query(List561 *out, Pt561 *mn, Pt561 *mx, unsigned id, int z);
};
struct Iter561 {
    char state; char b1; char p2[2]; int x; int y; int step; int minx; int miny; int maxx; int maxy;
    bool GetNext(int *x, int *y);
    __forceinline void Reset() {
        x = 0; y = 0; state = 0;
        if (minx > 0 || miny > 0 || maxx < 0 || maxy < 0) state = 2;
    } int _pad_prm[1]; };
struct RNode561 { Z_prmz<char> color; Z_prmz<RNode561 *> parent; RNode561 *left; RNode561 *right; unsigned key; int val; };
struct Pair561 { unsigned key; u8_561 a; u8_561 b; };
struct Map561 {
    RNode561 *head; int count; int cmp;
    void Erase70ef10(RNode561 *n);
    void Erase426a60(RNode561 *n);
    void *Insert(void *ret, RNode561 *x, RNode561 *y, Pair561 *v, int z);
};
struct Elem561 { Map561 map; Z_prmz<int> a; Z_prmz<int> b; Z_prmz<int> c; Z_prmz<int> d; };
struct Vec561 {
    Elem561 *begin; Elem561 *end; Elem561 *cap;
    void Assign(Vec561 *o);
    void Insert(Elem561 *at, unsigned n, Elem561 *v);
};
Elem561 *Copy714000(Elem561 *a, Elem561 *b, Elem561 *c, char *t, int z);
void Destroy716a70(Elem561 *a, Elem561 *b, char *t);
void *Alloc90cf54(unsigned n);
long Free90cf63(void *p);
void Delete5e5620(void *p);
extern "C" void memset32_910003(void *p, int v, unsigned n);
bool GetProp5fd480(void *props, unsigned id, unsigned *out);
void UpdateSubnetworks7183b0();
__int64 Tsc561();
struct N104561 { N104561 *next; char p4[0x22]; bool f26; };
struct Obj728561 { V4 V4 V1 V1 virtual float *Get(); };
struct Curve561 { float GetOutputValue(float v); };
struct TSI561 {
    OccIt561 *occ; List561 list; LNode561 *cur; int idx;
    bool GetNext(Occ561 **pp, short *x, short *y);
    __forceinline void Reset();
};
extern G8c561 *g_b43d8c;
extern G08561 *g_b43d08;
extern G0c561 *g_b43d0c;
__forceinline void TSI561::Reset() {
    if (occ == 0) occ = g_b43d08->NewIter();
    g_b43d8c->GetConnections(&list);
    OccIt561 *o = occ;
    if (o->list != 0) o->cur = o->list->head->next;
    cur = list.head->next;
    idx = 0;
}
struct TS561 {
    char p0[0x28];
    int m20, m24, m28, m2c;
    char p30[0x1c];
    char **rows;
    char p50[0x10];
    unsigned short m60; char p62[2];
    Vec561 m64;
    Vec561 m70;
    char p7c[0x104 - 0x7c];
    N104561 *m104;
    char p108[4];
    N104561 *m10c;
    char p110[0x14];
    W_prmw<int> m124;
    char p128[0x79];
    char m19c; char p19d[7];
    Map561 m1a0;
    char p1ac[10];
    char m1b0[0x70c - 0x1b0];
    Hash561 m70c;
    float m720; char p724[8];
    Obj728561 *m728;
    char p72c[0x14];
    int m740[12];
    char p774[0xa1];
    int m814;
    Iter561 *m818;
    char p81c[0x30];
    Occ561 *m84c;
    char p850[0x34];
    int m884;
    char p888[0x7f];
    OccIt561 *m904;
    TSI561 *m908;
    short m90c; short m90e;
    char p910[0x1e];
    int m92c;
    char p930[0x3df];
    Curve561 md10;

    void ReadTransitSwitchRules(Autom561 **k);
    void DoConnectionsChanged(int a, int b, int w, int h);
    void AddNeighborConnection(int id, int x, int y);
    void F7138b0();
    bool HasMapExit(int x, int y);
    void F70fce0();
    bool UpdateSubnetworkInfo(__int64 *d, Iter561 *it);
    bool WorkOnClearTripDestinations(__int64 *d);
    bool WorkOnRefreshCommuteMap(__int64 *d);
    void UpdateMassTransitBudget();
    void UpdateRoadsBudget();
    void Simulate();
};
#pragma code_seg(".text$00720430")
void TS561::Simulate()
{
    Hash561 *h = &m70c;
    Elem561 *ne2;
    {
        HIter561 it;
        h->Begin(&it);
        HNode561 *n = it.node;
        if (n != 0)
        {
            Hash561 *t = it.table;
            do
            {
                ReadTransitSwitchRules(&n->key);
                HNode561 *nx = n->next;
                if (nx != 0)
                {
                    n = nx;
                }
                else
                {
                    unsigned i = n->hash % t->Count();
                    unsigned c = t->Count();
                    HNode561 *r = 0;
                    HNode561 *r_s1;
                    for (;;)
                    {
                        ++i;
                        if (i >= c)
                        {
                            break;
                        }
                        r_s1 = t->begin[i];
                        if (r_s1 != 0)
                        {
                            break;
                        }
                    }
                    n = r_s1;
                }
            }
            while (n != 0);
        }
    }
    {
        HNode561 ** c_344 = *(HNode561 ** volatile*)&h->begin;
        HNode561 **b = c_344;
        unsigned i = 0;
        HNode561 *n;
        if (h->Count() == 0)
        {
            goto hash_done;
        }
        {
            HNode561 **p = b;
            do
            {
                if (*p != 0)
                {
                    goto hash_found;
                }
                ++i;
                ++p;
            }
            while (i < h->Count());
        }
        goto hash_done;
        hash_found:
        n = b[i];
        if (n != 0)
        {
            do
            {
                if ((n->active))
                {
                    if (!n->running)
                    {
                        Pt561 pt;
                        n->running = 1;
                        n->x = (u8_561)pt.x;
                        n->key->GetPos(&pt);
                        n->y = (u8_561)pt.y;
                    }
                }
                else
                {
                    n->running = 0;
                }
                HNode561 *nx = n->next;
                if (nx != 0)
                {
                    n = nx;
                }
                else
                {
                    unsigned j = n->hash % h->Count();
                    unsigned c = h->Count();
                    n = 0;
                    for (;;)
                    {
                        ++j;
                        if (j >= c)
                        {
                            break;
                        }
                        n = c_344[j];
                        if (n != 0)
                        {
                            break;
                        }
                    }
                }
            }
            while (n != 0);
        }
        hash_done:
        ;
    }
    DoConnectionsChanged(0, 0, m28, m2c);
    List561 conns;
    conns.head = 0;
    {
        LNode561 *nd = (LNode561 *)GetAlloc561(g_alloc_b207dc)->Alloc(12);
        nd->next = nd;
        nd->prev = nd;
        conns.head = nd;
    }
    g_b43d8c->GetConnections(&conns);
    {
        for (LNode561 *n = conns.head->next; n != conns.head; n = n->next)
        {
            Conn561 *c = (Conn561 *)n->val;
            int x, y;
            u8_561 c_29 = y;
            c->GetPos(&x, &y);
            AddNeighborConnection(c->Id(), x, y);
        }
    }
    F7138b0();
    {
        Iter561 it;
        int maxx = m20, maxy = m24;
        int minx = -1, miny = -1;
        it.b1 = 0;
        it.step = 1;
        it.minx = minx;
        it.miny = miny;
        it.maxx = maxx;
        it.maxy = maxy;
        if (maxx < minx)
        {
            it.maxx = minx;
        }
        if (maxy < miny)
        {
            it.maxy = miny;
        }
        it.x = minx;
        it.y = miny;
        it.state = 0;
        int x, y;
        while (it.GetNext(&x, &y))
        {
            int cy = y;
            int cx = x;
            if (!HasMapExit(cx, cy))
            {
                ((char **)rows)[cx * 3 + 3][cy + 1] = 0;
            }
        }
    }
    F70fce0();
    UpdateSubnetworks7183b0();
    Elem561 elem;
    Vec561 *v = &m64;
    {
        char t1, t2;
        Elem561 * a_408 = v->begin;
        Elem561 *ne = Copy714000(v->end, v->end, a_408, &t1, 0);
        Destroy716a70(ne, v->end, &t2);
        v->end = ne;
        elem.map.count = 0;
        elem.map.head = (RNode561 *)Alloc90cf54(0x18);
        elem.map.count = 0;
        elem.map.head->left = elem.map.head;
        elem.map.head->right = elem.map.head;
        Elem561 *end = v->end;
        unsigned sz = end - v->begin;
        unsigned want = m60;
        if (want < sz)
        {
            char t3, t4;
            Destroy716a70(ne2, v->end, &t4);
            v->end = ne2;
            ne2 = Copy714000(end, end, v->begin + want, &t3, 0);
        }
        else
        {
            v->Insert(end, want - sz, &elem);
        }
    }
    {
        Iter561 it;
        int maxx = m28, maxy = m2c;
        int minx = 0, miny = 0, zero = 0;
        it.step = 1;
        it.minx = minx;
        it.miny = miny;
        it.maxx = maxx;
        it.maxy = maxy;
        if (maxx < minx)
        {
            maxx = minx;
            it.maxx = maxx;
        }
        if (maxy < miny)
        {
            maxy = miny;
            it.maxy = maxy;
        }
        it.x = zero;
        it.y = zero;
        it.state = 0;
        if (minx > zero || miny > zero)
        {
            it.state = 2;
        }
        if (maxx < zero)
        {
            it.state = 2;
        }
        if (maxy < zero)
        {
            it.state = 2;
        }
        __int64 t, d;
        __int64 * tp = &t;
        do
        {
            __int64 *q = tp;
            *q = Tsc561();
            d = t + 0x7FFFFFFFFFFFFFFFi64;
        }
        while (!UpdateSubnetworkInfo(&d, &it));
    }
    m70.Assign(v);
    if (m814 == 12 || m814 == 13)
    {
        m814 = 8;
    }
    m720 = md10.GetOutputValue((*m728->Get() * 100.0f));
    if (m19c)
    {
        List561 occs;
        occs.head = 0;
        {
            LNode561 *nd = (LNode561 *)GetAlloc561(g_alloc_b207e4)->Alloc(12);
            nd->next = nd;
            nd->prev = nd;
            Pt561 mx, mn;
            mx.y = m2c;
            mx.x = m28;
            occs.head = nd;
            mn.x = 0;
            mn.y = 0;
            g_b43d0c->Query(&occs, &mn, &mx, 0xc772bf98, -1);
        }
        m19c = 0;
        {
            LNode561 *e = occs.head;
            for (LNode561 *n = e->next; n != e; n = n->next)
            {
                Occ561 *o = (Occ561 *)n->val;
                Cap561 *cap;
                if (o->QI(0xa821ef94, &cap))
                {
                    int *cnt = m740;
                    for (int i = 0; i < 13; i++, cnt++)
                    {
                        if (cap->Test(i))
                        {
                            ++*cnt;
                        }
                    }
                    cap->Release();
                }
                o->Release();
            }
        }
        occs.Clear413e60();
        {
            LNode561 *hd = occs.head;
            GetAlloc561(g_alloc_b207e4)->Free(hd);
        }
    }
    switch (m814)
    {
        case 1:
        case 14:
        {
            memset32_910003(m1b0, 0, 4);
            m818->Reset();
            {
                __int64 t, d;
                __int64 *volatile tp = &t;
                do
                {
                    __int64 *q = tp;
                    *q = Tsc561();
                    d = t + 0x7FFFFFFFFFFFFFFFi64;
                }
                while (!WorkOnClearTripDestinations(&d));
            }
            m818->Reset();
            {
                __int64 t, d;
                __int64 *volatile tp = &t;
                do
                {
                    __int64 *q = tp;
                    *q = Tsc561();
                    d = t + 0x7FFFFFFFFFFFFFFFi64;
                }
                while (!WorkOnRefreshCommuteMap(&d));
            }
            m814 = 0;
            break;
        }
        case 15:
        {
            OccIt561 *it = m904;
            if (it->list != 0)
            {
                it->cur = it->list->head->next;
            }
            void *p = g_b43d08->Find(m90c, m90e, 0);
            if (p != 0)
            {
                void *q = 0;
                void *q_s1;
                for (;;)
                {
                    OccIt561 *i2 = m904;
                    OccList561 *l = i2->list;
                    if (l == 0)
                    {
                        break;
                    }
                    if (i2->cur == l->head)
                    {
                        break;
                    }
                    i2->cur = i2->cur->next;
                    q_s1 = i2->cur->val;
                    if (q_s1 == p)
                    {
                        goto sw_end;
                    }
                }
                if (q_s1 != p)
                {
                    OccIt561 *i3 = m904;
                    if (i3->list != 0)
                    {
                        i3->cur = i3->list->head->next;
                    }
                }
            }
            break;
        }
        case 16:
        case 17:
        case 18:
        {
            m884 = 0;
            Occ561 **pp = &m84c;
            m908->Reset();
            for (;;)
            {
                Occ561 *o = *pp;
                if (o != 0)
                {
                    *pp = 0;
                    o->Release();
                }
                short x, y;
                if (!m908->GetNext(pp, &x, &y))
                {
                    break;
                }
                if (x == m90c && y == m90e)
                {
                    goto sw_end;
                }
            }
            m908->Reset();
            {
                Occ561 *o = *pp;
                if (o != 0)
                {
                    o->Release();
                    *pp = 0;
                }
            }
            break;
        }
        case 19:
        {
            N104561 *e = m104;
            for (N104561 *n = e->next; n != e; n = n->next)
            {
                n->f26 = 1;
            }
            m124 = 0;
            m10c = m104->next;
            break;
        }
    }
    sw_end:
    Map561 *m = &m1a0;
    if (m1a0.count != 0)
    {
        RNode561 *n = m->head->parent;
        if (n != 0)
        {
            do
            {
                m->Erase70ef10(n->right);
                RNode561 *l = n->left;
                Free90cf63(n);
                n = l;
            }
            while (n != 0);
        }
        m->head->left = m->head;
        m->head->parent = 0;
        m->head->right = m->head;
        m->count = 0;
    }
    {
        OccIt561 *it = g_b43d08->NewIter();
        for (;;)
        {
            OccList561 *l = it->list;
            if (l == 0)
            {
                break;
            }
            LNode561 *c = it->cur;
            if (c == l->head)
            {
                break;
            }
            it->cur = c->next;
            Occ561 *o = (Occ561 *)c->val;
            unsigned key;
            if (!GetProp5fd480(o->Props(), 0x691c863c, &key))
            {
                continue;
            }
            int px, py;
            o->GetPos(&px, &py);
            Pair561 kv;
            kv.b = (u8_561)py;
            kv.a = (u8_561)px;
            RNode561 *y = m->head;
            RNode561 *x = y->parent;
            kv.key = key;
            while (x != 0)
            {
                y = x;
                x = key < x->key ? x->left : x->right;
            }
            int ret;
            m->Insert(&ret, x, y, &kv, 0);
        }
        OccList561 *l = it->list;
        if (l != 0)
        {
            LNode561 *e = l->iters;
            for (LNode561 *n = e->next; n != e;)
            {
                LNode561 *nx = n->next;
                if (it == n->val)
                {
                    LNode561 *pv = n->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    Free90cf63(n);
                }
                n = nx;
            }
        }
        Delete5e5620(it);
    }
    m92c = g_b43d08->Count() / 18;
    UpdateMassTransitBudget();
    UpdateRoadsBudget();
    if (elem.map.count != 0)
    {
        RNode561 *hd = elem.map.head;
        RNode561 *n = hd->parent;
        if (n != 0)
        {
            do
            {
                RNode561 * a_409 = n->right;
                elem.map.Erase426a60(a_409);
                RNode561 *l = n->left;
                Free90cf63(n);
                n = l;
            }
            while (n != 0);
            hd = elem.map.head;
        }
        hd->left = hd;
        elem.map.head->parent = 0;
        elem.map.head->right = elem.map.head;
        elem.map.count = 0;
    }
    if (elem.map.head != 0)
    {
        Free90cf63(elem.map.head);
    }
    conns.Clear411d70();
    {
        LNode561 *hd = conns.head;
        GetAlloc561(g_alloc_b207dc)->Free(hd);
    }
}
#pragma code_seg()
