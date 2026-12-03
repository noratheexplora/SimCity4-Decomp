//@@block 00492780
#define D4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb { virtual void b0(); virtual void b1(); virtual void b2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_008793ec();
extern Sb *DAT_00b207e4;
struct Node { Node *next, *prev; void *val; };
struct LList { Node *h; void F00413e60(); };
#define GETALLOC if (!DAT_00b207e4) { Hold hd; hd.p = 0; Sa *sv = GetSrv_008793ec(); if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &hd); DAT_00b207e4 = hd.p; hd.F00411870(); }
struct B15 { virtual void a0(); virtual void a1(); virtual void a2(); virtual int V3(); D4(b) virtual void b4(); virtual void b5(); virtual void b6(); virtual void V11(); virtual void c12(); virtual void c13(); virtual unsigned V14(); };
struct Ob15 { virtual void a0(); virtual void a1(); virtual void Release(); D16(b) virtual B15 *V19(); };
struct Q15 { D32(q) D4(r) virtual void r4(); virtual void r5(); virtual void V38(LList *l, int a, int b, int c, int d); };
struct T15 {
    char pad[0x54];
    Q15 *q;
    int pad2;
    int m5c;
    void F(unsigned sh);
};
#pragma code_seg(".text$00492780")
void T15::F(unsigned sh)
{
    LList lst;
    lst.h = 0;
    GETALLOC
    Node *h0 = (Node *)DAT_00b207e4->Alloc(0xc);
    h0->next = h0;
    h0->prev = h0;
    lst.h = h0;
    unsigned bit = 1 << sh;
    q->V38(&lst, 0, 0, m5c, -1);
    Node *h = lst.h;
    Node *n = h->next;
    if (n != h)
    {
        do
        {
            Ob15 *o = (Ob15 *)n->val;
            B15 *b = o->V19();
            if (b)
            {
                if (b->V3())
                {
                    if (!(bit & b->V14()))
                    {
                        b->V11();
                    }
                }
            }
            o->Release();
            n = n->next;
        }
        while (n != h);
    }
    lst.F00413e60();
    Node * c_53 = *(Node * volatile*)&lst.h;
    GETALLOC
    DAT_00b207e4->Free(c_53);
}
#pragma code_seg()




