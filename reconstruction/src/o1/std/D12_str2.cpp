// flags: o1
// NM 0090E3BF tWString::erase(first,last)
#define protected public
#define private public
#include <string>
#undef protected
#undef private
typedef unsigned short u16;
typedef std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> > tWString;
u16 *RZWMove(u16 *d, const u16 *s, unsigned n);   // 0x0090E2A7
struct D12Str : tWString {
	u16 *Erase(u16 *first, u16 *last);
	void RangeInit(u16 *first, u16 *last, const std::forward_iterator_tag &);
	void BlockAlloc(unsigned n);   // 0x0079C7C0 (cStringBase::_M_allocate_block)
};
#pragma code_seg(".text$0090E3BF")
u16 *D12Str::Erase(u16 *first, u16 *last)
{
	if (first != last) {
		RZWMove(first, last, (_M_finish - last) + 1);
		_M_finish -= (last - first);
	}
	return first;
}
#pragma code_seg()
u16 *RZUninitializedCopyW(u16 *first, u16 *last, u16 *result);  // 0x0090E63C
#pragma code_seg(".text$00918A86")
void D12Str::RangeInit(u16 *first, u16 *last, const std::forward_iterator_tag &)
{
	BlockAlloc((last - first) + 1);
	_M_finish = RZUninitializedCopyW(first, last, _M_start);
	*_M_finish = 0;
}
#pragma code_seg()
