// flags: o1
struct ListStorage_00A7F7D8_00A7F7D8 {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage_00A7F7D8_00A7F7D8 DAT_00b17c0c_00A7F7D8_00A7F7D8;
#pragma code_seg(".text$00A7F7D8")
extern "C" void FUN_00a7f7d8_00A7F7D8_00A7F7D8()
{
    DAT_00b17c0c_00A7F7D8_00A7F7D8.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
