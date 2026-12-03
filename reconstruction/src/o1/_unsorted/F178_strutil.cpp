// flags: o1
// String/number utility functions of the framework (0x90FE93-0x90FF9B): the
// number-parsing helper SpecAtoi (0x prefix or hex digits give base 16, else
// decimal) and the hex-text to binary converter (names as in symbols.txt).
#include <stdlib.h>

#pragma code_seg(".text$0090FE93")
int SpecAtoi(const char *s)
{
	if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
		return strtoul(s, 0, 16);
	int base = 10;
	if (*s)
	{
		const char *p = s;
		do
		{
			char c = *p;
			if ((c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F'))
			{
				base = 16;
				break;
			}
			if (c < '0' || c > '9')
				break;
			p++;
		} while (*p);
	}
	return strtoul(s, 0, base);
}

#pragma code_seg(".text$0090FF33")
bool RZHexToBinary(const char *hex, unsigned int size, void *out)
{
	const char *end = hex + size;
	bool ok = true;
	if (hex < end)
	{
		unsigned char *o = (unsigned char *)out;
		do
		{
			*o = 0;
			int shift = 4;
			do
			{
				char c = *hex;
				if (c < '0')
				{
					c = '0';
					ok = false;
				}
				else if (c > 'F')
				{
					if (c < 'a' || c > 'f')
					{
						c = '0';
						ok = false;
					}
					else
						c -= 0x27;
				}
				else if (c > '9' && c < 'A')
				{
					c = '0';
					ok = false;
				}
				else if (c >= 'A')
					c -= 7;
				*o += (unsigned char)((c - '0') << shift);
				hex++;
				shift -= 4;
			} while (shift >= 0);
			o++;
		} while (hex < end);
	}
	return ok;
}
#pragma code_seg()
