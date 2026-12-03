void *__cdecl A376a(unsigned);
void __cdecl T376a(const char *);
extern const char D376a[];
struct S376a_00407E50 { char *b, *e, *c; void F(unsigned n); };
#pragma code_seg(".text$00407E50")
void S376a_00407E50::F(unsigned n) {
    if (n <= 0xffffffff && n > 0) {
        char *p = (char *)A376a(n);
        b = p;
        e = p;
        c = p + n;
    } else {
        T376a(D376a);
    }
}
#pragma code_seg()
