//@@block 00701A60
#define D4_00701A60(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16_00701A60(a) D4_00701A60(a##A) D4_00701A60(a##B) D4_00701A60(a##C) D4_00701A60(a##D)
#define D32_00701A60(a) D16_00701A60(a##X) D16_00701A60(a##Y)
struct Sa_00701A60 { virtual void s0_00701A60(); virtual void s1(); virtual void s2(); virtual void s3_00701A60(); virtual void s4_00701A60(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_00701A60 { virtual void b0_00701A60(); virtual void b1_00701A60(); virtual void b2_00701A60(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_00701A60 { Sb_00701A60 *p; void F00411870_00701A60(); };
Sa_00701A60 *__cdecl GetSrv_008793ec_00701A60();
extern Sb_00701A60 *DAT_00b207e4_00701A60;
struct Node_00701A60 { Node_00701A60 *next, *prev; void *val; };
struct LList_00701A60 { Node_00701A60 *h; void F00413e60(); };
#define GETALLOC if (!DAT_00b207e4_00701A60) { Hold_00701A60 hd; hd.p = 0; Sa_00701A60 *sv = GetSrv_008793ec_00701A60(); if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &hd); DAT_00b207e4_00701A60 = hd.p; hd.F00411870_00701A60(); }
struct Ob14b_00701A60 { virtual void a0_00701A60(); virtual void AddRef(); virtual void Release(); D4_00701A60(b) virtual void vkeepn0_4_0_00701A60();  virtual void c4_00701A60(); virtual void c5_00701A60(); virtual void c6_00701A60(); virtual void V11(int a); };
struct Ob14_00701A60 { virtual bool QI(unsigned id, Ob14b_00701A60 **out); };
struct Gs14_00701A60 { D32_00701A60(g) D16_00701A60(h) virtual void V48(LList_00701A60 *l); };
extern Gs14_00701A60 *DAT_00b43d0c_00701A60;
struct T14_00701A60 {
    void Fn_00701190_00701A60(unsigned a1, LList_00701A60 *l, int a2);
    void F(unsigned a1, int a2, int a3);
};
#pragma code_seg(".text$00701A60")
void T14_00701A60::F(unsigned a1, int a2, int a3)
{
    LList_00701A60 lst;
    lst.h = 0;
    GETALLOC
    Node_00701A60 *hn = (Node_00701A60 *)DAT_00b207e4_00701A60->Alloc(0xc);
    hn->next = hn;
    hn->prev = hn;
    lst.h = hn;
    Fn_00701190_00701A60(a1, &lst, a2);
    Node_00701A60 *n = lst.h->next;
    if (n != lst.h)
    {
        do
        {
            Ob14_00701A60 *o = (Ob14_00701A60 *)n->val;
            {
                Ob14b_00701A60 *t = 0;
                o->QI(0xe9793a65, &t);
                Ob14b_00701A60 *p = t;
                if (p)
                {
                    p->AddRef();
                    if (t)
                    {
                        t->Release();
                    }
                    p->V11(a3);
                    p->Release();
                }
            }
            n = n->next;
        }
        while (n != lst.h);
    }
    DAT_00b43d0c_00701A60->V48(&lst);
    lst.F00413e60();
    Node_00701A60 * c_127 = lst.h;
    GETALLOC
    DAT_00b207e4_00701A60->Free(c_127);
}
#pragma code_seg()


