//@@block 0040EBC0
struct FwdTag_0040EBC0 {};
void __cdecl ThrowLen_0040EBC0(const char* s);
void* __cdecl New_0040EBC0(unsigned n);
void __cdecl Del_0040EBC0(void* p);
extern "C" void* __cdecl memmove(void* d, const void* s, unsigned n);
struct Str_0040EBC0 {
    char* b; char* e; char* eos;
    Str_0040EBC0& Append(const char* first, const char* last, const FwdTag_0040EBC0&);
};
#pragma code_seg(".text$0040EBC0")
Str_0040EBC0& Str_0040EBC0::Append(const char* first, const char* last, const FwdTag_0040EBC0&)
{
    if (first != last)
    {
        const unsigned old = e - b;
        unsigned n = last - first;
        if (n > 0xfffffffe || old > 0xfffffffe - n)
        {
            ThrowLen_0040EBC0("basic_string");
        }
        if (old + n > (unsigned)(eos - b) - 1)
        {
            unsigned nn = n;
            const unsigned len = old + *(old < nn ? &nn : &old) + 1;
            char* ns = len ? (char*)New_0040EBC0(len) : 0;
            char* d = ns;
            const char* s = b;
            for (int k = e - s; k > 0; --k)
            {
                *d = *s;
                ++s;
                ++d;
            }
            char* nf = (char*)memmove(d, first, n) + n;
            *nf = 0;
            if (b)
            {
                Del_0040EBC0(b);
            }
            b = ns;
            e = nf;
            eos = ns + len;
        }
        else
        {
            const char* f1 = first + 1;
            if (last != f1)
            {
                memmove(e + 1, f1, last - f1);
            }
            e[n] = 0;
            *e = *first;
            e += n;
        }
    }
    return *this;
}
#pragma code_seg()
