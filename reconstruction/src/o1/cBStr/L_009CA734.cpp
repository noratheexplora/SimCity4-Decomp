// flags: o1
#include "gzcom.h"

struct cRZString
{
    uint8_t pad0[0x14];
    uint32_t field;
};

struct cBStr
{
    uint8_t pad0[0x14];
    uint32_t field;

    uint32_t Assign(cRZString *s); // 0x424380
    cBStr &operator=(cRZString *s);
};

#pragma code_seg(".text$009CA734")
cBStr &cBStr::operator=(cRZString *s)
{
    Assign(s);
    field = s->field;
    return *this;
}
#pragma code_seg()
