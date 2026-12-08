//@@block 006359B0
void FUN_0090cf63(void *);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct HN { HN *next; unsigned key; };
struct HT { int pad; Z_prmz<HN **> b; Z_prmz<HN **> e; Z_prmz<HN **> cap; Z_prmz<int> n;
    void Init(int);
    void Begin(void *out);
    void Clear();
    int Erase(unsigned *k);
    void Resize(int);
    void *Ins(void *out, unsigned *k);
};
struct Nbr { int v; void Reset(); };
struct Cell { int p0, p4; unsigned type; char pc[0x4]; Nbr nb[13]; unsigned Recompute(); };
struct KindRec { W_prmw<int> kind; char pad[0x110]; };
extern unsigned DAT_00aa89c4[13];
extern KindRec DAT_00b452c8[13];
struct NTool {
    void BuildSet(HT *src, HT *dst, int f);
    Cell *GetCell(unsigned k);
    bool Complex(Cell *c, unsigned char idx, HT *a, char found);
    char Simple(Cell *c, int idx, HT *a, char found);
    void Assign(HT *a, HT *b, char c);
};
struct HIter { HN *c; HT *h; };
__forceinline HN *Skip797(unsigned key, HT *h) {
    unsigned j = key % (unsigned)(h->e - h->b);
    unsigned sz = h->e - h->b;
    HN *x = 0;
    while (x == 0 && ++j < sz) x = h->b[j];
    return x;
}
__forceinline HN *First797(HT *t) {
    unsigned sz = t->e - t->b;
    for (unsigned i = 0; i < sz; i++) {
        if (t->b[i]) return t->b[i];
    }
    return 0;
}
#pragma code_seg(".text$006359B0")
void NTool::Assign(HT *a, HT *b, char c)
{
    int pr[8];
    HT t;
    int idx;
    HIter it;
    t.Init(100);
    BuildSet(a, &t, 1);
    if ((*(Cell * volatile*)&c))
    {
        void * a_2 = &it;
        t.Begin(a_2);
        {
            HN *cur = it.c;
            if (cur)
            {
                HT *h = it.h;
                do
                {
                    unsigned key = cur->key;
                    HN *n = a->b[key % (unsigned)(a->e - a->b)];
                    while (n && n->key != key)
                    {
                        n = n->next;
                    }
                    char found = n != 0;
                    Cell *ci = GetCell(cur->key);
                    unsigned ty = ci->type;
                    if (!(ty & (ty - 1)))
                    {
                        for (int i = 0; i < 13; i++)
                        {
                            if (DAT_00aa89c4[i] & ty)
                            {
                                idx = i;
                                break;
                            }
                        }
                        if (found)
                        {
                            ci->Recompute();
                            ci->nb[idx].Reset();
                        }
                    }
                    HN *nx;
                    nx = cur->next;
                    if (nx)
                    {
                        cur = (*(HN * volatile*)&nx);
                    }
                    else
                    {
                        HN * cur_ip116 = Skip797(cur->key, h);
                    }
                }
                while (cur);
            }
        }
    }
    {
        HT t_s1;
        {
            HN *volatile c2;
            c2 = First797(&t_s1);
            if (c2 != 0)
            {
                HT *h = &t_s1;
                do
                {
                    unsigned *pk;
                    unsigned key = *pk;
                    pk = &c2->key;
                    HN *n = a->b[key % (unsigned)(a->e - a->b)];
                    while (n && n->key != key)
                    {
                        n = n->next;
                    }
                    c = (char)(n != 0);
                    unsigned * c_410 = *(unsigned * volatile*)&pk;
                    Cell *ci = GetCell(*c_410);
                    unsigned ty = ci->type;
                    if (!(ty & (ty - 1)))
                    {
                        int kind = 0;
                        for (int m = 0; m < 13; ++m)
                        {
                            if (DAT_00aa89c4[m] & ty)
                            {
                                kind = DAT_00b452c8[m].kind;
                                idx = m;
                                break;
                            }
                        }
                        char ok;
                        switch (kind)
                        {
                            case 2:
                            ok = Complex(ci, idx, a, c);
                            break;
                            case 1:
                            ok = Simple(ci, idx, a, c);
                            break;
                            case 0:
                            default:
                            goto next;
                        }
                        if (!ok)
                        {
                            HT * c_527 = *(HT * volatile*)&a;
                            c_527->Erase(c_410);
                            HT * c_76 = *(HT * volatile*)&b;
                            c_76->Resize(c_76->n + 1);
                            b->Ins(pr, c_410);
                        }
                    }
                    next:
                    {
                        HN *nx = c2->next;
                        if (nx)
                        {
                            HN * c_1441 = *(HN * volatile*)&nx;
                            c2 = (*(HN * volatile*)&nx);
                        }
                        else
                        {
                            HT * c_152 = *(HT * volatile*)&h;
                            c2 = Skip797(*(*(unsigned * volatile*)&pk), c_152);
                        }
                    }
                }
                while (c2);
            }
        }
        t_s1.Clear();
        if (t_s1.b)
        {
            FUN_0090cf63(t_s1.b);
        }
    }
}
#pragma code_seg()
