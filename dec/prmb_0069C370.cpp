//@@block 0069C370
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct HNode { HNode* next; unsigned key; };
struct VNode { VNode* next; unsigned key; unsigned* vb; unsigned* ve; };
struct KNode { KNode* next; unsigned key; unsigned k0; unsigned k1; unsigned k2; };
struct HVec {
    HNode** b; HNode** e; HNode** c;
    void FUN_0045d4f0(unsigned n);
    HNode** FUN_004fba20(HNode** pos, unsigned n, HNode** val);
};
struct HSet {
    char hf; HVec v; unsigned n;
    void FUN_004f0940(unsigned n);
    void FUN_00624dd0(void* ret, const unsigned* val);
    void FUN_008eba60();
};
extern HSet DAT_00b48548;
extern HSet DAT_00b48598;
extern unsigned DAT_00a829b0[];
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);

struct LotInfo {
    char pad0[2]; unsigned char rot; char pad3;
    float x; float pad8; float z;
    char pad10[0x18];
    unsigned* b; unsigned* e;
};
struct Occ {
    V4 V1 V1 V1 virtual void GetSize(unsigned* w, unsigned* h);
    V4 V1 V1 V1 virtual char F15(int i);
    V4 V4 virtual LotInfo* GetInfo();
};
struct ONode { ONode* next; unsigned key; Occ* occ; };
struct OTable;
struct OIter { ONode* node; OTable* ht; int _pad_prm[2]; };
struct OTable {
    char hf; ONode** b; ONode** e;
    void FUN_004b0390(OIter* it);
};
struct Mgr { V16 V4 virtual OTable* F20(); };
struct Sim { V64 V1 V16 V4 V4 V1 V1 V1 virtual float F91(); virtual float F92(); };
struct O4 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual float* F111(); };
struct O3 { V4 V1 V1 virtual O4* F6(); };
struct O2 { V4 V4 V1 virtual O3* F9(unsigned id); };
struct Obj { V1 V1 virtual void Release(); V4 virtual O2* F7(); };
struct Res { V1 V1 V1 virtual char Get(unsigned* key, unsigned iid, Obj** out, int a, int b); };
extern Mgr* DAT_00b43d18;
extern Res* DAT_00b43ca8;
extern Sim* DAT_00b43cec;

struct Profile { int a; int b; unsigned short c; };
struct ProfMap { char pad; Profile* FUN_0069b720(unsigned* id); };
extern ProfMap DAT_00b48584;

struct TNode { int color; TNode* parent; TNode* left; TNode* right; int a; unsigned char b; float v; };
struct TVal { int a; unsigned char b; float v; };
struct TreeIt {
    TNode* p;
    __forceinline TreeIt() {}
    __forceinline TreeIt(TNode* q) : p(q) {}
    __forceinline TreeIt(const TreeIt& o) : p(o.p) {}
};
struct Tree { TNode* hdr; void FUN_00696fd0(TreeIt* ret, TreeIt hint, const TVal* val); };
extern Tree DAT_00b485ac;

static __forceinline TNode* lb619(TNode* hdr, int i, unsigned char k)
{
    TNode* y = hdr;
    TNode* x = hdr->parent;
    while (x) {
        int a = x->a;
        if (!(i > a || (!(i < a) && x->b < k))) { y = x; x = x->left; }
        else x = x->right;
    }
    return y;
}

