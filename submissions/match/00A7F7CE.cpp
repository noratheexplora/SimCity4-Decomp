// flags: o1
struct ListStorage {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage DAT_00b17bfc;
#pragma code_seg(".text$00A7F7CE")
extern "C" void FUN_00a7f7ce()
{
    DAT_00b17bfc.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
