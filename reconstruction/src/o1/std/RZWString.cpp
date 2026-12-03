// flags: o1
// wstring helpers (basic_string<unsigned short>): reserve and a narrow->wide copy.
#include <string>
#include <vector>
#include <algorithm>
typedef unsigned short u16;
typedef std::basic_string<u16, std::char_traits<u16>, std::allocator<u16> > tWString;

class cRZStr
{
public:
	void *vptr;
	std::string s;
};
struct cW16Alloc { u16 *Allocate(unsigned n); };  // 0x0049CAF0 (`this` unused)
u16 *RZUninitializedCopyW(u16 *first, u16 *last, u16 *result);  // 0x0090E63C
void RZSTLFree(void *p);                                      // 0x0090CF63

#pragma code_seg(".text$0090E6BC")
template <> void tWString::reserve(size_t n)
{
	if (n > 0x7ffffffe)
		_M_throw_length_error();
	size_t sz = _M_finish - _M_start;
	size_t cap = std::max(n, sz) + 1;
	u16 *p = ((cW16Alloc *)&_M_end_of_storage)->Allocate(cap);
	u16 *fin = RZUninitializedCopyW(_M_start, _M_finish, p);
	*fin = 0;
	if (_M_start)
		RZSTLFree(_M_start);
	_M_start = p;
	_M_finish = fin;
	*(u16 **)&_M_end_of_storage = p + cap;
}
#pragma code_seg()

void RZWidenString(const cRZStr *src, tWString *dst);
#pragma code_seg(".text$0090E953")
void RZWidenString(const cRZStr *src, tWString *dst)
{
	dst->resize(0, 0);
	int n = src->s.size();
	for (int i = 0; i < n; i++)
		dst->push_back((short)src->s[i]);
}
#pragma code_seg()
