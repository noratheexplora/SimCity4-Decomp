//@@block 0048DAE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void __cdecl RzDelete_716(void*);
struct LockA { V1 virtual void Enter(); virtual void Leave(); };
struct G1A { V4 V4 V4 V1 virtual char f(); };
struct G2A { V4 V1 V1 V1 virtual int f(int); };
struct G3A { V4 V4 V1 V1 V1 virtual void f(uint*, uint*); };
struct ThA { V4 V1 virtual void a(); V1 virtual void b(); };
struct FiltA { void Set(int, int); };
extern G1A* DAT_00b43d44;
extern G2A* DAT_00b43cc4;
extern G3A* DAT_00b43dd0;
extern void* DAT_00b43dd8;
struct NodeA { NodeA* next; NodeA* prev; };
struct CmdA { int a, b, c; int d[4]; int e[3]; };
struct ListA {
    NodeA* head;
    NodeA* Create(CmdA*);
    __forceinline void clear() {
        NodeA* p = head->next;
        while (p != head) { NodeA* t = p; p = p->next; RzDelete_716(t); }
        head->next = head;
        head->prev = head;
    }
};
struct P8A { int a, b; };
__forceinline P8A* copy8A(P8A* f, P8A* l, P8A* d) {
    for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
    return d;
}
struct LoaderA {
    char p0[0x14]; int f14; char p18[0x60 - 0x18];
    ThA f60; char p64[8]; LockA f6c; char p70[4];
    ListA f74; int f78; char p7c[0x10];
    int f8c, f90, f94; char p98[0xc8 - 0x98];
    P8A* vb; P8A* ve; char pd0[0xec - 0xd0];
    FiltA* fec; char pf0[0x184 - 0xf0];
    int f184;
    char Read();
    void ClearRes();
    void Post(int);
    void Run(int zoom, int rot, int* p3, int* p4);
};
#pragma code_seg(".text$0048DAE0")
void LoaderA::Run(int zoom, int rot, int* p3, int* p4)
{
    LockA* lk = &f6c;
    lk->Enter();
    int v;
    v = DAT_00b43d44->f() ? 3 : DAT_00b43cc4->f(0x15);
    if (f184 != v)
    {
        f184 = v;
        Read();
    }
    ListA* l = &f74;
    l->clear();
    f78 = 0;
    ClearRes();
    ve = copy8A(ve, ve, vb);
    f8c = zoom;
    f90 = rot;
    uint w = 0x400;
    uint h = 0x300;
    DAT_00b43dd0->f(&w, &h);
    {
        float t[5] = { 0.166015625f, 0.0888671875f, 0.044921875f, 0.01953125f, 0.009765625f };
        f94 = (int)((float)w * t[zoom]);
    }
    fec->Set(zoom, rot);
    if (DAT_00b43dd8)
    {
        NodeA* head = l->head;
        CmdA c;
        c.a = 0;
        c.b = 0;
        c.c = 0;
        c.d[0] = p3[0];
        c.d[1] = p3[1];
        c.d[2] = p3[2];
        c.d[3] = p3[3];
        c.e[0] = p4[0];
        c.e[1] = p4[1];
        NodeA* n = l->Create(&c);
        NodeA* pv = head->prev;
        n->prev = pv;
        n->next = head;
        pv->next = n;
        head->prev = n;
        Post(3);
        if (f14 == 2)
        {
            ThA* t = &f60;
            t->a();
            t->b();
            f14 = 1;
        }
    }
    lk->Leave();
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile; clean drafts call ThA::a through slot 0x18 (original [vtbl+0x14]) and store c.e[0]=p4[0] after the node is created (original copies both p4 words before the call)
// improves: 0048DAE0
