#include <string>
#include "cRZString.h"
__forceinline const std::string *U_00821E20_00821E20(const cRZString *r) { return r ? static_cast<const std::string *>(r) : 0; }
struct URL_00821E20_00821E20 {
    char b0, b1; int x4;
    cRZString s0, s1, s2, s3, s4, s5, s6, s7, s8;
    int xbc;
    URL_00821E20_00821E20 &operator=(const URL_00821E20_00821E20 &o);
};
#pragma code_seg(".text$00821E20")
URL_00821E20_00821E20 &URL_00821E20_00821E20::operator=(const URL_00821E20_00821E20 &o)
{
    if (&o != this) {
        b0 = o.b0;
        b1 = o.b1;
        x4 = o.x4;
        s0.std::string::operator=(*U_00821E20_00821E20(&o.s0));
        s1.std::string::operator=(*U_00821E20_00821E20(&o.s1));
        s2.std::string::operator=(*U_00821E20_00821E20(&o.s2));
        s3.std::string::operator=(*U_00821E20_00821E20(&o.s3));
        s4.std::string::operator=(*U_00821E20_00821E20(&o.s4));
        s5.std::string::operator=(*U_00821E20_00821E20(&o.s5));
        s6.std::string::operator=(*U_00821E20_00821E20(&o.s6));
        s7.std::string::operator=(*U_00821E20_00821E20(&o.s7));
        s8.std::string::operator=(*U_00821E20_00821E20(&o.s8));
        xbc = o.xbc;
    }
    return *this;
}
#pragma code_seg()
