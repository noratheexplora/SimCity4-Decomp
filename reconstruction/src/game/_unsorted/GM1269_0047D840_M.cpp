//@@block 0047D840
#include "cRZString.h"
struct gm1269_47d840 { int x; cRZString s; gm1269_47d840 *Del(unsigned int f); };
#pragma code_seg(".text$0047D840")
gm1269_47d840 *gm1269_47d840::Del(unsigned int f)
{
    s.cRZString::~cRZString();
    if (f & 1)
        operator delete(this);
    return this;
}
#pragma code_seg()




