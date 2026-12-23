extern void* PTR_FUN_00a80810_00A7B240_00A7B240[];
void RZSTLFree_00A7B240_00A7B240(void*);
struct RZStringStorage_00A7B240_00A7B240 {
    void** vtable;
    char *first, *last, *limit;
    unsigned refCount;
    ~RZStringStorage_00A7B240_00A7B240()
    {
        vtable = PTR_FUN_00a80810_00A7B240_00A7B240;
        if (first)
            RZSTLFree_00A7B240_00A7B240(first);
    }
};
extern RZStringStorage_00A7B240_00A7B240 DAT_00b21a70_00A7B240_00A7B240;
#pragma code_seg(".text$00A7B240")
extern "C" void FUN_00a7b240_00A7B240_00A7B240()
{
    DAT_00b21a70_00A7B240_00A7B240.~RZStringStorage_00A7B240_00A7B240();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
