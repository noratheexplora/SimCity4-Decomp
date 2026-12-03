#include <new>
struct S_006E9150 { int d[8]; };
#pragma code_seg(".text$006E9150")
S_006E9150 *Copy_006E9150(S_006E9150 *first, S_006E9150 *last, S_006E9150 *dest)
{
    for (; first != last; ++first, ++dest)
        if (dest) new (dest) S_006E9150(*first);
    return dest;
}
#pragma code_seg()
