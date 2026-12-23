// flags: o1
#include <stddef.h>
struct WordContainer {
    char pad_0x00[8];
    unsigned *first, *last, *limit;
    WordContainer* Destroy(unsigned flags);
};
struct WordNode {
    WordNode* next;
    WordContainer value;
};
typedef char CheckValue[offsetof(WordNode, value) == 4 ? 1 : -1];
void DeallocateRecords(void* data, unsigned count);
struct BucketTable { void FreeWordNode(WordNode* node); };
#pragma code_seg(".text$00A6D88C")
void BucketTable::FreeWordNode(WordNode* node)
{
    node->value.Destroy(0);
    DeallocateRecords(node, 1);
}
// submitted: noratheexplora; model GPT-6.3 Astra
