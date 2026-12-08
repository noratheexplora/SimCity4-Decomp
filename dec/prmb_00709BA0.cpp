//@@block 00709BA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

void* op_new_90cf54(unsigned n);
void op_del_90cf63(void* p);

template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct RbNode { char color; RbNode* parent; RbNode* left; RbNode* right; unsigned val; float f; };

__forceinline RbNode* rbnext(RbNode* x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    } else {
        RbNode* y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}

struct RbPair { RbNode* it; char ok; };

struct RbSet {
    RbNode* header;
    unsigned size;
    void insert_unique(RbPair* out, unsigned* v);
    void erase(RbNode* x);
    __forceinline void init() {
        header = 0;
        header = (RbNode*)op_new_90cf54(0x14);
        size = 0;
        header->color = 0;
        header->parent = 0;
        header->left = header;
        header->right = header;
    }
    __forceinline void destroy() {
        if (size != 0) {
            RbNode* x = header->parent;
            while (x != 0) {
                erase(x->right);
                RbNode* y = x->left;
                op_del_90cf63(x);
                x = y;
            }
            header->left = header;
            header->parent = 0;
            header->right = header;
            size = 0;
        }
        if (header != 0)
            op_del_90cf63(header);
    }
};

extern const unsigned g_primes[28];

struct HNode { HNode* next; unsigned val; };
struct HPair { HNode* cur; void* ht; char ok; int _pad_prm[1]; };

struct BVec {
    Z_prmz<HNode **> b;
    Z_prmz<HNode **> e;
    Z_prmz<HNode **> c;
    void reserve(unsigned n);
    void insert(HNode** pos, unsigned n, HNode** v);
};

struct Hash {
    char eq;
    BVec v;
    unsigned count;
    void resize(unsigned n);
    void insert_noresize(HPair* out, unsigned* val);
    void clear();
    void copy_from(Hash* o);
    __forceinline void init() {
        
        count = 0;
        const unsigned* p = g_primes;
        int len = 28;
        do {
            int half = len >> 1;
            if (p[half] < 100) {
                p = p + half + 1;
                len = len - half - 1;
            } else {
                len = half;
            }
        } while (len > 0);
        unsigned n = 0xfffffffb;
        if (p != g_primes + 28)
            n = *p;
        v.reserve(n);
        HNode* zero = 0;
        v.insert(v.e, n, &zero);
        count = 0;
    }
    __forceinline HNode* first() {
        unsigned n = v.e - v.b;
        for (unsigned i = 0; i < n; ++i) {
            if (v.b[i] != 0)
                return v.b[i];
        }
        return 0;
    }
    __forceinline void destroy() {
        clear();
        if (v.b != 0)
            op_del_90cf63(v.b);
    }
};

__forceinline HNode* hnext(Hash* ht, HNode* cur)
{
    HNode* n = cur->next;
    if (n != 0)
        return n;
    unsigned b = cur->val % (unsigned)(ht->v.e - ht->v.b);
    unsigned sz = ht->v.e - ht->v.b;
    HNode* c = 0;
    do {
        if (++b >= sz)
            break;
        c = ht->v.b[b];
    } while (c == 0);
    return c;
}

struct Rng { unsigned U(unsigned n); };
extern Rng g_rng_b4afd8;

struct H90 { V16 V16 V4 virtual char f36(void* a, int b); };
struct G90 { V16 V16 V4 virtual H90* f36(); };
extern G90* g_b43d68;

struct WeightMap { RbNode* header; unsigned size; };
struct M80 {
    V4 V1 V1 V1 virtual int f7();
    V16 V1 virtual int f25();
    virtual WeightMap* f26();
};
struct Occ { V16 V1 V1 virtual char f18(unsigned g); };
struct Cfg { char p0[0x34]; unsigned* m28; unsigned* m2c; };
struct LotCfg { V16 V4 V4 virtual Cfg* f24(); };
struct G3 { Z_prmz<int> a; Z_prmz<int> b; Z_prmz<int> c; };
struct Src1c {
    V4 V4 V4 V1 V1 virtual void f14(unsigned v, G3* g);
     V1 V1 V4 V1 virtual void f19(Hash* h, unsigned k);
};
struct S78 { char p0[0x24]; int m24; };
struct Stats { char p0[0x78]; S78* m78; };

struct Arg {
    int m0; char p4[0x20]; int m24; char p28[0x10]; char a38[0x34]; unsigned char b6c;
    char p6d[0x33]; unsigned char ba0;
};

char IsOccupantGroup_5e8f70(G3* g, unsigned f);

struct cSC4TractDeveloper {
    char p0[0x1c]; Src1c* m1c; char p20[0x60]; M80* m80; char p84[0x38];
    int mbc; int mc0; char pc4[0x14]; RbNode* md8; char pdc[0x14];
    LotCfg* mf0; unsigned mf4; char pf8[4]; int mfc; int m100; char p104[0x6c]; Stats* m170;
    void FindExistingCapacity(Arg* a);
    int IsLotConfigurationCompatible(Occ* o, Arg* a, char b);
    long IsBuildingCompatible(unsigned o, Arg* a);
    int F(Arg* arg);
};

