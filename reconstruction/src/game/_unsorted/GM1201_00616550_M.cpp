//@@block 00616550
void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct V {
    char *b, *e;
    void Ins_00615840(char *pos, unsigned n, const char *x);
    void Resize_00616550(unsigned n, const char *x);
};
#pragma code_seg(".text$00616550")
void V::Resize_00616550(unsigned n, const char *x)
{
    if (n < (unsigned)(e - b)) {
        char *f = b + n;
        char *e2 = e;
        char *l = e;
        char *r;
        if (l == e2)
            r = f;
        else {
            unsigned c = (unsigned)(e2 - l);
            r = (char*)Memmove_009EEB70(f, l, c) + c;
        }
        e = r;
        return;
    }
    Ins_00615840(e, n - (e - b), x);
}
#pragma code_seg()





