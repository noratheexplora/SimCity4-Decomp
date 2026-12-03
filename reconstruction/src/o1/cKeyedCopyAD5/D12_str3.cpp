// flags: o1
// NM 00919114 tWString::assign(first,last); 0092281D erase(pos,n)
#define protected public
#define private public
#include <string>
#undef protected
#undef private
typedef unsigned short u16;
typedef std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> > tWString;
u16 *RZWCopy(u16 *d, const u16 *s, unsigned n);   // 0x009185A3
struct D12Str3 : tWString {
	u16 *Erase(u16 *first, u16 *last);   // 0x0090E3BF
	D12Str3 &Append(const u16 *first, const u16 *last, const std::forward_iterator_tag &);   // 0x00918AB7
	D12Str3 &Assign(const u16 *first, const u16 *last);
	D12Str3 &Erase2(unsigned pos, unsigned n);
	void ThrowRange();   // 0x009225E2
};
#pragma code_seg(".text$00919114")
D12Str3 &D12Str3::Assign(const u16 *first, const u16 *last)
{
	unsigned n = last - first;
	if (n <= size()) {
		RZWCopy(_M_start, first, n);
		Erase(_M_start + n, _M_finish);
	} else {
		RZWCopy(_M_start, first, size());
		Append(first + size(), last, std::forward_iterator_tag());
	}
	return *this;
}
#pragma code_seg(".text$0092281D")
D12Str3 &D12Str3::Erase2(unsigned pos, unsigned n)
{
	if (pos > size())
		ThrowRange();
	Erase(_M_start + pos, _M_start + pos + (std::min)(n, size() - pos));
	return *this;
}
#pragma code_seg()

// 0x009231EA: basic_string<u16>::basic_string(n, c)-style range fill
#pragma code_seg(".text$009231EA")
struct D12Str4 : tWString {
	D12Str4 &Fill(unsigned n, u16 c, int a3);
	void BlockAlloc(int a3, unsigned n);   // 0x00922EB2
};
u16 *UFillN(u16 *p, unsigned n, const u16 &c);   // 0x00465890
D12Str4 &D12Str4::Fill(unsigned n, u16 c, int a3)
{
	BlockAlloc(a3, n + 1);
	u16 *st = _M_start;
	_M_finish = UFillN(st, n, c);
	*_M_finish = 0;
	return *this;
}
#pragma code_seg()

struct cKeyedCopyAD5 {
	int a0, v4; char s8[12]; int v14, v18, v1c, v20, v24;
	cKeyedCopyAD5 *AssignFrom(const cKeyedCopyAD5 *o);
};
struct cKeyedSub { void Assign(const void *o); };   // 0x00939DA1
#pragma code_seg(".text$00939FFC")
cKeyedCopyAD5 *cKeyedCopyAD5::AssignFrom(const cKeyedCopyAD5 *o)
{
	v4 = o->v4;
	((cKeyedSub *)s8)->Assign(o->s8);
	v14 = o->v14;
	v1c = o->v1c;
	v20 = o->v20;
	v24 = o->v24;
	return this;
}
#pragma code_seg()
