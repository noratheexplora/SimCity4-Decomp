// vector<sTexEntry>::erase(first, last) (0x30-byte entries holding a COM-style
// reference at +8 that the destructor releases through virtual slot 2).
// Compiled /O2 (16-byte aligned, loop alignment padding).
#define protected public
#define private public
#include <vector>
#undef protected
#undef private
typedef unsigned int u32;
struct cIRefF155
{
	virtual bool __stdcall QueryInterface(u32 iid, void **out) = 0;
	virtual u32 __stdcall AddRef() = 0;
	virtual u32 __stdcall Release() = 0;
};
struct f155TexEntry
{
	u32 a, b;
	cIRefF155 *p;
	u32 pad[9];
	f155TexEntry();
	f155TexEntry(const f155TexEntry &);
	f155TexEntry &operator=(const f155TexEntry &);
	~f155TexEntry() { if (p) p->Release(); }
};
template class std::vector<f155TexEntry>;
struct f155TexVec : public std::vector<f155TexEntry>
{
	iterator EraseR(iterator first, iterator last);
};
#pragma code_seg(".text$00889CE0")
f155TexVec::iterator f155TexVec::EraseR(iterator first, iterator last)
{
	iterator fin = _M_finish;
	iterator i = std::__copy(last, fin, first, std::random_access_iterator_tag(), (int *)0);
	for (iterator p = i; p != fin; ++p)
		if (p->p)
			p->p->Release();
	_M_finish = i;
	return first;
}
#pragma code_seg()
