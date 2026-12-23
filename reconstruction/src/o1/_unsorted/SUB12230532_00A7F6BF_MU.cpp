// flags: o1
struct ListStorage_00A7F6BF_00A7F6BF {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage_00A7F6BF_00A7F6BF DAT_00b17a14_00A7F6BF_00A7F6BF;
#pragma code_seg(".text$00A7F6BF")
extern "C" void FUN_00a7f6bf_00A7F6BF_00A7F6BF()
{
    DAT_00b17a14_00A7F6BF_00A7F6BF.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
