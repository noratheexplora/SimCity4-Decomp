// flags: o1
// Parse three 8-digit hex numbers out of a string (0x00938EC6; inferred).
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZString.h"
uint32_t __cdecl RZHexToULong(const char *s);   // 0x0090FCEF

class cHex124
{
public:
	bool Parse(const cRZString &s, uint32_t *out);   // 0x00938EC6
};

#pragma code_seg(".text$00938EC6")
bool cHex124::Parse(const cRZString &s, uint32_t *out)
{
	cRZString tmp(s);
	const char *p = tmp.c_str();
	uint32_t i = 0;
	uint32_t v1 = 0;
	uint32_t n = 0;
	for (; i < tmp.Strlen(); i++)
	{
		if (strchr("0123456789abcdefABCDEF", p[i]))
			n++;
		else
			n = 0;
		if (n == 8)
		{
			v1 = RZHexToULong(p + i - 7);
			break;
		}
	}
	if (!v1)
		return false;
	uint32_t v2 = 0;
	n = 0;
	for (; i < tmp.Strlen(); i++)
	{
		if (strchr("0123456789abcdefABCDEF", p[i]))
			n++;
		else
			n = 0;
		if (n == 8)
		{
			v2 = RZHexToULong(p + i - 7);
			break;
		}
	}
	if (!v2)
		return false;
	uint32_t v3 = 0;
	n = 0;
	for (; i < tmp.Strlen(); i++)
	{
		if (strchr("0123456789abcdefABCDEF", p[i]))
			n++;
		else
			n = 0;
		if (n == 8)
		{
			v3 = RZHexToULong(p + i - 7);
			break;
		}
	}
	if (!v3)
		return false;
	out[0] = v1;
	out[1] = v2;
	out[2] = v3;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
