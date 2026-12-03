unsigned __stdcall F0082abf0(int a);
#pragma code_seg(".text$0082AE10")
bool __stdcall F_0082AE10(int a, unsigned char *r, unsigned char *g, unsigned char *b)
{
    unsigned c = F0082abf0(a);
    *r = (unsigned char)(c >> 16);
    *g = (unsigned char)(c >> 8);
    *b = (unsigned char)c;
    return true;
}
#pragma code_seg()
