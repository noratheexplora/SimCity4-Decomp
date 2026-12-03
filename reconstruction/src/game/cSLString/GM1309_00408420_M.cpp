//@@block 00408420
// d26 draft batch: STL string pieces 0x407E50-0x408C20
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63
void __cdecl StrThrow_9DD1D0(const char *s);    // 0x9DD1D0
void __cdecl StrThrow_9DD0A0(const char *s);    // 0x9DD0A0
extern "C" void *memmove(void *, const void *, unsigned int);

struct d26Str {
    char *b, *e, *cap;
    void Alloc_407E50(int n);
    d26Str *Ctor_408000(const char *s);
    d26Str *Ctor_408050();
    d26Str *Ctor_408170(uint32_t a, int n);
    d26Str *Append_4081D0(char *first, char *last);
    void Range_408420(char *first, int last, void *tag);
    void Range_407FA0(void *first, void *last);
    d26Str *Sub_4089B0(d26Str *src, uint32_t pos, uint32_t n);
    d26Str *Copy_408A20(d26Str *src);
};

#pragma code_seg(".text$00408420")
void d26Str::Range_408420(char *first, int last, void *tag)
{
    last = last - (int)first;
    unsigned n = last + 1;
    if (!(n > (unsigned)-1) && n > 0)
    {
        char *p = (char *)RZAlloc_90CF54(n);
        b = p;
        e = p;
        cap = p + n;
    }
    else
    {
        StrThrow_9DD1D0("basic_string");
    }
    char *d = b;
    char *s = first;
    if (0 < last)
    {
        do
        {
            *d = *s;
            ++s;
            ++d;
        }
        while (--last);
    }
    e = d;
    *d = 0;
}
#pragma code_seg()









