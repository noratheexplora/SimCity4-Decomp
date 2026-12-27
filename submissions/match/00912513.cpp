// flags: o1
#include "gzcom.h"
#include "cRZString.h"

uint32_t RZGetCurrentAppPath(cIGZString &path);   // 0x00912467

// The path of the running program into a buffer. Returns its length, 0 when it
// does not fit. The length goes back into the parameter: found by trying, the listing only shows it in esi.
#pragma code_seg(".text$00912513")
uint32_t RZGetCurrentAppPath(char *buffer, uint32_t size)
{
	cRZString path;
	RZGetCurrentAppPath(path);
	if (size > path.size())
	{
		size = path.size();
		for (uint32_t i = 0; i < size; i++)
			buffer[i] = path[i];
		buffer[size] = 0;
		return size;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
