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
extern RZStringStorage DAT_00b4bc64;
#pragma code_seg(".text$00A7D4C0")
extern "C" void FUN_00a7d4c0()
{
    DAT_00b4bc64.~RZStringStorage();
}
// submitted: noratheexplora; model GPT-6.3 Astra
