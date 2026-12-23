// flags: o1
struct TableOwner {
    char pad_0x00[0x30];
    ~TableOwner();
};
void DestroyRange(TableOwner* first, TableOwner* last);
#pragma code_seg(".text$00A6D906")
void DestroyRange(TableOwner* first, TableOwner* last)
{
    for (; first != last; ++first)
        first->~TableOwner();
}
// submitted: noratheexplora; model GPT-6.3 Astra
