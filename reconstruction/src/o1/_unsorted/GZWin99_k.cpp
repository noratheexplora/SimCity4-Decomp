// flags: o1
// Wide-character helpers.
#include "gzcom.h"

// compare two UTF-16 buffers (char_traits<unsigned short>::compare)
#pragma code_seg(".text$00996040")
int __cdecl WCompare996040(const uint16_t *a, const uint16_t *b, unsigned n)
{
	for (unsigned i = 0; i < n; i++)
		if (a[i] != b[i])
			return a[i] < b[i] ? -1 : 1;
	return 0;
}
#pragma code_seg()

