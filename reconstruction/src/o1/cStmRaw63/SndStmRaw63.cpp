// flags: o1
// The raw XA reader (vtable 0x00AD7520, "cStmRawC" in SndStreamClasses.cpp):
// slot 14, which hands out decoded 16-bit samples. Only the members it uses are
// declared (names inferred).
#include "gzcom.h"

class cStmRaw63
{
public:
	uint32_t Read(char *dst, int n);   // 0x0096B28C (slot 14)
	bool DecodeMono(void *a, void *b);                       // 0x0096B34F
	bool DecodeStereo(void *a, void *b, void *c, void *d);   // 0x0096B544

	char pad[0xF6A];
	uint16_t format;       // +0xF6A
	char pad2[0xF80 - 0xF6C];
	int remaining;         // +0xF80
};

#pragma code_seg(".text$0096B28C")
uint32_t cStmRaw63::Read(char *dst, int n)
{
	if (remaining < 1)
		return 0;
	if (n > remaining)
		n = remaining;
	int total = n;
	uint16_t t;
	uint16_t fmt = format;
	if (fmt == 1)
	{
		int step = 4;
		while (n >= step)
		{
			if (!DecodeMono(dst, dst + 2))
				return 0;
			n -= step;
			dst += step;
		}
		if (n == 2)
		{
			if (!DecodeMono(dst, &t))
				return 0;
		}
	}
	else if (fmt == 2)
	{
		while (n > 8)
		{
			if (!DecodeStereo(dst, dst + 2, dst + 4, dst + 6))
				return 0;
			n -= 8;
			dst += 8;
		}
		if (n == 4)
		{
			if (!DecodeStereo(dst, dst + 2, &t, &t))
				return 0;
		}
	}
	else
		return 0;
	remaining -= total;
	return total;
}

#pragma code_seg()
