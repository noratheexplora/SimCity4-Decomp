//@@block 007C5370
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Own { V4 V1 V1 virtual void f18(void *); };
struct El {
    virtual void destroy(int);
    short ref; unsigned short fl;
    int x8, xc, x10, x14;
    Own *own;
    int r1c, r20, r24, m28, m2c, m30;
    El *FUN_007c3d50();
};
struct Grid {
    int n;
    void FUN_005f34b0(El **, int *);
    void FUN_005f2a90(void *, El *);
    char FUN_005f3270(El *, int);
    void FUN_005f3eb0();
};
struct Pool { int a, b; El *fr; int used; };
struct PH { int a; Pool *p; El *FUN_0090cf9a(); };
extern PH DAT_00b0dc30;
void *__cdecl FUN_005e55e0(unsigned);
void __cdecl FUN_005e5620(void *);
struct S7C5 {
    char pad[0x120]; Grid *g;
    Grid *FUN_007c2390();
    void FUN_007c3f10(Own *, void *, int);
    void F(int a0, int a1, int a2, int a3);
};
#pragma code_seg(".text$007C5370")
void S7C5::F(int a0, int a1, int a2, int a3)
{
    if (!(a2 != a0 || a3 != a1))
    {
        return;
    }
    a0 = g->n;
    if (!a0)
    {
        return;
    }
    El **els = (El **)FUN_005e55e0(a0 << 2);
    g->FUN_005f34b0(els, &a0);
    Grid *ng = FUN_007c2390();
    int i = 0;
    char rc[16];
    if (0 < a0)
    {
        do
        {
            El *o = els[i];
            El *n = DAT_00b0dc30.p->fr;
            Own *w = o->own;
            if (!n)
            {
                n = DAT_00b0dc30.FUN_0090cf9a();
            }
            DAT_00b0dc30.p->fr = *(El **)n;
            DAT_00b0dc30.p->used++;
            El *e = n->FUN_007c3d50();
            e->ref++;
            e->fl = o->fl;
            e->own = o->own;
            e->m28 = o->m28;
            e->m2c = o->m2c;
            e->m30 = o->m30;
            e->r1c = o->r1c;
            e->r20 = o->r20;
            e->r24 = o->r24;
            FUN_007c3f10(w, rc, a3);
            g->FUN_005f2a90(rc, e);
            w->f18(e);
            int f = 0;
            unsigned short fl = e->fl;
            if (!(fl & 8) || (fl & 0x80))
            {
                f = 1;
            }
            if (!ng->FUN_005f3270(e, f))
            {
                e->x8 = 0;
                e->x10 = 1;
                e->x14 = 1;
                e->xc = 0;
                El * c_10 = e;
                if (!ng->FUN_005f3270(c_10, f))
                {
                    w->f18(0);
                }
            }
            e->ref--;
            if (e->ref == 0)
            {
                e->destroy(1);
            }
            i++;
        }
        while (i < a0);
    }
    Grid *og = g;
    if (og)
    {
        og->FUN_005f3eb0();
        FUN_005e5620(og);
    }
    g = ng;
    FUN_005e5620(els);
}
#pragma code_seg()
