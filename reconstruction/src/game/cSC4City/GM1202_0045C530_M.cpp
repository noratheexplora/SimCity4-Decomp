//@@block 0045C530
void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct V {
    char *b, *e;
    void Ins_0045BBF0(char *pos, unsigned n, const char *x);
    void Resize_0045C530(unsigned n, const char *x);
};
#pragma code_seg(".text$0045C530")
void V::Resize_0045C530(unsigned n, const char *x)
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
    Ins_0045BBF0(e, n - (e - b), x);
}
#pragma code_seg()




