// flags: o2 (compiled with the project's default /O2 flags: these bodies show /O2 loop code)
// A trailing-zero counter and the EA refpack header size reader.
#include <ctype.h>
#include "gzcom.h"

#pragma code_seg(".text$009312A0")
uint32_t CountTrailingZeros(uint32_t value)
{
	uint32_t count = 0;
	if (value != 0)
	{
		while ((value & 1) == 0)
		{
			value >>= 1;
			count++;
		}
	}
	return count;
}

#pragma code_seg()
