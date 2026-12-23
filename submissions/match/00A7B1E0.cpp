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
extern RZStringStorage DAT_00b21a08;
#pragma code_seg(".text$00A7B1E0")
extern "C" void FUN_00a7b1e0()
{
    DAT_00b21a08.~RZStringStorage();
}
// submitted: noratheexplora; model GPT-6.3 Astra
