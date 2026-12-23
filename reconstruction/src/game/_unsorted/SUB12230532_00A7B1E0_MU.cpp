extern void* PTR_FUN_00a80810_00A7B1E0_00A7B1E0[];
void RZSTLFree_00A7B1E0_00A7B1E0(void*);
struct RZStringStorage_00A7B1E0_00A7B1E0 {
    void** vtable;
    char *first, *last, *limit;
    unsigned refCount;
    ~RZStringStorage_00A7B1E0_00A7B1E0()
    {
        vtable = PTR_FUN_00a80810_00A7B1E0_00A7B1E0;
        if (first)
            RZSTLFree_00A7B1E0_00A7B1E0(first);
    }
};
extern RZStringStorage_00A7B1E0_00A7B1E0 DAT_00b21a08_00A7B1E0_00A7B1E0;
#pragma code_seg(".text$00A7B1E0")
extern "C" void FUN_00a7b1e0_00A7B1E0_00A7B1E0()
{
    DAT_00b21a08_00A7B1E0_00A7B1E0.~RZStringStorage_00A7B1E0_00A7B1E0();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
