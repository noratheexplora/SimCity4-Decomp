//@@block 006535A0
struct Pool_006535A0 { void Release(void *blk); void Compact(void *blk); };
extern Pool_006535A0 g_pool_b0cdb8;
struct Blk_006535A0 { int a, b; void *free; int count; };
extern char vt_aaa3c8[], vt_aaa340[], vt_aaa324[], vt_aaa2c0[], vt_aaa2a8[], vt_aaa2a4[], vt_aaa258[];
struct D_006535A0 {
    void *v0, *v4, *v8, *vc; char p10[0x10]; void *v20; char p24[0x14]; void *v38; int *vbt;
    void BaseDtor();
    D_006535A0 *Dtor(unsigned flags);
    static __forceinline void Free(void *p)
    {
        Blk_006535A0 *b = (Blk_006535A0 *)((unsigned)p & 0xffff0000);
        *(void **)p = b->free;
        int n = b->count - 1;
        b->free = p;
        b->count = n;
        if (n == 0) {
            g_pool_b0cdb8.Release(b);
            return;
        }
        if (n == 0x40000043)
            g_pool_b0cdb8.Compact(b);
    }
};
#pragma code_seg(".text$006535A0")
D_006535A0 *D_006535A0::Dtor(unsigned flags)
{
    v0 = vt_aaa3c8;
    v4 = vt_aaa340;
    v8 = vt_aaa324;
    vc = vt_aaa2c0;
    v20 = vt_aaa2a8;
    v38 = vt_aaa2a4;
    *(void **)((char *)this + vbt[1] + 0x3c) = vt_aaa258;
    *(int *)((char *)this + vbt[1] + 0x38) = vbt[1] - 0x298;
    BaseDtor();
    if (flags & 1)
        Free(this);
    return this;
}
#pragma code_seg()



