// flags: o1
struct ListStorage {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage DAT_00b17c0c;
#pragma code_seg(".text$00A7F7D8")
extern "C" void FUN_00a7f7d8()
{
    DAT_00b17c0c.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
