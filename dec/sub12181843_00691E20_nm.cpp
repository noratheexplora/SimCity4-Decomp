#include <vector>
//@@block 00691E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void *);
struct G696Nd { G696Nd *next, *prev; void *val; };
struct G696Li { G696Nd *head; G696Nd *regs; };
struct G696It { G696Nd *cur; G696Li *lst; };
void __cdecl FUN_005e5620(G696It *);
struct G696Sys { V4 V4 V4 V1 V1 V1 virtual G696It *f3c(); };
extern G696Sys *DAT_00b43d08;
struct G696Crv { V4 V1 V1 virtual unsigned char f18(int, int); };
extern G696Crv *DAT_00b43d88;
extern const double DAT_00a80990;
extern const short DAT_00ab0840[];
struct G696Pr { V4 V1 V1 virtual int f18(); };
struct G696Bl { V1 V1 V1 virtual G696Pr *fc(); V4 V1 V1 V1 virtual int *f2c(); };
char __cdecl FUN_005fd4b0(int, unsigned, __int64 *);
struct G696Oc {
    V16 V4 V1 virtual void f54(int *, int *); virtual void f58(unsigned char *, unsigned char *);
    V4 V4 V4 V1 V1 virtual char f94(); V1 V1 V1 virtual int fa4();
    V4 V1 V1 virtual G696Bl *fc0();
};

struct G696Rsp { int a[4]; float FUN_005f4250(float); };
struct G696Clk { V16 V4 V4 virtual int f60(); };
struct G696Fund { __int64 a; __int64 b; char pad[0x70]; };
struct G696Bud {
    V16 V16 V4 virtual float f90(int);
    char p4[0x10]; G696Clk *m18; char p1c[0xc4]; G696Fund m[12]; char p6e0[0xe8];
    float m7c8[12]; float *m7f8; char p7fc[8]; G696Rsp m804; float *m814;
    __int64 FUN_00691E20();
};
__forceinline bool NextOcc(G696It *it, G696Oc *&o) { if (!it->lst || it->cur == it->lst->head) return false; G696Nd *nd = it->cur; it->cur = nd->next; o = (G696Oc *)nd->val; return true; }
__forceinline unsigned FastToU(float f) { f += 12582912.0f; return *(unsigned *)&f + 0xb4c00000; }
#pragma code_seg(".text$00691E20")
__int64 G696Bud::FUN_00691E20()
{
    for (int i = 0; i < 12; ++i)
        m[i].a = 0;
    double total = 0.0;
    std::vector<double> v;
    v.assign(12, 0.0);
    G696Crv *crv = DAT_00b43d88;
    G696It *it = DAT_00b43d08->f3c();
    if (it->lst)
        it->cur = it->lst->head->next;
    G696Oc *o;
    while (NextOcc(it, o))
    {
        G696Bl *bl = o->fc0();
        if (!bl)
            continue;
        if (!o->f94())
            continue;
        int *t = bl->f2c();
        int w = o->fa4();
        short s = DAT_00ab0840[w + t[0] * 4];
        if (s == -1)
            continue;
        int cat = s;
        float k = m7c8[cat];
        float rate = f90(cat);
        __int64 value = 0;
        long pid = bl->fc()->f18();
        FUN_005fd4b0(pid, 0xe91a0b5f, &value);
        unsigned char c12, c13;
        o->f58(&c12, &c13);
        int va, vb;
        o->f54(&va, &vb);
        __int64 x = value + FastToU(m804.FUN_005f4250((float)(crv->f18(va, vb))) * c12 * c13);
        __int64 rev = (__int64)((float)x * m7f8[t[1] - w] * k);
        int d = m18->f60();
        double tax = (float)rev * m814[d] * rate * 0.00083333333f;
        m[cat].a += rev;
        total += tax;
        v[cat] += tax;
    }
    if (it->lst)
    {
        G696Nd *h = it->lst->regs;
        G696Nd *n = h->next;
        while (n != h)
        {
            G696Nd *nx = n->next;
            if (it == n->val)
            {
                G696Nd *pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                FUN_0090cf63(n);
            }
            n = nx;
        }
    }
    FUN_005e5620(it);
    __int64 res = (__int64)total;
    for (int j = 0; j < 12; ++j)
        m[j].b = (__int64)v[j];
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00691E20
