#include <new>
struct S_00619D90 { int d[19]; };
#pragma code_seg(".text$00619D90")
S_00619D90 *Copy_00619D90(S_00619D90 *first, S_00619D90 *last, S_00619D90 *dest)
{
    for (; first != last; ++first, ++dest)
        if (dest) new (dest) S_00619D90(*first);
    return dest;
}
#pragma code_seg()
