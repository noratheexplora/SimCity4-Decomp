//@@block 0070B640
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
void* __cdecl op_new(unsigned n);
void __cdecl op_del(void* p);
char __stdcall BuildingFitsInZone(int a, int b);
struct Rect4 { int a, b, c, d; };
struct Info14 { int a; int p[2]; unsigned char lo, hi; char pad[3]; };
struct Key12 { int t, g, i; };
struct Thing { V4 V4 V1 V1 V1 virtual unsigned char s11(); };
struct Rep { int kind; int level; unsigned short cost; };
struct Occ {
    V1 V1 virtual void Release(); V4 V1 V1
    virtual Thing* s9(); V4
    virtual void s14(Rect4*); V4 V1 V1
    virtual void s21(int*, int*); V1 V1
    virtual void s24(int); V1 V1 V1
    virtual char s28(); virtual char s29(int); V1 V1 V1
    virtual int s33(); virtual void s34(int, int, int); V1 V1
    virtual char s37(); virtual char s38(); V1
    virtual unsigned s40(); V1 V1
    virtual char s43(); V1 V1
    virtual int s46(int); V4 V4
    virtual void s55(int, int);
};
struct Node { Node* next; Node* prev; Occ* val; };
struct OccMgr { V4 V4 V1 virtual void s9(Occ*, Node**, int); virtual void s10(Rect4*, Node**, int); V4 V4 V1
    virtual int s20(int, int, int, int, int, int, int); };
struct Zones { V4 V4 V4 virtual char s12(int, int); };
struct Slopes { V4 V1 V1 virtual unsigned char s6(int, int); };
struct Tool { V4 V1 V1 V1 virtual int s7_(); };
struct Picker { V4 V1 V1 V1 virtual int s7(); V1 virtual void s9(Info14*); };
struct Flora { V4 V1 V1 V1 virtual char s7(int, int); };
struct FloraMgr { V4 V4 V4 V1 virtual Flora* s13(); };
struct IDs { V4 V4 V4 V1 V1 virtual void s14(int, Key12*); V16 V4 V4
    virtual Rep* s39(int); V4 V4 V1 V1 virtual char s50(int); virtual void s51(int); };
