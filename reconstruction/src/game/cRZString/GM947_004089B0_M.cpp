//@@block 004089B0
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
    void Range_408420(char *first, char *last, void *tag);
    void Range_407FA0(void *first, void *last);
    d26Str *Sub_4089B0(d26Str *src, uint32_t pos, uint32_t n, int al);
    d26Str *Copy_408A20(d26Str *src);
};

#pragma code_seg(".text$004089B0")
d26Str *d26Str::Sub_4089B0(d26Str *src, uint32_t pos, uint32_t n, int al)
{
    b = 0;
    e = 0;
    cap = 0;
    char *sb = src->b;
    if (pos > (uint32_t)(src->e - sb))
    {
        StrThrow_9DD0A0("basic_string");
        return this;
    }
    uint32_t rem = (src->e - sb) - pos;
    const uint32_t &m = rem < n ? rem : n;
    Range_408420(sb + pos, sb + pos + m, &n);
    return this;
}
#pragma code_seg()




