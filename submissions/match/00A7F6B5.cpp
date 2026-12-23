// flags: o1
struct ListStorage {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage DAT_00b17a04;
#pragma code_seg(".text$00A7F6B5")
extern "C" void FUN_00a7f6b5()
{
    DAT_00b17a04.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
