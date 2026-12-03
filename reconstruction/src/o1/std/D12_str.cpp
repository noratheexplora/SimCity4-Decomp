// flags: o1
#include <string>
typedef unsigned short u16;
typedef std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> > tWString;
#pragma code_seg(".text$00918EBA")
template <> tWString::basic_string(const tWString &o) : _String_base<u16, std::allocator<u16> >(o.get_allocator())
{ this->_M_range_initialize(o._M_start, o._M_finish); }
#pragma code_seg()
