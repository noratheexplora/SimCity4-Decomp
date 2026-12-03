void *__cdecl G45_90cf54(unsigned);
void __cdecl G45_9dd1d0(const char *);
extern const char DAT_00a806f0[];
struct G45K { char *b, *e, *c; void F(unsigned n); };
#pragma code_seg(".text$0079C7C0")
void G45K::F(unsigned n) {
    if (n <= 0x7fffffff && n > 0) {
        char *p = (char *)G45_90cf54(n * 2);
        c = p + n * 2;
        b = p;
        e = p;
    } else {
        G45_9dd1d0(DAT_00a806f0);
    }
}
#pragma code_seg()
