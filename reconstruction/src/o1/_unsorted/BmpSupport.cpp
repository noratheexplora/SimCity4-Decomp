// flags: o1
// Bitmap header checks (inferred): the info header's compression field (+0x10) and
// bit count (+0x0E); only 4, 8 and 24 bits per pixel are handled.
#include "gzcom.h"

struct tBmpInfo
{
	uint8_t pad[0x0E];
	uint16_t bitCount;       // +0x0E
	uint32_t compression;    // +0x10
};

#pragma code_seg(".text$00977372")
bool __stdcall BmpSupportedRle(const tBmpInfo *h)
{
	if (h->compression == 0 || h->compression == 1)
	{
		uint32_t bits = h->bitCount;
		if (bits == 4 || bits == 8 || bits == 24)
			return true;
	}
	return false;
}

#pragma code_seg()
