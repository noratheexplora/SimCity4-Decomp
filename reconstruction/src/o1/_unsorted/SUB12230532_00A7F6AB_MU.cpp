// flags: o1
struct ListStorage_00A7F6AB_00A7F6AB {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage_00A7F6AB_00A7F6AB DAT_00b179f4_00A7F6AB_00A7F6AB;
#pragma code_seg(".text$00A7F6AB")
extern "C" void FUN_00a7f6ab_00A7F6AB_00A7F6AB()
{
    DAT_00b179f4_00A7F6AB_00A7F6AB.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
