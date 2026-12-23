// flags: o1
#include <stddef.h>
struct WordStorage {
    unsigned *first, *last, *limit;
    ~WordStorage();
};
struct WordContainer {
    char pad_0x00[8];
    WordStorage words;
    WordContainer* Destroy(unsigned flags);
};
typedef char CheckWords[offsetof(WordContainer, words) == 8 ? 1 : -1];
#pragma code_seg(".text$00A6D86D")
WordContainer* WordContainer::Destroy(unsigned flags)
{
    words.~WordStorage();
    if (flags & 1)
        ::operator delete(this);
    return this;
}
// submitted: noratheexplora; model GPT-6.3 Astra
