//@@block 007B6EF0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
#include <list>
inline bool operator==(const cRZString &a, const cRZString &b)
{
    const std::string *x = &a;
    const std::string *y = &b;
    return *x == *y;
}
template void std::list<cRZString>::remove(const cRZString &);
// @place 007B6EF0 ?remove@?$list@VcRZString@@V?$allocator@VcRZString@@@_STL@@@_STL@@QAEXABVcRZString@@@Z


