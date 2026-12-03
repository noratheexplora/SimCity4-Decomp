// flags: o1
// Bitmap header check (inferred): the info header's compression field (+0x10) must be
// zero and the bit count (+0x0E) one of 4, 8, 24. The `return false` block sits right
// after the first test (switch whose default is also `return false`).
#include "gzcom.h"

struct tBmpInfo
{
	uint8_t pad[0x0E];
	uint16_t bitCount;       // +0x0E
	uint32_t compression;    // +0x10
};

#pragma code_seg(".text$0097C6F4")
bool __stdcall BmpSupportedRaw(const tBmpInfo *h)
{
	if (h->compression != 0)
		return false;
	switch (h->bitCount)
	{
	case 4:
	case 8:
	case 24:
		return true;
	default:
		return false;
	}
}
#pragma code_seg()
