// flags: o1
// f56: string::assign(n, c) instance and a two-string record (names inferred)
#include <string>
template class std::basic_string<char>;

struct sTwoStr
{
	std::string a, b;
	sTwoStr();   // 0x008F7195
};

#pragma code_seg(".text$008F7195")
sTwoStr::sTwoStr()
{
}
#pragma code_seg()
// @place 008F71A9 ?assign@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@QAEAAV12@ID@Z
