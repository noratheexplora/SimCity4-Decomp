// flags: o1
// Free string/number utility functions of the framework (0x90FC5B-0x90FFC8).
// Names marked (inferred) are guesses; the others come from symbols.txt.
#include <string.h>
#include <stdlib.h>

extern "C" int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __stdcall SetEnvironmentVariableA(const char *, const char *);

#pragma code_seg(".text$0090FCEF")
unsigned long RZHexToULong(const char *s)
{
	unsigned int digits[8];
	int count = 0;
	unsigned int result = 0;
	while (isspace(*s))
		s++;
	int i = (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 2 : 0;
	int end = i + 8;
	for (; i < end; i++)
	{
		unsigned int c = (unsigned char)s[i];
		digits[count] = c;
		if (c >= '0' && c <= '9')
			c -= '0';
		else if (c >= 'a' && c <= 'f')
			c -= 'a' - 10;
		else if (c >= 'A' && c <= 'F')
			c -= 'A' - 10;
		else
			break;
		digits[count] = c;
		count++;
	}
	unsigned int mult = 1;
	for (int k = count - 1; k >= 0; k--)
	{
		result += digits[k] * mult;
		mult <<= 4;
	}
	return result;
}

#pragma code_seg(".text$0090FD90")
unsigned __int64 RZHexToUInt64(const char *s)  // (inferred)
{
	unsigned __int64 result = 0;
	unsigned __int64 digits[16];
	int count = 0;
	while (isspace(*s))
		s++;
	int i = 0;
	if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
		i = 2;
	int end = i + 16;
	for (; i < end; i++)
	{
		unsigned __int64 c = (__int64)s[i];
		digits[count] = c;
		if (c >= '0' && c <= '9')
			c -= '0';
		else if (c >= 'a' && c <= 'f')
			c -= 'a' - 10;
		else if (c >= 'A' && c <= 'F')
			c -= 'A' - 10;
		else
			break;
		digits[count] = c;
		count++;
	}
	unsigned __int64 mult = 1;
	for (int k = count - 1; k >= 0; k--)
	{
		result += digits[k] * mult;
		mult *= 16;
	}
	return result;
}

#pragma code_seg(".text$0090FE93")
unsigned long RZStringToULong(const char *s)
{
	if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
		return strtoul(s, 0, 16);
	int base = 10;
	const char *p = s;
	if (!*p)
		goto done;
top:
	{
		char c = *p;
		if ((c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F'))
		{
			base = 16;
			goto done;
		}
		if (c < '0' || c > '9')
			goto done;
		p++;
		if (*p)
			goto top;
	}
done:
	return strtoul(s, 0, base);
}

#pragma code_seg(".text$0090FF33")
bool RZHexToBinary(const char *hex, unsigned int size, void *out)
{
	const char *end = hex + size;
	bool ok = true;
	unsigned char *o = (unsigned char *)out;
	if (hex < end)
	{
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
