//@@block 0081E6D0
extern "C" int __cdecl atoi(const char*);
extern "C" unsigned long __stdcall inet_addr(const char*);
#pragma code_seg(".text$0081E6D0")
unsigned long __cdecl ConvertAddressToNumber(const char* s)
{
    for (const char* p = s; *p; p++)
    {
        if (*p == '.')
            return inet_addr(s);
        if (*p < '0' || *p > '9')
            return 0xffffffff;
    }
    unsigned long v = atoi(s);
    return (v >> 24) | ((v >> 8) & 0xff00) | ((v << 8) & 0xff0000) | (v << 24);
}
#pragma code_seg()


