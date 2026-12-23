// flags: o1
struct TableOwner_00A6D91F {
    char pad_0x00[0x30];
    ~TableOwner_00A6D91F();
};
void DestroyRange_00A6D91F(TableOwner_00A6D91F* first, TableOwner_00A6D91F* last);
struct RecordStorage_00A6D91F {
    TableOwner_00A6D91F *first, *last, *limit;
    ~RecordStorage_00A6D91F();
};
struct RecordVector_00A6D91F : RecordStorage_00A6D91F {
    ~RecordVector_00A6D91F();
};
#pragma code_seg(".text$00A6D91F")
RecordVector_00A6D91F::~RecordVector_00A6D91F()
{
    DestroyRange_00A6D91F(first, last);
}
// submitted: noratheexplora; model GPT-6.3 Astra
