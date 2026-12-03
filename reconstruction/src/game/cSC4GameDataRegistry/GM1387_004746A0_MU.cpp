//@@block 004746A0
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct T_47_004746A0 { int x; ~T_47_004746A0(); };
struct L_47_004746A0 { void* h; void FUN_00473ec0(); };
struct MNode_47_004746A0 { int c; MNode_47_004746A0* p; MNode_47_004746A0* l; MNode_47_004746A0* r; };
struct MapA_47_004746A0 { MNode_47_004746A0* h; int n; int cmp; void FUN_00473c60(MNode_47_004746A0*); };
struct MapB_47_004746A0 { MNode_47_004746A0* h; int n; int cmp; void FUN_00473ca0(MNode_47_004746A0*); };
struct H_47_004746A0 { std::list<T_47_004746A0*>* pl; };
struct B2_47_004746A0;
struct ISys_47_004746A0 { V4 V4 V1 V1 virtual void f28(B2_47_004746A0*); };
ISys_47_004746A0* FUN_008793ec_004746A0();
struct B1_47_004746A0 { virtual void a0_004746A0(); };
struct B2_47_004746A0 { virtual bool Shutdown(); };
struct D_47_004746A0 : B1_47_004746A0, B2_47_004746A0 {
    char pad[0x18];
    H_47_004746A0* h;
    MapA_47_004746A0 ma;
    MapB_47_004746A0 mb;
    L_47_004746A0 lc;
    L_47_004746A0 ld;
    void FUN_00473d40_004746A0(int, int);
    bool Shutdown();
};
#pragma code_seg(".text$004746A0")
bool D_47_004746A0::Shutdown()
{
    FUN_008793ec_004746A0()->f28(this);
    FUN_00473d40_004746A0(1, 0);
    MapA_47_004746A0* a = &ma;
    if (a->n) {
        a->FUN_00473c60(a->h->p);
        a->h->l = a->h;
        a->h->p = 0;
        a->h->r = a->h;
        a->n = 0;
    }
    MapB_47_004746A0* b = &mb;
    if (b->n) {
        b->FUN_00473ca0(b->h->p);
        b->h->l = b->h;
        b->h->p = 0;
        b->h->r = b->h;
        b->n = 0;
    }
    std::list<T_47_004746A0*>& l = *h->pl;
    while (!l.empty()) {
        T_47_004746A0* t = l.front();
        delete t;
        l.pop_front();
    }
    lc.FUN_00473ec0();
    ld.FUN_00473ec0();
    return true;
}
#pragma code_seg()

