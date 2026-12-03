// flags: o1
// Small free functions: the string and buffer CRCs of nRZHash (Scion's
// source, whose tables and flag are library data), an interlocked add, the
// EA refpack header size reader, a trailing-zero counter, a two-digit
// formatter, and the log filter level parsing and naming helpers (the level
// names are the table at 0x00AD1F94).
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

class cRZHashStringCRCInitializer
{
public:
	cRZHashStringCRCInitializer();
};

#pragma code_seg(".text$00933015")
long AtomicAdd(long *addend, long value)
{
	long result;
	__asm
	{
		mov edx, addend
		mov eax, value
		lock xadd [edx], eax
		add eax, value
		mov result, eax
	}
	return result;
}

#pragma code_seg(".text$009352C0")
void FormatTwoDigits(char *dest, uint32_t value)
{
	char tens = (char)(value / 10);
	dest[0] = tens + '0';
	dest[1] = (char)value - tens * 10 + '0';
}

// ---- log filter levels ----
extern const char *gFilterLevelNames[];   // 0x00AD1F94, null terminated

#pragma code_seg(".text$00933A27")
int __stdcall ParseFilterLevel(const char *text)
{
	if (text && *text)
	{
		if (isdigit(*text))
			return atoi(text) + 1;
		if (stricmp(text, "none") == 0)
			return 0x7FFFFFFF;
		if (stricmp(text, "all") == 0)
			return 0;
		int i = 1;
		for (const char **p = gFilterLevelNames; *p; p++, i++)
		{
			if (stricmp(text, *p) == 0)
				return i;
		}
	}
	return -1;
}

#pragma code_seg(".text$00933AE6")
int __stdcall ParseFilterLevel2(const char *text)
{
	if (text && *text)
	{
		if (isdigit(*text))
			return atoi(text) + 1;
		if (stricmp(text, "none") == 0)
			return 0;
		if (stricmp(text, "all") == 0)
			return 0x7FFFFFFF;
		int i = 1;
		for (const char **p = gFilterLevelNames; *p; p++, i++)
		{
			if (stricmp(text, *p) == 0)
				return i + 1;
		}
	}
	return -1;
}

#pragma code_seg(".text$00933AAE")
const char * __stdcall FilterLevelName(int level)
{
	if (level == 0x7FFFFFFF)
		return "none";
	if (level == 0)
		return "all";
	if (level <= 7 && level >= 1)
		return gFilterLevelNames[level - 1];
	return "invalid filter level";
}

#pragma code_seg(".text$00933B6E")
const char * __stdcall FilterLevelName2(int level)
{
	if (level == 0)
		return "none";
	if (level == 0x7FFFFFFF)
		return "all";
	if (level <= 8 && level >= 2)
		return gFilterLevelNames[level - 2];
	return "invalid filter level";
}
#pragma code_seg()
