// flags: o1
extern "C" int __cdecl isspace(int);
#pragma code_seg(".text$0090FCEF")
#define HEAD \
    unsigned int digits[8]; \
    int count = 0; \
    unsigned int result = 0; \
    while (isspace(*s)) \
        s++; \
    int i = (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 2 : 0;
#define BODY \
        digits[count] = s[i]; \
        if (digits[count] >= '0' && digits[count] <= '9') \
            digits[count] = digits[count] - '0'; \
        else if (digits[count] >= 'a' && digits[count] <= 'f') \
            digits[count] = digits[count] - 'a' + 10; \
        else if (digits[count] >= 'A' && digits[count] <= 'F') \
            digits[count] = digits[count] - 'A' + 10; \
        else \
            break;
unsigned long RZHexToULong_0090FCEF(const char *s)
{
    HEAD
    int end = i + 8;
    while (i < end)
    {
        BODY
        i++;
        count++;
    }
    count--;
    unsigned int mult = 1;
    if (count >= 0)
    {
        unsigned int *p = &digits[count];
        int n = count + 1;
        do
        {
            result += *p * mult;
            p--;
            mult <<= 4;
        } while (--n);
    }
    return result;
}
#pragma code_seg()
// submitted: e8-a; model claude-fable-5-2
