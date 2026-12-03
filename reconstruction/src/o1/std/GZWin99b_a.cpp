// flags: o1
// Wide-string (basic_string<unsigned short>) and vector<wstring> STLport instances, placed by hint.
#include <string>
#include <vector>
#include <algorithm>
typedef unsigned short u16;
typedef std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> > tWString;
template class std::vector<tWString>;
template class std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> >;

struct tWVec : std::vector<tWString>
{
	void Resize99682D(size_t n, const tWString &x);
	void Resize996876(size_t n);
};
#pragma code_seg(".text$0099682D")
void tWVec::Resize99682D(size_t n, const tWString &x)
{
	if (n < size())
		erase(begin() + n, end());
	else
		insert(end(), n - size(), x);
}
#pragma code_seg(".text$00996876")
void tWVec::Resize996876(size_t n)
{
	Resize99682D(n, tWString());
}
#pragma code_seg()

struct tWStringX : tWString { void RangeAssign919114(const u16 *a, const u16 *b); };

struct NameHolder
{
	char pad[0x48];
	tWString name;
	bool f995B24(const u16 *p, unsigned n);
};

#pragma code_seg(".text$00995B24")
bool NameHolder::f995B24(const u16 *p, unsigned n)
{
	tWStringX s;
	if (p && n)
		s.RangeAssign919114(p, p + n);
	name = s;
	return true;
}
#pragma code_seg()

// @place 00995908 ??$_M_assign_dispatch@PAG@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@AAEAAV01@PAG0ABU__false_type@1@@Z
// @place 00995ACE ??4?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEAAV01@ABV01@@Z
// @place 00995AF2 ??$__copy@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@H@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00995AF2 ??$__copy@PBV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@H@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PBV10@0PAV10@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00995C8F ?erase@?$vector@V?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@V?$allocator@V?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@@2@@_STL@@QAEPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@2@PAV32@0@Z
// @place 00995FF9 ?assign@?$__char_traits_base@GG@_STL@@SAPAGPAGIG@Z
// @place 0099636C ?assign@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEAAV12@IG@Z
// @place 009963C7 ??$__uninitialized_fill_n@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@IABV10@ABU__false_type@0@@Z
// @place 009963EF ??$__uninitialized_copy@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@00ABU__false_type@0@@Z
// @place 009963EF ??$__uninitialized_copy@PBV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PBV10@0PAV10@ABU__false_type@0@@Z
// @place 00996418 ??$find_if@PBGU?$_Eq_char_bound@V?$char_traits@G@_STL@@@_STL@@@_STL@@YAPBGPBG0U?$_Eq_char_bound@V?$char_traits@G@_STL@@@0@@Z
// @place 00996418 ??$find_if@PBGU?$_Neq_char_bound@V?$char_traits@G@_STL@@@_STL@@@_STL@@YAPBGPBG0U?$_Neq_char_bound@V?$char_traits@G@_STL@@@0@@Z
// @place 00996418 ??$uninitialized_fill_n@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@IV12@@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@IABV10@@Z
// @place 00996433 ??4?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEAAV01@PBG@Z
// @place 00996433 ?assign@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEAAV12@PBG@Z
// @place 0099660C ??$__copy_backward@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@H@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0099663E ?_M_insert_overflow@?$vector@V?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@V?$allocator@V?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@@2@@_STL@@IAEXPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@2@ABV32@ABU__false_type@2@I_N@Z
// @place 00996716 ??$fill@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@V12@@_STL@@YAXPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@0ABV10@@Z
// @place 00996733 ?_M_fill_insert@?$vector@V?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@V?$allocator@V?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@@2@@_STL@@QAEXPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@2@IABV32@@Z
// @place 009966F9 ??$__copy_backward_ptrs@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@00ABU__false_type@0@@Z
// @place 00995B72 ??$__copy_ptrs@PAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@PAV12@@_STL@@YAPAV?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@0@PAV10@00ABU__false_type@0@@Z
