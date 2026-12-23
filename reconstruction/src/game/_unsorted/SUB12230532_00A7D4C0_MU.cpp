extern void* PTR_FUN_00a80810_00A7D4C0_00A7D4C0[];
void RZSTLFree_00A7D4C0_00A7D4C0(void*);
struct RZStringStorage_00A7D4C0_00A7D4C0 {
    void** vtable;
    char *first, *last, *limit;
    unsigned refCount;
    ~RZStringStorage_00A7D4C0_00A7D4C0()
    {
        vtable = PTR_FUN_00a80810_00A7D4C0_00A7D4C0;
        if (first)
            RZSTLFree_00A7D4C0_00A7D4C0(first);
    }
};
extern RZStringStorage_00A7D4C0_00A7D4C0 DAT_00b4bc64_00A7D4C0_00A7D4C0;
#pragma code_seg(".text$00A7D4C0")
extern "C" void FUN_00a7d4c0_00A7D4C0_00A7D4C0()
{
    DAT_00b4bc64_00A7D4C0_00A7D4C0.~RZStringStorage_00A7D4C0_00A7D4C0();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
