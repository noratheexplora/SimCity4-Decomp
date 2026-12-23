// flags: o1
struct TableOwner_00A6D906 {
    char pad_0x00[0x30];
    ~TableOwner_00A6D906();
};
void DestroyRange_00A6D906(TableOwner_00A6D906* first, TableOwner_00A6D906* last);
#pragma code_seg(".text$00A6D906")
void DestroyRange_00A6D906(TableOwner_00A6D906* first, TableOwner_00A6D906* last)
{
    for (; first != last; ++first)
        first->~TableOwner_00A6D906();
}
// submitted: noratheexplora; model GPT-6.3 Astra
