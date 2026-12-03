// flags: o1
#include "gzcom.h"

namespace _STL
{
    void __stl_throw_out_of_range(const char*);
}

#pragma code_seg(".text$009225E2")
void FUN_009225E2()
{
    _STL::__stl_throw_out_of_range("basic_string");
}
#pragma code_seg()
