// flags: o1
extern void* PTR_FUN_00a80810_00A7F5A5_00A7F5A5[];
void RZSTLFree_00A7F5A5_00A7F5A5(void*);
struct RZStringStorage_00A7F5A5_00A7F5A5 {
    void** vtable;
    char *first, *last, *limit;
    unsigned refCount;
    ~RZStringStorage_00A7F5A5_00A7F5A5()
    {
        vtable = PTR_FUN_00a80810_00A7F5A5_00A7F5A5;
        if (first)
            RZSTLFree_00A7F5A5_00A7F5A5(first);
    }
};
extern RZStringStorage_00A7F5A5_00A7F5A5 DAT_00b6338c_00A7F5A5_00A7F5A5;
#pragma code_seg(".text$00A7F5A5")
void ReleaseHideGameSegments_00A7F5A5_00A7F5A5()
{
    DAT_00b6338c_00A7F5A5_00A7F5A5.~RZStringStorage_00A7F5A5_00A7F5A5();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
