#include <new>
struct S_00735350 { int d[9]; };
#pragma code_seg(".text$00735350")
S_00735350 *Copy_00735350(S_00735350 *first, S_00735350 *last, S_00735350 *dest)
{
    for (; first != last; ++first, ++dest)
        if (dest) new (dest) S_00735350(*first);
    return dest;
}
#pragma code_seg()