struct Bldgs { V4 V4 virtual int s8(int); };
struct Placer { V4 V1 V1 virtual void s6(Occ*, int, int, int); };
struct PropArr { V4 virtual int s4(); virtual Occ* s5(); V64 V16 V16 V1 virtual int* s103(); };
struct PropCat { V4 V4 V1 virtual PropArr* s9(int); };
struct ResObj { V1 V1 virtual void Release(); V4 V1 V1 V1 virtual PropCat* s7_(); };
struct ResI { V1 V1 virtual void Release(); V4 virtual PropCat* s7(); };
struct ResMgr { V1 V1 V1 virtual char s3(Key12*, unsigned, ResI**, int, int); };
extern ResMgr* g_b43ca8;
struct Rng { long Uniform(unsigned n); };
extern Rng g_rng;
struct MapNode { int color; MapNode* p; MapNode* l; MapNode* r; Occ* key; int val; };
MapNode* __cdecl MapRebalance(MapNode* n, MapNode** p, MapNode** l, MapNode** r);
struct OccMap {
    MapNode* hdr; int count;
    void find(MapNode** it, Occ** k);
    int* at(Occ** k);
};
struct Tract { char p[0x10]; int id; char q[0x24]; Rect4 r; };
struct Dev {
    int Build(Tract* t);
    __forceinline int Check(Occ* occ)
    {
        int dflt = 0x1b;
        int x, z, t;
        Rect4 rc2;
        Info14 info;
        occ->s21(&x, &z);
        M(Picker*, 0x80)->s9(&info);
        if (!BuildingFitsInZone(info.a, M(Zones*, 0x3c)->s12(x, z)))
            return 6;
        if (occ->s37() && occ->s40() < 0xb4)
            return 0x13;
        if (info.lo || info.hi) {
            int c = M(Slopes*, 0x20)->s6(x, z);
            if (c < info.lo || c > info.hi) {
                M(int, 0xf8) = c;
                return 0x16;
            }
        }
        t = occ->s33();
        if (t == 2 || t >= 5)
            return 4;
        occ->s14(&rc2);
        t = M(OccMgr*, 0x2c)->s20(rc2.a, rc2.b, rc2.c - rc2.a + 1, rc2.d - rc2.b + 1, 0, 0, 0);
        if (t != 8 && t != 7) {
            switch (t) {
            case 1: return 4;
            case 2: return 6;
            case 0: return 0;
            case 3: return 3;
            default: return 0;
            }
        }
        if (occ->s38()) {
            Rep* rep;
            int kind;
            int oid = occ->s46(0);
            if (!oid) return 4;
            rep = M(IDs*, 0x1c)->s39(oid);
            kind = rep->kind;
            if (kind != 5 && (kind != 7 || M(int, 0x9c) != 6)) {
                int a, e;
                Thing* th;
                if (!M(char, 0x6c) && M(int, 0x98) != rep->level)
                    return 0x10;
                a = M(int, 0x98);
                e = rep->level;
                if (a < e || (kind != M(int, 0x9c) && a <= e))
                    return 0x10;
                if (occ->s43())
                    return 0x12;
                th = occ->s9();
                if (th) {
                    unsigned char v = th->s11();
                    char ok;
                    if (rep->level == M(int, 0x98))
                        ok = M(int, 0x8c) > (int)v;
                    else
                        ok = M(int, 0x8c) >= (int)v;
                    if (!ok) return 0x11;
                }
            } else {
                return 0xf;
            }
        }
        t = M(Picker*, 0x80)->s7();
        if (t != 1) {
            if (t > 5 && t <= 8) {
                if (!occ->s29(t)) return 0x15;
            } else {
                if (!occ->s28()) return 0x15;
            }
        } else {
            if (!M(FloraMgr*, 0x38)->s13()->s7(x, z)) return 0x15;
        }
        return dflt;
    }
    long BuildFarm(Tract* t);
};
#pragma code_seg(".text$0070B640")
long Dev::BuildFarm(Tract* tract)
{
    long result;
    Node* lA;
    Node* lB;
    Node* it;
    Occ* key;
    MapNode* iter;
    Rect4 rc;
    Key12 k;
    int id;
    unsigned cost;
    int b;
    Rect4* r;
    result = 0;
    lB = (Node*)op_new(12);
    lB->next = lB;
    lB->prev = lB;
    lA = 0;
    lA = (Node*)op_new(12);
    Node* c_373 = lA;
    Node* *ps_next = &c_373->next;
    *ps_next = c_373;
    *(&c_373->prev) = c_373;
    r = &tract->r;
    M(OccMgr*, 0x2c)->s10(r, &lA, 1);
    M(OccMgr*, 0x2c)->s10(r, &lA, 2);
    M(OccMgr*, 0x2c)->s10(r, &lA, 4);
    M(OccMgr*, 0x2c)->s10(r, &lA, 8);
    for (it = lA->next; it != lA; it = it->next)
    {
        Occ* occ = it->val;
        unsigned code;
        occ->s14(&rc);
        if (((rc.c >= r->a) && (rc.a <= r->c)))
        {
            if ((rc.d >= r->b && rc.b <= r->d))
            {
                continue;
            }
        }
        key = occ;
        ((OccMap*)&M(int, 0x10c))->find(&iter, &key);
        if (iter != M(MapNode*, 0x10c))
        {
            code = iter->val;
        }
        else
        {
            int* cnt;
            code = Check(occ);
            *((OccMap*)&M(int, 0x10c))->at(&key) = code;
            cnt = *(int**)(M(char*, 0x170) + 0x60) + code;
            (*cnt)++;
        }
        if (code == 0x1b || code == 0x15)
        {
            Node* n;
            for (n = lB->next; n != lB && n->val != occ; n = n->next)
            {
                ;
            }
            Node* c_112 = lB;
            if (n == c_112)
            {
                Node* nn = (Node*)op_new(12);
                Occ** pv = &nn->val;
                Node* prev;
                if (pv)
                {
                    *pv = occ;
                }
                prev = c_112->prev;
                nn->next = c_112;
                nn->prev = prev;
                prev->next = nn;
                (c_112->prev) = nn;
                Occ* c_83 = occ;
                M(OccMgr*, 0x2c)->s9(c_83, &lA, 1);
                M(OccMgr*, 0x2c)->s9(occ, &lA, 2);
                M(OccMgr*, 0x2c)->s9(occ, &lA, 4);
                M(OccMgr*, 0x2c)->s9(occ, &lA, 8);
            }
        }
    }
    {
        Occ* key2;
        MapNode *iter_s1;
        ResI* res;
        int size = 0;
        Node* n;
        n = lB->next;
        while (n != lB)
        {
            size++;
            n = n->next;
        }
        int a_97 = size + 0x1e;
        if (size >= 15 && M(IDs*, 0x1c)->s50(a_97))
        {
            M(IDs*, 0x1c)->s51(0x1e);
            result = Build(tract);
            if (result == 0x1b)
            {
                PropArr* arr = 0;
                k.t = 0;
                k.g = 0;
                k.i = 0;
                M(IDs*, 0x1c)->s14(M(int, 0xf4), &k);
                res = 0;
                if (g_b43ca8->s3(&k, 0xa52160f5, (&res), 0, 0))
                {
                    arr = res->s7()->s9(0x29b55f73);
                }
                id = 0;
                if (0 != arr)
                {
                    Occ* e = arr->s5();
                    int* tbl = ((PropArr*)e)->s103();
                    {
                        int cnt = ((PropArr*)e)->s4();
                        Rng c_13 = g_rng;
                        id = tbl[g_rng.Uniform(cnt)];
                    }
                }
                cost = M(IDs*, 0x1c)->s39(id)->cost;
                b = M(Bldgs*, 0x24)->s8(id);
                if (b)
                {
                    OccMap* map = (OccMap*)&M(int, 0x10c);
                    for (n = lB->next; n != lB; n = n->next)
                    {
                        Occ* occ = n->val;
                        key2 = occ;
                        occ->s24(tract->id);
                        M(Placer*, 0x28)->s6(occ, b, id, 0);
                        map->find(&iter_s1, &key2);
                        {
                            MapNode* h = (map->hdr);
                            if (!(iter_s1 == h))
                            {
                                map->count--;
                                {
                                    MapNode* d = MapRebalance(iter_s1, &h->p, &h->l, &h->r);
                                    if (d)
                                    {
                                        op_del(d);
                                    }
                                }
                            }
                        }
                        occ->s34(3, 0, 0);
                        occ->s55(0x4100, cost);
                    }
                }
                else
                {
                    M(IDs*, 0x1c)->s51(size);
                }
                if (res)
                {
                    res->Release();
                }
            }
            else
            {
                M(IDs*, 0x1c)->s51(size);
            }
        }
    }
    {
        Node* c_120 = lA->next;
        Node* n = c_120;
        while (!(n == lA))
        {
            Node* cur = n;
            n = n->next;
            if (cur->val)
            {
                Occ* c_8 = cur->val;
                c_8->Release();
            }
            op_del(cur);
        }
        lA->next = lA;
        lA->prev = lA;
        op_del(lA);
    }
    {
        Node* h = lB;
        Node* n = h->next;
        while (n != h)
        {
            Node* cur = n;
            n = n->next;
            op_del(cur);
        }
        (h->next) = h;
        Node* *ps_prev = &h->prev;
        *ps_prev = h;
        op_del(h);
    }
    return result;
}
#pragma code_seg()
// submitted: wave19-b; model claude-opus-5-5
// improves: 0070B640
