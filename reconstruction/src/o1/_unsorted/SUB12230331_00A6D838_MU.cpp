// flags: o1
// The allocator takes an element count even though this heap implementation ignores it.
void DeallocateRecords_00A6D838(void* data, unsigned count);
struct Record48_00A6D838 { unsigned char data[48]; };
struct RecordStorage_00A6D838 {
    Record48_00A6D838 *first, *last, *limit;
    ~RecordStorage_00A6D838();
};
#pragma code_seg(".text$00A6D838")
RecordStorage_00A6D838::~RecordStorage_00A6D838()
{
    if (first)
        DeallocateRecords_00A6D838(first, limit - first);
}
// submitted: noratheexplora; model GPT-6.3 Astra
