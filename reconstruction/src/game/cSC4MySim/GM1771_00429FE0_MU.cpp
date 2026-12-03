#define D1_00429FE0(n) virtual void n();
#define D4_00429FE0(n) D1_00429FE0(n##a) D1_00429FE0(n##b) D1_00429FE0(n##c) D1_00429FE0(n##d)
#define D16_00429FE0(n) D4_00429FE0(n##a) D4_00429FE0(n##b) D4_00429FE0(n##c) D4_00429FE0(n##d)
typedef unsigned U;
struct Out_00429FE0 { void *vt; char *b; char *e; char *c; int z; int pad[5]; union { float f28; unsigned val; }; float f2c, f30, f34; int f38, f3c; };
struct Item_00429FE0 { D1_00429FE0(i0) D1_00429FE0(i1) virtual void Release(); D4_00429FE0(ia) D1_00429FE0(ib) virtual void GetPos(float *);
  virtual void vkeepc_6_0_00429FE0(); virtual void vkeepc_6_1_00429FE0(); virtual void vkeepc_6_2_00429FE0(); virtual void vkeepc_6_3_00429FE0(); virtual void vkeepc_6_4_00429FE0(); virtual void vkeepc_6_5_00429FE0(); virtual void vkeepc_6_6_00429FE0(); virtual void vkeepc_6_7_00429FE0(); virtual void vkeepc_6_8_00429FE0(); virtual void vkeepc_6_9_00429FE0(); virtual void vkeepc_6_10_00429FE0(); virtual void vkeepc_6_11_00429FE0(); virtual void vkeepc_6_12_00429FE0();       
  virtual char Test(int); };
struct Mgr_00429FE0 { D16_00429FE0(a) D4_00429FE0(b) D4_00429FE0(c) D1_00429FE0(d0) D1_00429FE0(d1) virtual void v26(Item_00429FE0 *, Out_00429FE0 *); D16_00429FE0(e) D4_00429FE0(f) virtual void v47(void *, int); };
struct Al_00429FE0 { D1_00429FE0(a0) D1_00429FE0(a1) D1_00429FE0(a2) virtual void *Alloc(int); virtual void Free(void *); virtual void v5(int, int, void *); };
struct SP_00429FE0 { Al_00429FE0 *p; void Rel(); };
struct Cn_00429FE0 { char pad[0x18]; float x; float pad2; float z; };
struct LN_00429FE0 { LN_00429FE0 *next; LN_00429FE0 *prev; Item_00429FE0 *it; };
struct Lh_00429FE0 { LN_00429FE0 *h; void Clear(); };
extern Al_00429FE0 *g_alloc_00429FE0;
extern Mgr_00429FE0 *g_mgr_00429FE0;
extern unsigned g_b20e04_00429FE0;
extern "C" void *__stdcall F8793ec_00429FE0();
extern "C" void *__cdecl F90cf54_00429FE0(unsigned);
extern "C" void __cdecl F90cf63_00429FE0(void *);
#include <math.h>
struct Z { unsigned *F(unsigned *res, int arg); };
#pragma code_seg(".text$00429FE0")
unsigned *Z::F(unsigned *res, int arg)
{
    Cn_00429FE0 *self = (Cn_00429FE0 *)this;
    Mgr_00429FE0 *m = g_mgr_00429FE0;
    Lh_00429FE0 l;
    l.h = 0;
    if (!g_alloc_00429FE0)
    {
        SP_00429FE0 sp;
        sp.p = 0;
        void *s = F8793ec_00429FE0();
        if (s)
        {
            ((Al_00429FE0 *)s)->v5(0x3ae4bea3, 0x3ae4beab, &sp);
        }
        g_alloc_00429FE0 = sp.p;
        sp.Rel();
    }
    LN_00429FE0 *hd = (LN_00429FE0 *)g_alloc_00429FE0->Alloc(0xc);
    hd->next = hd;
    hd->prev = hd;
    l.h = hd;
    unsigned val = g_b20e04_00429FE0;
    unsigned best = (unsigned)-1;
    m->v47(&l, 0);
    for (LN_00429FE0 *n = l.h->next; n != l.h; n = n->next)
    {
        Item_00429FE0 *it = n->it;
        if (it->Test(arg))
        {
            float pt[3];
            it->GetPos(pt);
            float dx = self->x - pt[0];
            float dz = self->z - pt[2];
            unsigned d = (unsigned)sqrt(dx * dx + dz * dz);
            if (d < best)
            {
                Out_00429FE0 o;
                o.b = 0;
                o.e = 0;
                o.c = 0;
                char *p = (char *)F90cf54_00429FE0(8);
                o.b = p;
                o.e = p;
                o.c = p + 8;
                *p = 0;
                o.vt = (void *)0xa80810;
                o.z = 0;
                o.f28 = 0.0f;
                o.f2c = 0.0f;
                o.f34 = 0.0f;
                m->v26(it, &o);
                val = o.val;
                best = d;
                o.vt = (void *)0xa80810;
                if (o.b)
                {
                    F90cf63_00429FE0(o.b);
                }
            }
        }
        it->Release();
    }
    l.Clear();
    *res = val;
    l.Clear();
    LN_00429FE0 *h = l.h;
    if (!g_alloc_00429FE0)
    {
        SP_00429FE0 sp;
        sp.p = 0;
        void *s = F8793ec_00429FE0();
        if (s)
        {
            ((Al_00429FE0 *)s)->v5(0x3ae4bea3, 0x3ae4beab, &sp);
        }
        g_alloc_00429FE0 = sp.p;
        sp.Rel();
    }
    g_alloc_00429FE0->Free(h);
    return res;
}
#pragma code_seg()
