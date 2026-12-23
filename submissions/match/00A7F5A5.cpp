// flags: o1
extern void* PTR_FUN_00a80810[];
void RZSTLFree(void*);
struct RZStringStorage {
    void** vtable;
    char *first, *last, *limit;
    unsigned refCount;
    ~RZStringStorage()
    {
        vtable = PTR_FUN_00a80810;
        if (first)
            RZSTLFree(first);
    }
};
extern RZStringStorage DAT_00b6338c;
#pragma code_seg(".text$00A7F5A5")
void ReleaseHideGameSegments()
{
    DAT_00b6338c.~RZStringStorage();
}
// submitted: noratheexplora; model GPT-6.3 Astra
