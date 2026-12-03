//@@block 006392F0
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##A) V4(a##B) V4(a##C) V4(a##D)
struct Sa { V4(s) V1(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
#define GETALLOC() if (!g_B207E4) { Hold h; h.p = 0; Sa *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4 = h.p; h.F00411870(); }
struct Qi { V1(a0) V1(a1) virtual void Release(); V4(b) V1(c) virtual bool Test(unsigned f); V4(d) V4(e) virtual bool X17(); V4(f) virtual bool Y22(int p); };
struct U { virtual bool QI(unsigned iid, void *out); V1(u1) virtual void Release(); V4(w) virtual unsigned Id(); };
struct Nd { Nd *next, *prev; U *val; };
struct Ls { Nd *h; void Dtor_00413e60(); };
struct V2 { int x, y; };
struct Q { V16(qa) V16(qb) V4(qc) V4(qd) virtual bool Find(Ls *l, V2 *a, V2 *b, unsigned id, int n); };
struct Th { int pad[18]; Q *q; bool F(int p1, int p2, int p3); };
#pragma code_seg(".text$006392F0")
bool Th::F(int p1, int p2, int p3)
{
    Ls l;
    V2 pr;
    l.h = 0;
    GETALLOC();
    Nd *t = (Nd *)g_B207E4->Alloc(0xc);
    (t->next) = t;
    t->prev = t;
    pr.x = p1;
    pr.y = p2;
    l.h = t;
    Q * c_77 = q;
    bool r = false;
    c_77->Find(&l, &pr, &pr, 0, -1);
    Nd *hd = l.h;
    Nd *n = hd->next;
    if (n != hd)
    {
        do
        {
            U *u = n->val;
            p2 = (int)(u->Id());
            if (p2 != 0x278128a0)
            {
                if (p2 == 0x6a11bd2b)
                {
                    r = true;
                }
                else
                {
                    if (0xc772bf98 == p2)
                    {
                        Qi *qq = 0;
                        U * c_1 = u;
                        if (c_1->QI(0xa821ef94, &qq))
                        {
                            if (qq->X17())
                            {
                                if (!qq->Test(0x200000) || !qq->Y22(p3))
                                {
                                    r = true;
                                }
                            }
                        }
                        if (qq)
                        {
                            qq->Release();
                        }
                    }
                }
            }
            u->Release();
            n = n->next;
        }
        while (n != hd);
    }
    l.Dtor_00413e60();
    Nd *h2 = l.h;
    GETALLOC();
    g_B207E4->Free(h2);
    return r;
}
#pragma code_seg()






