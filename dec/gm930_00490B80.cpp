//@@block 00490B80
struct T361h { unsigned a, b, c; };
extern unsigned DAT_00b216f8;
void *__cdecl Alloc_0090cf54(unsigned n);
struct V361h {
	T361h *s, *f, *e;
	V361h(unsigned n);
};
#pragma code_seg(".text$00490B80")
V361h::V361h(unsigned n)
{
    s = 0;
    f = 0;
    e = 0;
    T361h *p = n ? (T361h *)Alloc_0090cf54(n * 12) : 0;
    e = p + n;
    s = p;
    f = p;
    unsigned g = DAT_00b216f8;
    T361h v;
    v.a = g;
    v.b = g;
    while (n > 0)
    {
        if (p)
        {
            *p = v;
        }
        --n;
        ++p;
    }
    v.c = g;
    f = p;
}
#pragma code_seg()



