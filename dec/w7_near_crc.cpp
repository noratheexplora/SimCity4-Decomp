// flags: o1
// Near misses: nRZHash::CRC24 (0x00932F76) and a CRC32 (0x00932FCF, MSB first
// and over bytes, unlike Scion's). The code matches except where the empty
// cRZHashStringCRCInitializer object lives: the original passes an address
// inside the argument area ([ebp+0xB] / [ebp+0xF]) and has no local frame; the
// compiler here allocates a stack local (push ecx, lea ecx,[ebp-4]).
#include <ctype.h>
#include "gzcom.h"

class cRZHashStringCRCInitializer
{
public:
	cRZHashStringCRCInitializer();
};

namespace nRZHash
{
	extern bool gbInitialized;           // 0x00B63300
	extern uint32_t gCRC24Table[256];    // 0x00B62F00
	extern uint32_t gCRC32Table[256];    // 0x00B62B00

#pragma code_seg(".text$00932F76")
	uint32_t CRC24Impl(const char *data, bool caseInsensitive)
	{
		if (!gbInitialized)
		{
			cRZHashStringCRCInitializer();
		}

		uint32_t crc = 0x00B704CE;
		int c;

		for (; (c = *data) != 0; data++)
		{
			if (caseInsensitive)
				c = tolower(c);
			crc = gCRC24Table[((crc >> 16) ^ c) & 0xFF] ^ (crc << 8);
		}
		return crc & 0xFFFFFF;
	}

#pragma code_seg(".text$00932FCF")
	uint32_t CRC32Impl(const unsigned char *data, uint32_t length)
	{
		if (!gbInitialized)
		{
			cRZHashStringCRCInitializer();
		}

		uint32_t crc = (uint32_t)-1;
		while (length--)
			crc = gCRC32Table[((crc >> 24) ^ *(data++)) & 0xFF] ^ (crc << 8);
		return crc;
	}
}


// Near miss: ReadRefPackSize (0x00933058) has the same code with the registers of the
// data pointer and the result swapped.
static inline uint32_t ReadBigEndian(const uint8_t *p, int count)
{
	uint32_t value = 0;
	for (; count; count--)
		value = (value << 8) + *p++;
	return value;
}

#pragma code_seg(".text$00933058")
uint32_t ReadRefPackSize(const uint8_t *data)
{
	uint32_t marker = ReadBigEndian(data, 2);
	if (marker == 0x10FB)
		data += 2;
	else
		data += 5;
	return ReadBigEndian(data, 3);
}

#pragma code_seg()
