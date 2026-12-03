// flags: o1
// Copies of a 36-byte record (names inferred): one element copy with a null
// check (cdecl, dst first) and a range copy that walks both arrays.
#include "gzcom.h"

struct h6E36
{
	uint32_t d[9];
};

void h6CopyE36(h6E36 *dst, const h6E36 *src);                     // 0x00896CC2

#pragma code_seg(".text$00896CC2")
void h6CopyE36(h6E36 *dst, const h6E36 *src)
{
	if (dst)
		*dst = *src;
}

#pragma code_seg()
