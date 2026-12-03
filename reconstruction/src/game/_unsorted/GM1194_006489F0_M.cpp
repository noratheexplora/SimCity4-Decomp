//@@block 006489F0
struct Pool_006489F0 { void Release(void *blk); void Compact(void *blk); };
extern Pool_006489F0 g_pool_b0cdb8_b;
struct Blk_006489F0 { int a, b; void *free; int count; };
extern char vt_aa97b8[], vt_aa9730[], vt_aa9714[], vt_aa96b0[], vt_aa9698[], vt_aa9694[], vt_aa9648[];
struct D_006489F0 {
    void *v0, *v4, *v8, *vc; char p10[0x10]; void *v20; char p24[0x14]; void *v38; int *vbt;
    void BaseDtor();
    D_006489F0 *Dtor(unsigned flags);
    static __forceinline void Free(void *p)
    {
        Blk_006489F0 *b = (Blk_006489F0 *)((unsigned)p & 0xffff0000);
        *(void **)p = b->free;
        int n = b->count - 1;
        b->free = p;
        b->count = n;
        if (n == 0) {
            g_pool_b0cdb8_b.Release(b);
            return;
        }
        if (n == 0x4000004c)
            g_pool_b0cdb8_b.Compact(b);
    }
};
#pragma code_seg(".text$006489F0")
D_006489F0 *D_006489F0::Dtor(unsigned flags)
{
    v0 = vt_aa97b8;
    v4 = vt_aa9730;
    v8 = vt_aa9714;
    vc = vt_aa96b0;
    v20 = vt_aa9698;
    v38 = vt_aa9694;
    *(void **)((char *)this + vbt[1] + 0x3c) = vt_aa9648;
    *(int *)((char *)this + vbt[1] + 0x38) = vbt[1] - 0x240;
    BaseDtor();
    if (flags & 1)
        Free(this);
    return this;
}
#pragma code_seg()



