// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BAEA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V4 V4 V4 V16 V16
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
extern char PTR_FUN_00a80810;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct Core {
    char* b; char* e; char* c;
    short FUN_00417a70(char);
    void FUN_00408a70(char*, char*, char*);
};
struct RZS {
    void* vt;
    Core s;
    int f;
    __forceinline void init()
    {
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.c = p + 8;
        s.b = p;
        s.e = p;
        *p = 0;
        vt = &PTR_FUN_00a80810;
        f = 0;
    }
    __forceinline void fini()
    {
        vt = &PTR_FUN_00a80810;
        if (s.b)
            FUN_0090cf63(s.b);
    }
};
struct VD { V16 V4 V4 V4 virtual void s28(int); };
struct Node { Node* next; Node* prev; RZS v; };
struct List { Node* head; };
struct SVec {
    RZS* b; RZS* e; RZS* c;
    void FUN_0051fe90(void*);
    void FUN_004863f0(RZS*, RZS*);
    void FUN_004522f0(RZS*);
};
struct Dir {
    char d[0x34];
    void FUN_0091bd31(RZS*, int, int, int);
    void FUN_0091bcad(void*, int);
    void FUN_0091b9d5(List*, int);
    void FUN_0091b2f7();
};
struct X24 {
    V4 V1 V1
    virtual void s6();
    virtual void s7(RZS*, int, int);
    V1 V1
    virtual void s10(int, int);
    V16
    virtual void s27(int);
    V16 V4 V1 V1
    virtual void s50(int*, RZS*);
};
void FUN_007b75f0(List*, int);
RZS* FUN_00702760(RZS*, RZS*, RZS*, char*);
struct ListHdr { char* head; };
#define F(T,o) (*(T*)((char*)this+(o)))
struct Album {
    char FUN_007b7ea0(RZS*, RZS*);
    char FUN_007b8fb0(RZS*, int);
    void FUN_007b72d0(int);
    void FUN_007b7230(int, int);
    char FUN_007ba9d0(RZS*, int);
    int FUN_007baea0(char* changed, int arg2);
};
#pragma code_seg(".text$007BAEA0")
int Album::FUN_007baea0(char* changed, int arg2)
{
    RZS a;
    RZS b;
    Dir dir;
    List list;
    SVec old;
    int out;
    char tag;
    a.init();
    dir.FUN_0091bd31(&a, 0, 0, 0);
    a.fini();
    list.head = 0;
    list.head = (Node*)FUN_0090cf54(0x1c);
    list.head->prev = list.head;
    SVec* v = &F(SVec, 0x54);
    list.head->next = list.head;
    old.FUN_0051fe90(v);
    b.init();
    *changed = 0;
    v->FUN_004863f0(v->b, v->e);
    X24* x = F(X24*, 0x24);
    if (x)
    {
        X24* c_26 = *(X24* volatile*)&x;
        c_26->s6();
    }
    dir.FUN_0091bcad(&F(char, 0x40), 0);
    List list_s1;
    dir.FUN_0091b9d5(&list_s1, 4);
    if (list_s1.head->next != list_s1.head)
    {
        FUN_007b75f0(&list_s1, out);
        for (Node* it = list_s1.head->next; it != list_s1.head; it = it->next)
        {
            RZS* s = &it->v;
            a.init();
            if (s->s.e - s->s.b != 0)
            {
                char c = s->s.e[-1];
                if (c != 0x5c)
                {
                    if (c != 0x2f)
                    {
                        s->s.FUN_00417a70(0x5c);
                    }
                }
                if (FUN_007b7ea0(s, &a))
                {
                    if (FUN_007b8fb0(s, arg2))
                    {
                        v->FUN_004522f0(s);
                        RZS* end = old.e;
                        RZS* c_178 = end;
                        if (FUN_00702760(old.b, c_178, s, &tag) == c_178)
                        {
                            *changed = 1;
                        }
                        RZS* cur = &F(RZS, 0x60);
                        Core* q = cur ? &cur->s : 0;
                        int n1 = s->s.e - s->s.b;
                        x = F(X24*, 0x24);
                        if (n1 == q->e - q->b && memcmp(s->s.b, q->b, n1) == 0)
                        {
                            b.s.FUN_00408a70(a.s.b, a.s.e, &tag);
                        }
                        if (x)
                        {
                            x->s7(&a, -2, 0);
                        }
                    }
                }
            }
            a.fini();
        }
    }
    if ((v->e - v->b) != old.e - old.b)
    {
        *changed = 1;
    }
    int out_s1;
    if (F(X24*, 0x24) == 0 || 0 == b.s.e - b.s.b)
    {
        char* cb = F(char*, 0x64);
        if (cb != F(char*, 0x68))
        {
            F(char*, 0x68) = F(char*, 0x64);
            *cb = 0;
        }
        if (v->b == v->e)
        {
            FUN_007b72d0(1);
        }
        else
        {
            Core* d = &F(Core, 0x64);
            Core* q = v->b ? &v->b->s : 0;
            if (q != d)
            {
                d->FUN_00408a70(q->b, q->e, &tag);
            }
            Node* h = F(Node*, 0x74);
            int n = 0;
            Node* p = h->next;
            if (p != h)
            {
                do
                {
                    n++;
                    p = p->next;
                }
                while (p != h);
            }
            FUN_007b7230(0, n);
            a.s.c = 0;
            char* m = (char*)FUN_0090cf54(8);
            *m = 0;
            Core c_130 = a.s;
            a.s.c = m + 8;
            (c_130).b = m;
            a.s.e = m;
            a.vt = &PTR_FUN_00a80810;
            a.f = 0;
            FUN_007ba9d0(&a, 1);
            if (a.s.b)
            {
                FUN_0090cf63(a.s.b);
            }
        }
        x = F(X24*, 0x24);
        if (x)
        {
            x->s10(0, 0);
            F(X24*, 0x24)->s27(0);
        }
    }
    else
    {
        F(X24*, 0x24)->s50(&out_s1, &b);
        F(X24*, 0x24)->s10(out_s1, 0);
        F(X24*, 0x24)->s27(out_s1);
    }
    int result = v->e - v->b;
    b.fini();
    RZS* p = old.b;
    {
        RZS* e = old.e;
        if (p != e)
        {
            do
            {
                ((VD*)p)->s28(0);
                ++p;
            }
            while (p != e);
            p = old.b;
        }
    }
    if (p)
    {
        FUN_0090cf63(p);
    }
    Node* n = list_s1.head->next;
    while (n != list_s1.head)
    {
        Node* t = n;
        n = n->next;
        ((VD*)&t->v)->s28(0);
        FUN_0090cf63(t);
    }
    list_s1.head->next = list_s1.head;
    list_s1.head->prev = list_s1.head;
    FUN_0090cf63(list_s1.head);
    dir.FUN_0091b2f7();
    return result;
}
#pragma code_seg()
