// flags: o1
struct ListStorage_00A7F7CE_00A7F7CE {
    char pad_0x00[8];
    void* head;
    void Clear();
};
extern ListStorage_00A7F7CE_00A7F7CE DAT_00b17bfc_00A7F7CE_00A7F7CE;
#pragma code_seg(".text$00A7F7CE")
extern "C" void FUN_00a7f7ce_00A7F7CE_00A7F7CE()
{
    DAT_00b17bfc_00A7F7CE_00A7F7CE.Clear();
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
