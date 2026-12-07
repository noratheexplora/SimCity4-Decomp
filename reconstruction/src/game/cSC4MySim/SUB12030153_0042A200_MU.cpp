#define D1_0042A200(n) virtual void n();
#define D4_0042A200(n) D1_0042A200(n##a) D1_0042A200(n##b) D1_0042A200(n##c) D1_0042A200(n##d)
#define D16_0042A200(n) D4_0042A200(n##a) D4_0042A200(n##b) D4_0042A200(n##c) D4_0042A200(n##d)
typedef unsigned U;
struct Out_0042A200 { void *vt; char *b; char *e; char *c; int z; int pad[5]; union { int val; float ff[4]; }; int pad2[2]; };
struct Item_0042A200 { D1_0042A200(i0) D1_0042A200(i1) virtual void Release(); D4_0042A200(ia) D1_0042A200(ib) virtual void GetPos(float *);
  virtual void vkeepc_6_0_0042A200(); virtual void vkeepc_6_1_0042A200(); virtual void vkeepc_6_2_0042A200(); virtual void vkeepc_6_3_0042A200(); virtual void vkeepc_6_4_0042A200(); virtual void vkeepc_6_5_0042A200(); virtual void vkeepc_6_6_0042A200(); virtual void vkeepc_6_7_0042A200(); virtual void vkeepc_6_8_0042A200(); virtual void vkeepc_6_9_0042A200(); virtual void vkeepc_6_10_0042A200(); virtual void vkeepc_6_11_0042A200(); virtual void vkeepc_6_12_0042A200();       
  virtual char Test(int); };
struct Mgr_0042A200 { D16_0042A200(a) D4_0042A200(b) D4_0042A200(c) D1_0042A200(d0) D1_0042A200(d1) D1_0042A200(d2) virtual void v27(Item_0042A200 *, Out_0042A200 *); D16_0042A200(e) D4_0042A200(f) D1_0042A200(g0) virtual void v49(void *, int); };
struct Al_0042A200 { D1_0042A200(a0) D1_0042A200(a1) D1_0042A200(a2) virtual void *Alloc(int); virtual void Free(void *); virtual void v5(int, int, void *); };
struct SP_0042A200 { Al_0042A200 *p; void Rel(); };
struct Cn_0042A200 { char pad[0x18]; float x; float pad2; float z; };
struct LN_0042A200 { LN_0042A200 *next; LN_0042A200 *prev; Item_0042A200 *it; };
struct Lh_0042A200 { LN_0042A200 *h; void Clear(); };
extern Al_0042A200 *g_alloc_0042A200;
extern Mgr_0042A200 *g_mgr_0042A200;
extern unsigned g_b20e04_0042A200;
extern "C" void *__stdcall F8793ec_0042A200();
extern "C" void *__cdecl F90cf54_0042A200(unsigned);
extern "C" void __cdecl F90cf63_0042A200(void *);
#include <math.h>
struct Z_42A200_0042A200 { unsigned *F(unsigned *res, int arg); };
#pragma code_seg(".text$0042A200")
unsigned *Z_42A200_0042A200::F(unsigned *res, int arg)
{
    Cn_0042A200 *self = (Cn_0042A200 *)this;
    Mgr_0042A200 *m = g_mgr_0042A200;
    Lh_0042A200 l;
    l.h = 0;
    if (!g_alloc_0042A200)
    {
        SP_0042A200 sp;
        sp.p = 0;
        void *s = F8793ec_0042A200();
        if (s)
        {
            ((Al_0042A200 *)s)->v5(0x3ae4bea3, 0x3ae4beab, &sp);
        }
        g_alloc_0042A200 = sp.p;
        sp.Rel();
    }
    LN_0042A200 *hd = (LN_0042A200 *)g_alloc_0042A200->Alloc(0xc);
    hd->next = hd;
    hd->prev = hd;
    l.h = hd;
    unsigned val = g_b20e04_0042A200;
    unsigned best = (unsigned)-1;
    m->v49(&l, 0);
    for (LN_0042A200 *n = l.h->next; n != l.h; n = n->next)
    {
        Item_0042A200 *it = n->it;
        if (it->Test(arg))
        {
            float pt[3];
            it->GetPos(pt);
            float dx = self->x - pt[0];
            float dz = self->z - pt[2];
            unsigned d = (unsigned)sqrt(dx * dx + dz * dz);
            if (d < best)
            {
                Out_0042A200 o;
                o.b = 0;
                o.e = 0;
                o.c = 0;
                char *p = (char *)F90cf54_0042A200(8);
                o.b = p;
                o.e = p;
                o.c = p + 8;
                *p = 0;
                o.vt = (void *)0xa80810;
                o.z = 0;
                o.ff[0] = 0;
                o.ff[1] = 0;
                o.ff[3] = 0;
                m->v27(it, &o);
                val = o.val;
                best = d;
                o.vt = (void *)0xa80810;
                if (o.b)
                {
                    F90cf63_0042A200(o.b);
                }
            }
        }
        it->Release();
    }
    l.Clear();
    *res = val;
    l.Clear();
    LN_0042A200 *h = l.h;
    if (!g_alloc_0042A200)
    {
        SP_0042A200 sp;
        sp.p = 0;
        void *s = F8793ec_0042A200();
        if (s)
        {
            ((Al_0042A200 *)s)->v5(0x3ae4bea3, 0x3ae4beab, &sp);
        }
        g_alloc_0042A200 = sp.p;
        sp.Rel();
    }
    g_alloc_0042A200->Free(h);
    return res;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