#pragma code_seg(".text$00709BA0")
int cSC4TractDeveloper::F(Arg* arg)
{
    G3 g;
    int result = 0;
    WeightMap *mp;
    FindExistingCapacity(arg);
    unsigned filter = 0;
    int k = m80->f7();
    if ((g_b43d68->f36())->f36(arg->a38, k))
    {
        filter = 0x3000;
    }
    else
    {
        mp = m80->f26();
        if (mp->size != 0)
        {
            unsigned r = g_rng_b4afd8.U(100);
            RbNode* hd = mp->header;
            RbNode* n = hd->left;
            while (n != hd)
            {
                float t = n->f * 100.0f + 12582912.0f;
                unsigned w = *(int*)&t + 0xb4c00000;
                if (r < w)
                {
                    filter = n->val;
                    break;
                }
                r -= w;
                n = rbnext(n);
            }
        }
    }
    RbSet set;
    set.init();
    unsigned tmp;
    {
        RbPair rp;
        RbNode* it = md8->left;
        while (it != md8)
        {
            {
                Occ* occ = (Occ*)it->val;
                if (0 == filter || occ->f18(filter))
                {
                    if (IsLotConfigurationCompatible(occ, arg, arg->ba0) == 0x1b)
                    {
                        unsigned* a_150 = &tmp;
                        set.insert_unique(&rp, a_150);
                    }
                }
                else
                {
                    m170->m78->m24++;
                }
                tmp = (unsigned)occ;
            }
            it = rbnext(it);
        }
    }
    if (set.size == 0)
    {
        if (set.header != 0)
        {
            op_del_90cf63(set.header);
        }
        return 0;
    }
    {
        unsigned r = g_rng_b4afd8.U(set.size);
        RbNode* hd = set.header;
        mf0 = 0;
        RbNode* n = hd->left;
        while (n != hd)
        {
            if (r == 0)
            {
                mf0 = (LotCfg*)n->val;
                break;
            }
            --r;
            n = rbnext(n);
        }
    }
    int lo = arg->m24 + 1;
    if (lo < arg->m24)
    {
        lo = arg->m24;
    }
    if (arg->m0 == 4)
    {
        lo = lo / arg->b6c;
    }
    int hi = mbc - mc0 + arg->m24;
    if (hi < lo + 1)
    {
        hi = lo + 1;
    }
    m100 = hi;
    mfc = lo;
    {
        Cfg* cfg = mf0->f24();
        Hash h1;
        h1.init();
        Hash h2;
        h2.init();
        HPair pr;
        unsigned* ip = cfg->m28;
        unsigned* c_20 = cfg->m2c;
        if (ip != c_20)
        {
            do
            {
                unsigned key = *ip;
                Hash h3;
                Src1c* c_29 = *(Src1c* volatile*)&m1c;
                c_29->f19(&h3, key);
                h3.init();
                HNode* cur = h3.first();
                HNode *& pm_cur = cur;
                ++ip;
                if (pm_cur)
                {
                    do
                    {
                        unsigned val = pm_cur->val;
                        tmp = val;
                        if (filter != 0)
                        {
                            G3 g_s1;
                            {
                                m1c->f14(val, &g_s1);
                            }
                            G3* a_555 = &g_s1;
                            if (!IsOccupantGroup_5e8f70(a_555, filter))
                            {
                                m170->m78->m24++;
                                goto next;
                            }
                        }
                        result = IsBuildingCompatible(val, arg);
                        if (result == 0x1b)
                        {
                            unsigned a_63 = h1.count + 1;
                            h1.resize(a_63);
                            unsigned* volatile a_86 = &tmp;
                            unsigned* c_243 = a_86;
                            h1.insert_noresize(&pr, c_243);
                        }
                        else
                        {
                            if (result == 2)
                            {
                                if (m80->f25() == 1)
                                {
                                    h2.resize(h2.count + 1);
                                    HPair* a_282 = &pr;
                                    h2.insert_noresize(a_282, &tmp);
                                }
                            }
                        }
                        next:
                        cur = hnext((&h3), cur);
                    }
                    while (cur != 0);
                }
                Hash c_129 = h3;
                h3.destroy();
            }
            while (ip != c_20);
        }
        if (h1.count == 0)
        {
            if (h2.count == 0)
            {
                h2.destroy();
                h1.destroy();
                set.destroy();
                return result;
            }
            h1.clear();
            Hash* a_39 = &h2;
            h1.copy_from(a_39);
        }
        {
            arg = (Arg*)(g_rng_b4afd8.U(h1.count));
            mf4 = 0;
            {
                HNode* cur = h1.first();
                Hash* ht = &h1;
                while (cur != 0)
                {
                    cur = hnext(ht, cur);
                    if (arg == 0)
                    {
                        mf4 = cur->val;
                        break;
                    }
                    --arg;
                }
            }
        }
        h2.destroy();
        h1.destroy();
    }
    set.destroy();
    return 0x1b;
}
#pragma code_seg()
