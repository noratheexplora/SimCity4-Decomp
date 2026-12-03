void *__cdecl A376b(unsigned);
void __cdecl T376b(const char *);
extern const char D376b[];
struct S376b_00408170 { char *b, *e, *c; S376b_00408170 *F(int a, unsigned n, int x); };
#pragma code_seg(".text$00408170")
S376b_00408170 *S376b_00408170::F(int a, unsigned n, int x) {
    n = n + 1;
    b = 0;
    e = 0;
    c = 0;
    if (n <= 0xffffffff && n > 0) {
        char *p = (char *)A376b(n);
        b = p;
        e = p;
        c = p + n;
    } else {
        T376b(D376b);
    }
    *e = 0;
    return this;
}
#pragma code_seg()
