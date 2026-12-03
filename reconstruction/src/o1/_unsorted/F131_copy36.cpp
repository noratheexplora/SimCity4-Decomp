// flags: o1
// Forward and backward range copies of 36-byte records and the node counter
// of the string tree (names inferred; element copy is the compiler's 9-dword
// move).
#include "gzcom.h"

struct h6R36
{
	uint32_t d[9];
};

void *__cdecl NextNodeD(void *node);   // 0x0040D4C0

struct sRbIter { void *node; };

#pragma code_seg(".text$00893DEC")
int __cdecl RbDistance(const sRbIter &first, const sRbIter &last)
{
	int n = 0;
	void *p = first.node;
	void *e = last.node;
	while (p != e)
	{
		p = NextNodeD(p);
		n++;
	}
	return n;
}

#pragma code_seg(".text$00896C90")
h6R36 *__cdecl h6CopyFwd36(h6R36 *first, h6R36 *last, h6R36 *result)
{
	for (int n = last - first; n > 0; --n)
	{
		*result = *first;
		++first;
		++result;
	}
	return result;
}

#pragma code_seg(".text$00896CFD")
h6R36 *__cdecl h6CopyBack36(h6R36 *first, h6R36 *last, h6R36 *result)
{
	for (int n = last - first; n > 0; --n)
	{
		--last;
		--result;
		*result = *last;
	}
	return result;
}
#pragma code_seg()
