// flags: o1
// Free string/number utility functions of the framework (0x90FC5B-0x90FFC8).
// Names marked (inferred) are guesses; the others come from symbols.txt.
#include <string.h>
#include <stdlib.h>

extern "C" int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __stdcall SetEnvironmentVariableA_0090FD90(const char *, const char *);


#pragma code_seg(".text$0090FD90")
unsigned __int64 RZHexToUInt64_0090FD90(const char *s)  // (inferred)
{
	int count = 0;
	int start = 0;
	unsigned __int64 result = 0;
	unsigned __int64 digits[16];
	while (isspace(*s))
		s++;
	if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
		start = 2;
	int end = start + 16;
	for (; start < end; start++, count++)
	{
		digits[count] = s[start];
		if (digits[count] >= '0' && digits[count] <= '9')
			digits[count] -= '0';
		else if (digits[count] >= 'a' && digits[count] <= 'f')
			digits[count] -= 'a' - 10;
		else if (digits[count] >= 'A' && digits[count] <= 'F')
			digits[count] -= 'A' - 10;
		else
			break;
	}
	count--;
	unsigned __int64 mult = 1;
	int j = 0;
	while (j <= count)
	{
		result += mult * digits[count - j];
		j++;
		mult *= 16;
	}
	return result;
}



#pragma code_seg()
// submitted: e8-b; model claude-fable-5-2
