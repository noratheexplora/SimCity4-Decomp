// flags: o1
// vector<36-byte record>::resize and a float-clamping setter pair of the
// language/layout class (names inferred; see Sys89h_*.cpp).
#include "gzcom.h"

struct h6E36
{
	uint32_t d[9];
};

class h6Vec36
{
public:
	h6E36 *first;
	h6E36 *last;
	h6E36 *cap;
	uint32_t size() const { return last - first; }
	void erase_range(h6E36 *a, h6E36 *b);                          // 0x00897E56
	void insert_n(h6E36 *pos, uint32_t n, const h6E36 &v);         // 0x0089874D
	void Resize(uint32_t n, const h6E36 &v);                       // 0x00899513
	void ResizeDefault(uint32_t n);                                // 0x00899A73
};

#pragma code_seg(".text$00899513")
void h6Vec36::Resize(uint32_t n, const h6E36 &v)
{
	if (n < size())
		erase_range(first + n, last);
	else
		insert_n(last, n - size(), v);
}

#pragma code_seg(".text$00899A73")
void h6Vec36::ResizeDefault(uint32_t n)
{
	h6E36 v;
	Resize(n, v);
}
#pragma code_seg()
