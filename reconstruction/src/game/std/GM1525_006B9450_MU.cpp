//@@block 006B9450
#include <list>
#include <algorithm>
struct Z_6B9450_006B9450;
typedef std::list<Z_6B9450_006B9450 *>::iterator It_6B9450_006B9450;
#pragma code_seg(".text$006B9450")
It_6B9450_006B9450 __cdecl Remove_6B9450_006B9450(It_6B9450_006B9450 first, It_6B9450_006B9450 last, Z_6B9450_006B9450 *const &v)
{
    first = std::find(first, last, v);
    if (first == last)
        return first;
    else
    {
        It_6B9450_006B9450 next = first;
        return std::remove_copy(++next, last, first, v);
    }
}
#pragma code_seg()



