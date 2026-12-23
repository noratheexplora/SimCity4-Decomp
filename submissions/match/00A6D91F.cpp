// flags: o1
struct TableOwner {
    char pad_0x00[0x30];
    ~TableOwner();
};
void DestroyRange(TableOwner* first, TableOwner* last);
struct RecordStorage {
    TableOwner *first, *last, *limit;
    ~RecordStorage();
};
struct RecordVector : RecordStorage {
    ~RecordVector();
};
#pragma code_seg(".text$00A6D91F")
RecordVector::~RecordVector()
{
    DestroyRange(first, last);
}
// submitted: noratheexplora; model GPT-6.3 Astra
