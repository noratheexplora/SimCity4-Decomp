//@@block 00779060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char PTR_FUN_00a80810;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_009dd1d0(void*);
extern char DAT_00a806f0[];
extern char DAT_00ab5480[];
extern char DAT_00ab5489[];
void* FUN_009eeb70(void*, const void*, unsigned);
struct Core {
    char* b; char* e; char* c;
    void FUN_0044d3a0(const char*, const char*);
};
struct RZS { void* vt; Core s; int f; };
struct Comp { V1 virtual void s1(); virtual void s2(); V16 V1 virtual int s20(int, int*); };
struct W {
    virtual void s0(int, Comp**);
    V16 V16 V1 V1
    virtual W* s35(int);
    V16 V16
    virtual void s68(int, int);
};
struct Dirent { V1 V1 V1 virtual void* s3(); V4 virtual void s8(); virtual void s9(); V4 V1 V1 V1 virtual void s17(void*); };
struct GStr { V4 V1 V1 virtual char* s6(); virtual int s7(); };
struct Rgn {
    V4 V1 V1
    virtual unsigned s6();
    V1
    virtual Dirent* s8();
    V1 V1
    virtual Dirent* s11(unsigned);
    V1 V1 V1
    virtual GStr* s15();
};
struct G94 { V16 V16 V1 V1 virtual Rgn* s34(); };
extern G94* DAT_00b43c94;
struct City { V4 virtual void s4(); };
struct LNode { LNode* next; LNode* prev; City* c; };
struct Alloc { V1 V1 V1 virtual LNode* s3(int); virtual void s4(void*); };
extern Alloc* DAT_00b207e0;
struct Svc { V4 V1 virtual void s5(int, int, void*); };
Svc* FUN_008793ec();
struct AP { Alloc* p; void FUN_00411870(); };
struct CList { LNode* head; void FUN_00411df0(); };
struct SL { int f0; int f4; char r[0x28]; bool FUN_00602b70(int, int, int, int, int); void FUN_00602be0(); };
char FUN_00603040(RZS*, int, int, int);
void FUN_004a58d0(CList*, RZS*);
__forceinline Alloc* getAlloc()
{
    Alloc* a = DAT_00b207e0;
    if (a == 0)
    {
        AP ap;
        ap.p = 0;
        Svc* s = FUN_008793ec();
        if (s)
            s->s5(0x3ae4bea3, 0x3ae4beab, &ap);
        DAT_00b207e0 = ap.p;
        ap.FUN_00411870();
        a = DAT_00b207e0;
    }
    return a;
}
#define F(T,o) (*(T*)((char*)this+(o)))
struct Dlg {
    void FUN_00778e20(Comp*, CList*, void*, int, int);
    void FUN_00779060();
};
#pragma code_seg(".text$00779060")
void Dlg::FUN_00779060()
{
    char *p;
    char *e;
    RZS t;
    W* obj = F(W*, 0xc)->s35(0x1000);
    Comp* q = 0;
    char *m;
    obj->s0(0x3ae8bad2, &q);
    Comp* comp = q;
    if (comp)
    {
        comp->s1();
        if (q)
        {
            q->s2();
        }
        comp->s2();
    }
    Rgn* rg = DAT_00b43c94->s34();
    Dirent* cur = rg->s8();
    unsigned count = rg->s6();
    W* w;
    switch (F(int, 0x1c))
    {
        case 4:
        w = F(W*, 0xc)->s35(0x2002);
        break;
        case 2:
        w = F(W*, 0xc)->s35(0x2001);
        break;
        case 1:
        w = F(W*, 0xc)->s35(0x2000);
        break;
        default:
        goto skip;
    }
    w->s68(1, 1);
    skip:
    {
        int rect[4];
        if (F(int, 0x48) == -1)
        {
            SL buf;
            buf.FUN_00602b70(0, 0x46a006b0, 0x1441624a, 1, 0);
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 0;
            rect[3] = 0;
            F(int, 0x48) = comp->s20(buf.f4, rect);
            buf.FUN_00602be0();
        }
        if (F(int, 0x4c) == -1)
        {
            SL buf;
            buf.FUN_00602b70(0, 0x46a006b0, 0x1441624b, 1, 0);
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 0;
            rect[3] = 0;
            F(int, 0x4c) = comp->s20(buf.f4, rect);
            buf.FUN_00602be0();
        }
        if (F(int, 0x50) == -1)
        {
            F(int, 0x50) = F(int, 0x48);
        }
        if (F(int, 0x54) == -1)
        {
            F(int, 0x54) = F(int, 0x4c);
        }
        if (F(int, 0x58) == -1)
        {
            SL buf;
            buf.FUN_00602b70(0, 0x46a006b0, 0x1441624c, 1, 0);
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 0;
            rect[3] = 0;
            F(int, 0x58) = comp->s20(buf.f4, rect);
            buf.FUN_00602be0();
        }
    }
    if (F(int, 0x5c) == -1)
    {
        F(int, 0x5c) = F(int, 0x58);
    }
    if (F(int, 0x60) == -1)
    {
        F(int, 0x60) = F(int, 0x58);
    }
    if (F(int, 0x64) == -1)
    {
        F(int, 0x64) = F(int, 0x58);
    }
    CList list;
    list.head = 0;
    list.head = getAlloc()->s3(0xc);
    list.head->next = list.head;
    list.head->prev = list.head;
    for (unsigned i = 0; i < count; i++)
    {
        Dirent* d = rg->s11(i);
        if (d != cur)
        {
            d->s8();
        }
        d->s17(&list);
        FUN_00778e20(comp, &list, d->s3(), i, 0);
        list.FUN_00411df0();
        if (d != cur)
        {
            d->s9();
        }
    }
    RZS s;
    s.s.b = 0;
    s.s.e = 0;
    s.s.c = 0;
    {
        p = (char*)FUN_0090cf54(8);
        s.s.b = p;
        s.s.e = p;
        s.s.c = p + 8;
        *p = 0;
        s.vt = &PTR_FUN_00a80810;
        s.f = 0;
    }
    if (!FUN_00603040(&s, 0x6a231eaa, 0x2a8f9a7d, 0))
    {
        s.s.FUN_0044d3a0(DAT_00ab5480, DAT_00ab5489);
    }
    {
        GStr* g = rg->s15();
        int len = g->s7();
        char* d = g->s6();
        e = d + len;
        unsigned l = e - d;
        unsigned cap = l + 1;
        t.s.b = 0;
        t.s.e = 0;
        t.s.c = 0;
        if (cap <= 0xffffffffu && cap > 0)
        {
            m = (char*)FUN_0090cf54(cap);
            t.s.b = m;
            t.s.e = m;
            t.s.c = m + cap;
        }
        else
        {
            m = t.s.b;
            FUN_009dd1d0(DAT_00a806f0);
        }
        if (e != d)
        {
            FUN_009eeb70(m, d, l);
            m += l;
        }
        t.s.e = m;
        *m = 0;
        t.vt = &PTR_FUN_00a80810;
        t.f = 0;
        FUN_004a58d0(&list, &t);
        t.vt = &PTR_FUN_00a80810;
        if (t.s.b)
        {
            FUN_0090cf63(t.s.b);
        }
    }
    FUN_00778e20(comp, &list, &s, -1, 1);
    {
        LNode* h = list.head;
        for (LNode* n = h->next; n != h; n = n->next)
        {
            n->c->s4();
        }
    }
    s.vt = &PTR_FUN_00a80810;
    if (s.s.b)
    {
        FUN_0090cf63(s.s.b);
    }
    list.FUN_00411df0();
    LNode* hd = list.head;
    getAlloc()->s4(hd);
}
#pragma code_seg()
// submitted: wave28-b; model Claude Opus 5.5
// fixes-bug: switch on this+0x1c: best draft maps case 2 to 0x2002 together with case 4 (the 0x2001 call is dead code after break); asm at 0x7790DD: 1->0x2000, 2->0x2001, 4->0x2002
// improves: 00779060
