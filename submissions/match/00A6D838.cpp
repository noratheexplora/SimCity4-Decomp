// flags: o1
// The allocator takes an element count even though this heap implementation ignores it.
void DeallocateRecords(void* data, unsigned count);
struct Record48 { unsigned char data[48]; };
struct RecordStorage {
    Record48 *first, *last, *limit;
    ~RecordStorage();
};
#pragma code_seg(".text$00A6D838")
RecordStorage::~RecordStorage()
{
    if (first)
        DeallocateRecords(first, limit - first);
}
// submitted: noratheexplora; model GPT-6.3 Astra
