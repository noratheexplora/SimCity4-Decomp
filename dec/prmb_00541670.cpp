//@@block 00541670
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned char uchar;
extern "C" void FUN_0090cf63(void*);
extern "C" uint DAT_00a99ce0[];
extern "C" uchar DAT_00a99f1c[];
extern "C" uchar DAT_00a99f18[];
extern "C" int DAT_00b228c4;
struct IV3 { int x, y, z; };
struct Vec3 { float x, y, z; };
struct It {
    Vec3* p;
    __forceinline It(Vec3* q) { p = q; }
    __forceinline It(const It& o) { p = o.p; }
};
extern "C" int FUN_0053d600(It, It, Vec3*, uchar*, int);
struct Path {
    Vec3* b; Vec3* e; Vec3* c; int f; char g;
    void FUN_0050bcb0(const Path*);
    void FUN_004fc6b0(int, const IV3*);
    Path* FUN_0050c540(const Path*);
};
struct Node { Node* next; uint key; Path val; };
struct Pair { uint key; Path val; };
struct HT;
struct Iter { Node* cur; HT* ht; };
struct IterB { Node* cur; HT* ht; char ok; int _pad_prm[13]; };
struct HT {
    int hf; Node** b; Node** e; Node** c; uint n;
    long FUN_004b0390(Iter*);
    void FUN_00829bc0(uint);
    void FUN_004f0940(uint);
    void FUN_0053ffd0(IterB*, const Pair*);
    short FUN_005845d0(Iter*);
    void FUN_00584660();
    Path* FUN_005402d0(uint*);
};
__forceinline Node* NextOf(Node* n, HT* t) {
    Node* r;
    Node* p = n->next;
    if (p) {
        r = p;
    } else {
        uint i = n->key % (uint)(t->e - t->b);
        uint sz = (uint)(t->e - t->b);
        r = 0;
        while (!r && ++i < sz) r = t->b[i];
    }
    return r;
}
__forceinline Node* NextK(Node* n, HT* t, uint key) {
    n = n->next;
    if (!n) {
        uint i = key % (uint)(t->e - t->b);
        uint sz = (uint)(t->e - t->b);
        while (!n && ++i < sz) n = t->b[i];
    }
    return n;
}
struct Occ {
    V16 V16 V4 V4 V1
    virtual uchar v41(int);
    virtual uchar v42(int);
    V16 V4 V4 V1 V1
    virtual uchar v69();
};
struct PathInfo {
    char pad[0x1c];
    HT map;
    void FUN_00541670(Occ*);
    uint FUN_0053dde0(uint, uchar, uchar, uint);
};
#pragma code_seg(".text$00541670")
void PathInfo::FUN_00541670(Occ* occ)
{
    uint u;
    Iter it;
    Iter* a_475 = &it;
    Path dflt;
    map.FUN_004b0390(a_475);
    uchar f0 = occ->v69();
    HT tmp;
    tmp.b = 0;
    tmp.e = 0;
    tmp.c = 0;
    tmp.n = 0;
    tmp.FUN_00829bc0(100);
    uint m2 = occ->v41(10);
    uint m1 = 0;
    int i = 0;
    while (i < 13)
    {
        if (DAT_00a99ce0[i] & 0xc49)
        {
            m1 |= occ->v42(i);
        }
        i++;
    }
    Node* cur = it.cur;
    Node *& pm_cur = cur;
    if (pm_cur)
    {
        {
            HT* t = it.ht;
            do
            {
                uint key = pm_cur->key;
                uchar flags = (uchar)(key >> 16);
                uint hi = key >> 28;
                uchar mid = (uchar)(key >> 8);
                uchar lo = (uchar)key;
                if (1 != ((pm_cur->key >> 24) & 0xf))
                {
                    cur = NextK(cur, t, key);
                    continue;
                }
                if ((mid < 4 && !(m1 & (1 << mid))))
                {
                    continue;
                    cur = NextK(cur, t, key);
                }
                if (lo >= 4 || m1 & (1 << lo))
                {
                    if ((mid < 4 && (DAT_00a99f1c[mid] & f0)) || (lo < 4 && (DAT_00a99f18[lo] & f0)))
                    {
                        if (hi == 0
                    && !(lo < 4 && (DAT_00a99f1c[lo] & f0))
                    && !(mid < 4 && ((DAT_00a99f18[mid] & f0) || !(m2 & (1 << mid))))
                    && !(lo < 4 && !(m2 & (1 << lo))))
                        {
                            Pair pr;
                            pr.key = (((uint)flags | 0x100) << 8 | lo) << 8 | mid;
                            {
                                dflt.b = 0;
                                dflt.e = 0;
                                dflt.c = 0;
                                pr.val.FUN_0050bcb0(&dflt);
                                pr.val.f = dflt.f;
                                pr.val.g = dflt.g;
                            }
                            tmp.FUN_004f0940((tmp.n + 1));
                            IterB r;
                            tmp.FUN_0053ffd0(&r, &pr);
                            Path* volatile p = &r.cur->val;
                            if (pr.val.b)
                            {
                                FUN_0090cf63(pr.val.b);
                            }
                            p->g = pm_cur->val.g;
                            p->f = pm_cur->val.f;
                            int z = DAT_00b228c4;
                            IV3 v;
                            v.y = z;
                            v.x = z;
                            v.z = z;
                            p->FUN_004fc6b0((((int)(pm_cur->val.e - pm_cur->val.b))), &v);
                            Vec3* a_105 = pm_cur->val.b;
                            Vec3* a_137 = pm_cur->val.e;
                            FUN_0053d600(It(a_137), It(a_105), (p->b), &flags, 0);
                        }
                        cur = NextOf(cur, t);
                        Iter er;
                        map.FUN_005845d0(&er);
                        er.ht = t;
                        er.cur = cur;
                    }
                    else
                    {
                        cur = NextK(cur, t, key);
                    }
                }
                else
                {
                    cur = NextK(cur, t, key);
                }
            }
            while (cur);
        }
    }
    {
        uint sz = (uint)(tmp.e - tmp.b);
        Node* n = 0;
        for (uint i = 0; i < sz; i++)
        {
            if (tmp.b[i])
            {
                n = tmp.b[i];
                break;
            }
        }
        if (n)
        {
            do
            {
                u = FUN_0053dde0((n->key >> 24) & 0xf, (uchar)(n->key >> 8), (uchar)n->key, (uchar)(n->key >> 16));
                Path* src = &n->val;
                Path* volatile d = map.FUN_005402d0(&u);
                d->FUN_0050c540(src);
                d->g = src->g;
                d->f = src->f;
                n = NextOf(n, &tmp);
            }
            while (n);
        }
    }
    tmp.FUN_00584660();
    if (tmp.b)
    {
        FUN_0090cf63(tmp.b);
    }
}
#pragma code_seg()
