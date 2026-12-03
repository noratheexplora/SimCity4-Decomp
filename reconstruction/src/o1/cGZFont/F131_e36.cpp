// flags: o1
// Range copy of 36-byte records (names inferred); the element copy is separate.
#include "gzcom.h"

struct h6E36
{
	uint32_t d[9];
};

void h6CopyE36(h6E36 *dst, const h6E36 *src);                     // 0x00896CC2
h6E36 *h6CopyRange36(h6E36 *dst, h6E36 *end, const h6E36 *src);   // 0x008975D1

#pragma code_seg(".text$008975D1")
h6E36 *h6CopyRange36(h6E36 *first, h6E36 *last, h6E36 *result)
{
	h6E36 *r = result;
	h6E36 *f = first;
	while (f != last)
	{
		h6CopyE36(r, f);
		f++;
		r++;
	}
	return r;
}
#pragma code_seg()
