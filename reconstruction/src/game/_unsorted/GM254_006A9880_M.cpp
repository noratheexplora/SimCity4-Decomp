#include <new>
struct S_006A9880 { int d[16]; };
#pragma code_seg(".text$006A9880")
S_006A9880 *Copy_006A9880(S_006A9880 *first, S_006A9880 *last, S_006A9880 *dest)
{
    for (; first != last; ++first, ++dest)
        if (dest) new (dest) S_006A9880(*first);
    return dest;
}
#pragma code_seg()
