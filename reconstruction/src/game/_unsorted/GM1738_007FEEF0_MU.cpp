struct Pool7F_007FEEF0 { void FreePage(void* pg); void Shrink(void* pg); };
extern Pool7F_007FEEF0 DAT_00b0e33c_007FEEF0;
struct Page7F_007FEEF0 { int a, b; void* freeList; int count; };
struct Obj7F_007FEEF0 { virtual void v0_007FEEF0(); virtual void v1_007FEEF0(); virtual void Destroy(); };
struct Node7F_007FEEF0 { Obj7F_007FEEF0* o; int x; };
struct Tex7F_007FEEF0 { void Release(); };
extern "C" void __cdecl FUN_005e5620_007FEEF0(void* p);
struct VB7F_007FEEF0 { virtual void vb0_007FEEF0(); };
struct A7F_007FEEF0 : virtual VB7F_007FEEF0 { virtual void a0_007FEEF0(); };
struct B87F_007FEEF0 { virtual void b0_007FEEF0(); ~B87F_007FEEF0(); char pad[0x94 - 0xc]; };
struct D7F_007FEEF0 : A7F_007FEEF0, B87F_007FEEF0 {
    void* p94;
    char pad2[0xc4 - 0x98]; Tex7F_007FEEF0* tex; Node7F_007FEEF0* nodes[5];
    char pad3[0x16c - 0xdc];
    D7F_007FEEF0(); ~D7F_007FEEF0();
    void vb0_007FEEF0(); void a0_007FEEF0(); void b0_007FEEF0();
};
#pragma code_seg(".text$007FEEF0")
D7F_007FEEF0::~D7F_007FEEF0()
{
    Node7F_007FEEF0** pp = nodes;
    int n = 5;
    do {
        Node7F_007FEEF0* nd = *pp;
        if (nd) {
            if (nd->o) {
                nd->o->Destroy();
                nd->o = 0;
                nd->x = 0;
            }
            Node7F_007FEEF0* q = *pp;
            if (q) {
                Page7F_007FEEF0* pg = (Page7F_007FEEF0*)((unsigned)q & 0xfffff000);
                *(void**)q = pg->freeList;
                pg->freeList = q;
                int c = pg->count - 1;
                pg->count = c;
                if (c == 0)
                    DAT_00b0e33c_007FEEF0.FreePage(pg);
                else if (c == 0x40000045)
                    DAT_00b0e33c_007FEEF0.Shrink(pg);
            }
        }
        ++pp;
    } while (--n);
    FUN_005e5620_007FEEF0(p94);
    if (tex) {
        tex->Release();
        tex = 0;
    }
}
#pragma code_seg()
