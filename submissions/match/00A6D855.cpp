// flags: o1
// The allocator takes an element count even though this heap implementation ignores it.
void DeallocateRecords(void* data, unsigned count);
struct WordStorage {
    unsigned *first, *last, *limit;
    ~WordStorage();
};
#pragma code_seg(".text$00A6D855")
WordStorage::~WordStorage()
{
    if (first)
        DeallocateRecords(first, limit - first);
}
// submitted: noratheexplora; model GPT-6.3 Astra
