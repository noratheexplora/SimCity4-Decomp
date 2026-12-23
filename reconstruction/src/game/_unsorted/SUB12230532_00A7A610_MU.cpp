extern void* PTR_FUN_00a80810_00A7A610_00A7A610[];
void RZSTLFree_00A7A610_00A7A610(void*);
struct RZStringStorage_00A7A610_00A7A610 {
    void** vtable;
    char *first, *last, *limit;
    unsigned refCount;
    ~RZStringStorage_00A7A610_00A7A610()
    {
        vtable = PTR_FUN_00a80810_00A7A610_00A7A610;
        if (first)
            RZSTLFree_00A7A610_00A7A610(first);
    }
};
extern RZStringStorage_00A7A610_00A7A610 DAT_00b20ff4_00A7A610_00A7A610;
#pragma code_seg(".text$00A7A610")
extern "C" void FUN_00a7a610_00A7A610_00A7A610()
{
    DAT_00b20ff4_00A7A610_00A7A610.~RZStringStorage_00A7A610_00A7A610();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
