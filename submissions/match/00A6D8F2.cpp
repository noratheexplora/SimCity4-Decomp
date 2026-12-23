// flags: o1
#include <stddef.h>
struct WordNode;
struct WordStorage {
    WordNode **first, **last, **limit;
    ~WordStorage();
};
struct BucketTable {
    unsigned count;
    WordStorage buckets;
    void Clear();
    char pad_0x10[4];
    ~BucketTable() { Clear(); }
};
struct TableOwner {
    char pad_0x00[0x1c];
    BucketTable table;
    ~TableOwner();
};
typedef char CheckTable[sizeof(TableOwner) == 48 && offsetof(TableOwner, table) == 0x1c ? 1 : -1];
#pragma code_seg(".text$00A6D8F2")
TableOwner::~TableOwner() {}
// submitted: noratheexplora; model GPT-6.3 Astra
