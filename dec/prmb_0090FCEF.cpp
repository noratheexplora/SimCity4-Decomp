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
    {
        s++;
    }
    int i = (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 2 : 0;
    int end = i + 8;
    unsigned int mult = 1;
    for (; i < end; i++)
    {
        unsigned int c = (unsigned char)s[i];
        digits[count] = c;
        if (c >= '0' && c <= '9')
        {
            c -= '0';
        }
        else
        {
            if (c >= 'a' && c <= 'f')
            {
                c -= 'a' - 10;
            }
            else
            {
                if (c >= 'A' && c <= 'F')
                {
                    c -= 'A' - 10;
                }
                else
                {
                    break;
                }
            }
        }
        digits[count] = c;
        count++;
    }
    for (int k = count - 1; k >= 0; k--)
    {
        result += digits[k] * mult;
        mult <<= 4;
    }
    return result;
}
#pragma code_seg()
