//@@block 005BB5E0
void __cdecl RZSTLFree_005BB5E0(void *);
extern "C" void __cdecl free(void *);
struct Pool_5BB_005BB5E0 { virtual void *Alloc(); virtual void Free(void *p); };
extern Pool_5BB_005BB5E0 *g_pools_B62674_005BB5E0[];
__forceinline void PoolFree_5BB_005BB5E0(void *p)
{
    unsigned int *blk = (unsigned int *)p - 1;
    unsigned int k = *blk >> 24;
    if (k < 9)
        g_pools_B62674_005BB5E0[k]->Free(blk);
    else
        free(blk);
}
struct A_5BB_005BB5E0 {
    void *p;
    void Clear();
    __forceinline ~A_5BB_005BB5E0()
    {
        Clear();
        if (p)
            PoolFree_5BB_005BB5E0(p);
    }
};
struct L_5BB_005BB5E0 { void *h; ~L_5BB_005BB5E0(); };
struct B_5BB_005BB5E0 { int x; void *buf; void Clear(); __forceinline ~B_5BB_005BB5E0() { Clear(); if (buf) RZSTLFree_005BB5E0(buf); } };
struct S_5BB_005BB5E0 {
    A_5BB_005BB5E0 a0; A_5BB_005BB5E0 a4; A_5BB_005BB5E0 a8; L_5BB_005BB5E0 lc; B_5BB_005BB5E0 b10;
    ~S_5BB_005BB5E0();
};
#pragma code_seg(".text$005BB5E0")
S_5BB_005BB5E0::~S_5BB_005BB5E0()
{
}
#pragma code_seg()


