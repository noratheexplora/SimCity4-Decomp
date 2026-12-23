// flags: o1
struct ListStorage {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage DAT_00b17bec;
#pragma code_seg(".text$00A7F7C4")
extern "C" void FUN_00a7f7c4()
{
    DAT_00b17bec.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
