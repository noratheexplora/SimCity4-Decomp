#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##A) V4(a##B) V4(a##C) V4(a##D)
struct Sa { V4(s) V1(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E0;
#define GETALLOC() if (!g_B207E0) { Hold h; h.p = 0; Sa *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E0 = h.p; h.F00411870(); }
struct Sv { V1(a0) V1(a1) virtual void Release(); V16(b) V16(c) V16(d) V16(e) V1(f0) V1(f1) virtual void Set(int *p); V1(g) virtual void Rm(); };
struct Nd { Nd *next, *prev; Sv *val; };
struct Ls { Nd *h; void Dtor_00411fe0(); };
struct O1 { V16(oa) V16(ob) V4(oc) virtual Sv *Get(); };
extern O1 *g_B43C94;
struct Th {
    V16(ta) V4(tb) virtual void Fill(Ls *l, int z);
    int pad0[7]; int f20; int pad1[6]; char f3c, f3d;
    void F(bool a, bool b);
};
#pragma code_seg(".text$006D0A40")
void Th::F(bool a, bool b)
{
    if (a || b)
    {
        Ls l;
        l.h = 0;
        GETALLOC();
        Nd *t = (Nd *)g_B207E0->Alloc(0xc);
        t->next = t;
        t->prev = t;
        l.h = t;
        Fill(&l, 0);
        Sv *sv = g_B43C94->Get();
        if (l.h->next != l.h)
        {
            do
            {
                Sv *u = l.h->prev->val;
                if (u)
                {
                    if (a)
                    {
                        u->Set(&f20);
                    }
                    if (b)
                    {
                        u->Rm();
                    }
                }
                Nd *e = l.h->prev;
                Nd *nx = e->next;
                Nd *pv = e->prev;
                pv->next = nx;
                nx->prev = pv;
                if (e->val)
                {
                    Sv * c_201 = e->val;
                    c_201->Release();
                }
                GETALLOC();
                g_B207E0->Free(e);
            }
            while (l.h->next != l.h);
        }
        if (a)
        {
            int * a_14 = &f20;
            sv->Set(a_14);
        }
        if (b)
        {
            sv->Rm();
        }
        if (a)
        {
            f3c = 0;
        }
        if (b)
        {
            f3d = 0;
        }
        l.Dtor_00411fe0();
    }
}
#pragma code_seg()
