// flags: o1
// Free string/number utility functions of the framework (0x90FC5B-0x90FFC8).
// Names marked (inferred) are guesses; the others come from symbols.txt.
#include <string.h>
#include <stdlib.h>

extern "C" int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __stdcall SetEnvironmentVariableA(const char *, const char *);

#pragma code_seg(".text$0090FC5B")
double RZStringToDoubleA(const char *s)  // (inferred)
{
	char *end;
	return strtod(s, &end);
}

#pragma code_seg(".text$0090FC6F")
__int64 RZStringToInt64(const char *s)  // (inferred)
{
	__int64 value = 0;
	char sign = '+';
	while (isspace(*s))
		s++;
	int c = *s++;
	if (c == '-' || c == '+')
	{
		sign = (char)c;
		c = *s++;
	}
	while (c >= '0')
	{
		if (c > '9')
			break;
		int d = c - '0';
		value = value * 10 + d;
		c = *s++;
	}
	if (sign == '-')
		return -value;
	return value;
}

#pragma code_seg(".text$0090FEF4")
void RZBinaryToHex(const void *data, unsigned int size, char *out)
{
	const unsigned char *p = (const unsigned char *)data;
	const unsigned char *end = p + size;
	while (p < end)
	{
		char c = (*p >> 4) + '0';
		*out = c;
		if (c > '9')
			*out = c + 7;
		c = (*p & 0xf) + '0';
		out++;
		*out = c;
		if (c > '9')
			*out = c + 7;
		out++;
		p++;
	}
	*out = '0';
}

#pragma code_seg(".text$0090FF9C")
bool RZSetEnvironmentVariable(const char *name, const char *value)
{
	return SetEnvironmentVariableA(name, value) != 0;
}

#pragma code_seg(".text$0090E247")
int RZIsDigitChar(char c)  // (inferred)
{
	if (c >= '0' && c <= '9')
		return 1;
	return 0;
}

namespace nSGLDX7
{
#pragma code_seg(".text$0090FFB1")
void RZMemSet(void *dst, unsigned char value, unsigned int count)
{
	memset(dst, value, count);
}
}

// 16-bit fill (the CRT-style rep stosd fill, hand-written in the original)
#pragma code_seg(".text$0090FFC8")
#pragma optimize("", off)
__declspec(naked) void RZMemSet16(unsigned short *dst, unsigned short value, unsigned int count)  // (inferred)
{
	__asm
	{
		push ebp
		mov ebp, esp
		push ebx
		push edi
		mov edi, dword ptr [ebp + 8]
		mov ecx, dword ptr [ebp + 0x10]
		or ecx, ecx
		je done
		mov edx, edi
		mov ax, word ptr [ebp + 0xc]
		and edx, 3
		je aligned
		mov word ptr [edi], ax
		dec ecx
		add edi, 2
	aligned:
		mov ebx, eax
		shl eax, 0x10
		and ebx, 0xffff
		or eax, ebx
		shr ecx, 1
		rep stosd
		jae done
		mov word ptr [edi], ax
	done:
		pop edi
		pop ebx
		pop ebp
		ret
	}
}
#pragma optimize("", on)

#pragma code_seg()