#pragma code_seg(".text$0069C370")
void FUN_0069c370()
{
    OTable* tab = DAT_00b43d18->F20();
    Res* res = DAT_00b43ca8;
    Sim* sim = DAT_00b43cec;
    OIter it;
    OIter* a_135 = &it;
    tab->FUN_004b0390(a_135);
    ONode* node = it.node;
    while (node)
    {
        Occ* occ = node->occ;
        unsigned w, h;
        unsigned* a_26 = &w;
        occ->GetSize(a_26, &h);
        Sim* c_306 = *(Sim* volatile*)&sim;
        float maxZ = sim->F92() * (float)h;
        unsigned area = w * h;
        float maxX = c_306->F91() * (float)w;
        LotInfo* info = occ->GetInfo();
        if (info)
        {
            unsigned* lit = info->b;
            if (lit != info->e)
            {
                HNode* zero = 0;
                do
                {
                    unsigned key = *lit;
                    HSet set;
                    VNode* a;
                    HNode* b;
                    int cnt, i;
                    unsigned pairRet[2];
                    const unsigned* p;
                    int len;
                    unsigned nb;
                    unsigned sz, idx;
                    HNode** bk;
                    HNode* cur;
                    set.v.b = 0;
                    set.v.e = 0;
                    set.v.c = 0;
                    set.n = 0;
                    p = DAT_00a829b0;
                    len = 28;
                    do
                    {
                        int half = len >> 1;
                        if (p[half] < 100)
                        {
                            len += -1 - half;
                            p += half + 1;
                        }
                        else
                        {
                            len = half;
                        }
                    }
                    while (len > 0);
                    nb = 0xfffffffb;
                    if (p != DAT_00a829b0 + 28)
                    {
                        nb = *p;
                    }
                    set.v.FUN_0045d4f0(nb);
                    set.v.FUN_004fba20(set.v.e, nb, &zero);
                    a = (VNode*)DAT_00b48598.v.b[key % (unsigned)(DAT_00b48598.v.e - DAT_00b48598.v.b)];
                    set.n = 0;
                    if (a)
                    {
                        do
                        {
                            if (a->key == key)
                            {
                                goto foundA;
                            }
                            a = a->next;
                        }
                        while (a);
                    }
                    tryB:
                    b = DAT_00b48548.v.b[key % (unsigned)(DAT_00b48548.v.e - DAT_00b48548.v.b)];
                    if (b)
                    {
                        do
                        {
                            if (b->key == key)
                            {
                                goto foundB;
                            }
                            b = b->next;
                        }
                        while (b);
                    }
                    goto afterFind;
                    foundA:
                    if (!a)
                    {
                        goto tryB;
                    }
                    cnt = a->ve - a->vb;
                    i = 0;
                    while (i < cnt)
                    {
                        unsigned* vb = a->vb;
                        set.FUN_004f0940(set.n + 1);
                        set.FUN_00624dd0(pairRet, &vb[i]);
                        i++;
                    }
                    goto afterFind;
                    foundB:
                    if (!b)
                    {
                        goto afterFind;
                    }
                    set.FUN_004f0940(1);
                    set.FUN_00624dd0(pairRet, &key);
                    afterFind:
                    bk = set.v.b;
                    sz = set.v.e - bk;
                    idx = 0;
                    if (idx < sz)
                    {
                        do
                        {
                            if (bk[idx])
                            {
                                goto gotFirst;
                            }
                            idx++;
                        }
                        while (idx < sz);
                    }
                    goto destroy;
                    gotFirst:
                    cur = bk[idx];
                    if (cur)
                    {
                        do
                        {
                            unsigned id = cur->key;
                            KNode* k;
                            Obj* out;
                            for (k = (KNode*)DAT_00b48548.v.b[id % (unsigned)(DAT_00b48548.v.e - DAT_00b48548.v.b)]; k; k = k->next)
                            {
                                if (k->key == id)
                                {
                                    break;
                                }
                            }
                            if (!k)
                            {
                                DAT_00b48548.FUN_004f0940(DAT_00b48548.n + 1);
                                unsigned ix = id % (unsigned)(DAT_00b48548.v.e - DAT_00b48548.v.b);
                                HNode* first = DAT_00b48548.v.b[ix];
                                KNode* nn = (KNode*)FUN_0090cf54(20);
                                unsigned* pk = &nn->key;
                                nn->next = 0;
                                if (pk)
                                {
                                    pk[0] = id;
                                    pk[1] = 0;
                                    pk[2] = 0;
                                    pk[3] = 0;
                                }
                                nn->next = (KNode*)first;
                                DAT_00b48548.v.b[ix] = (HNode*)nn;
                                DAT_00b48548.n++;
                                k = nn;
                            }
                            out = 0;
                            unsigned* a_31 = &k->k0;
                            Obj** a_305 = &out;
                            if (res->Get(a_31, 0xa52160f5, a_305, 0, 0))
                            {
                                float* s = out->F7()->F9(0x27812810)->F6()->F111();
                                LotInfo* r = occ->GetInfo();
                                float half, d, x0, x1, hd, z0, z1;
                                switch (r->rot)
                                {
                                    default:
                                    half = s[0] * 0.5f;
                                    x0 = r->x - half;
                                    x1 = half + r->x;
                                    d = s[2];
                                    break;
                                    case 1:
                                    case 3:
                                    half = s[2] * 0.5f;
                                    x0 = r->x - half;
                                    x1 = half + r->x;
                                    d = s[0];
                                    break;
                                }
                                hd = d * 0.5f;
                                z0 = r->z - hd;
                                z1 = hd + r->z;
                                x0 += 0.001f;
                                x1 -= 0.001f;
                                z0 += 0.001f;
                                z1 -= 0.001f;
                                if (!(x0 >= 0.0f && x1 <= maxX && z0 >= 0.0f && z1 <= maxZ))
                                {
                                    goto release;
                                }
                            }
                            {
                                Profile* prof = DAT_00b48584.FUN_0069b720(&id);
                                if (prof->a == 0)
                                {
                                    goto release;
                                }
                                unsigned short c = prof->c;
                                float v = (float)(int)c / (float)area + 0.5f;
                                if (v < 1.0f && 0 < c)
                                {
                                    v = 1.0f;
                                }
                                int ii = 0;
                                while (16 > ii)
                                {
                                    if (occ->F15(ii) == 0)
                                    {
                                        continue;
                                    }
                                    {
                                        HNode** c_159 = *(HNode** volatile*)&prof->b;
                                        unsigned char lvl = (unsigned char)(prof->a * 4 + c_159 + 1);
                                        TNode* y = lb619(DAT_00b485ac.hdr, ii, lvl);
                                        if (y != DAT_00b485ac.hdr && !(y->a > ii || (!(y->a < ii) && lvl < y->b)))
                                        {
                                            TNode* y2 = lb619(DAT_00b485ac.hdr, ii, lvl);
                                            if (!(y2 != DAT_00b485ac.hdr && y2->a <= ii && y2->a < ii || lvl >= y2->b))
                                            {
                                                TVal val;
                                                TreeIt ret;
                                                val.a = ii;
                                                val.b = lvl;
                                                val.v = 0.0f;
                                                DAT_00b485ac.FUN_00696fd0(&ret, TreeIt(y2), &val);
                                                y2 = ret.p;
                                            }
                                            if (!(y2->v < v))
                                            {
                                                continue;
                                            }
                                        }
                                        {
                                            TNode* y3 = lb619(DAT_00b485ac.hdr, ii, lvl);
                                            if (!(y3 != DAT_00b485ac.hdr && y3->a <= ii && y3->a < ii || lvl >= y3->b))
                                            {
                                                TVal val2;
                                                TreeIt ret2;
                                                val2.a = ii;
                                                val2.b = lvl;
                                                val2.v = 0.0;
                                                TVal val2_s1;
                                                TreeIt* a_178 = &ret2;
                                                DAT_00b485ac.FUN_00696fd0(a_178, TreeIt(y3), &val2_s1);
                                                y3 = ret2.p;
                                            }
                                            y3->v = v;
                                        }
                                    }
                                    ii++;
                                }
                            }
                            release:
                            if (out)
                            {
                                out->Release();
                            }
                            {
                                HNode* nx = cur->next;
                                if (!nx)
                                {
                                    HNode** bb = set.v.b;
                                    unsigned s2 = set.v.e - bb;
                                    unsigned jx = cur->key % s2;
                                    HNode* c_144 = nx;
                                    nx = 0;
                                    do
                                    {
                                        if (++jx >= s2)
                                        {
                                            break;
                                        }
                                        nx = bb[jx];
                                    }
                                    while (!nx);
                                }
                                cur = nx;
                            }
                        }
                        while (cur);
                    }
                    destroy:
                    set.FUN_008eba60();
                    if (set.v.b)
                    {
                        FUN_0090cf63(set.v.b);
                    }
                }
                while (++lit != info->e);
            }
        }
        {
            ONode* nx = node->next;
            if (!nx)
            {
                OTable* t = it.ht;
                unsigned ix = node->key % (unsigned)(t->e - t->b);
                unsigned n2 = t->e - t->b;
                do
                {
                    if (++ix >= n2)
                    {
                        break;
                    }
                    nx = t->b[ix];
                }
                while (!nx);
                nx = 0;
            }
            node = nx;
        }
    }
}
#pragma code_seg()
