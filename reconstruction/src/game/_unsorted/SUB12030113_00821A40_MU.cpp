// basic_string<char>::insert(iterator, size_t n, char c), STLport 4.6 shape (fill_n loop, __copy loop)
//@@block 00821A40
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" char* __cdecl ucopy859_00821A40(const char*, const char*, char*);
extern "C" void* __cdecl mmove859_00821A40(void*, const void*, unsigned);
extern "C" void* __cdecl rz_alloc859_00821A40(unsigned);
extern "C" void __cdecl rz_free859_00821A40(void*);
__forceinline const unsigned& max859_00821A40(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
__forceinline char *ucp859_00821A40(const char *f, const char *l, char *d)
{
    for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
    return d;
}
__forceinline char *fill859_00821A40(char *p, unsigned n, const char &x) { for (; n > 0; --n, ++p) *p = x; return p; }
struct Str821_859_00821A40 { char* s; char* f; char* eos; void insert(char* pos, unsigned n, char c); };
#pragma code_seg(".text$00821A40")
void Str821_859_00821A40::insert(char* pos, unsigned n, char c)
{
    if (n != 0) {
        if ((unsigned)(eos - f) >= n + 1) {
            const unsigned after = f - pos;
            char *old = f;
            if (after >= n) {
                ucopy859_00821A40(f - n + 1, f + 1, f + 1);
                f += n;
                if (after - n + 1)
                    mmove859_00821A40(pos + n, pos, after - n + 1);
                memset(pos, c, n);
            } else {
                fill859_00821A40(f + 1, n - after - 1, c);
                f += n - after;
                ucopy859_00821A40(pos, old + 1, f);
                f += after;
                memset(pos, c, after + 1);
            }
        } else {
            const unsigned os = f - s;
            const unsigned len = os + max859_00821A40(os, n) + 1;
            char *ns = len ? (char *)rz_alloc859_00821A40(len) : 0;
            char *nf = ns;
            nf = ucp859_00821A40(s, pos, ns);
            nf = fill859_00821A40(nf, n, c);
            nf = ucp859_00821A40(pos, f, nf);
            *nf = 0;
            if (s)
                rz_free859_00821A40(s);
            s = ns;
            f = nf;
            eos = ns + len;
        }
    }
}
#pragma code_seg()
// submitted: wave11-a; model claude-opus-5-5
