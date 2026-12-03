// flags: o1
// Fill helpers for the 36-byte record (names inferred): a range fill with a
// value (cdecl, no frame) and a counted fill that copies through h6CopyE36.
#include "gzcom.h"

struct h6E36
{
	uint32_t d[9];
};

void h6CopyE36(h6E36 *dst, const h6E36 *src);      // 0x00896CC2

#pragma code_seg(".text$00896BF6")
void h6Fill36(h6E36 *first, h6E36 *last, const h6E36 *value)
{
	if (first != last)
	{
		do
		{
			*first = *value;
			first++;
		} while (first != last);
	}
}

#pragma code_seg(".text$00896CD8")
h6E36 *h6FillN(h6E36 *dst, uint32_t n, const h6E36 *value)
{
	h6E36 *d = dst;
	uint32_t c = n;
	if (c > 0)
	{
		do
		{
			h6CopyE36(d, value);
			d++;
			c--;
		} while (c);
	}
	return d;
}
#pragma code_seg()
