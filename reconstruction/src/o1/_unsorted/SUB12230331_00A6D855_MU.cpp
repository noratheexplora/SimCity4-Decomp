// flags: o1
// The allocator takes an element count even though this heap implementation ignores it.
void DeallocateRecords_00A6D855(void* data, unsigned count);
struct WordStorage_00A6D855 {
    unsigned *first, *last, *limit;
    ~WordStorage_00A6D855();
};
#pragma code_seg(".text$00A6D855")
WordStorage_00A6D855::~WordStorage_00A6D855()
{
    if (first)
        DeallocateRecords_00A6D855(first, limit - first);
}
// submitted: noratheexplora; model GPT-6.3 Astra
