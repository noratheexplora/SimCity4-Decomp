//@@block 00775100
struct Tag5 {};
extern "C" void* __cdecl memmove(void* d, const void* s, unsigned int n);
struct Str5 {
    char* b; char* e;
    void insert_(char* pos, const char* f, const char* l, const Tag5& t);
    Str5& replace_(char* first, char* last, const char* f, const char* l, Tag5 t);
};
#pragma code_seg(".text$00775100")
Str5& Str5::replace_(char* first, char* last, const char* f, const char* l, Tag5 t)
{
    int len = l - f;
    int n = last - first;
    if (n >= len)
    {
        char *np;
        for (const char* p = f; p != l; ++p)
        {
            first[p - f] = *p;
        }
        np = first + len;
        if (np != last)
        {
            unsigned int c = e - last + 1;
            if (c)
            {
                memmove(np, last, c);
            }
            e = e + (np - last);
        }
    }
    else
    {
        const char* m = f + n;
        for (const char* p = f; p != m; ++p)
        {
            first[p - f] = *p;
        }
        const Tag5 a_2 = Tag5();
        insert_(last, m, l, a_2);
    }
    return *this;
}
#pragma code_seg()
