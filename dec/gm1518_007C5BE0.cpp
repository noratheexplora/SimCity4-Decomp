//@@block 007C5BE0
struct T361j { unsigned a, b, c, d; };
extern unsigned DAT_00b4e1f8;
void *__cdecl Alloc_0090cf54(unsigned n);
struct V361j {
	T361j *s, *f, *e;
	V361j(unsigned n);
};
#pragma code_seg(".text$007C5BE0")
V361j::V361j(unsigned n)
{
    s = 0;
    f = 0;
    e = 0;
    T361j *p = n ? (T361j *)Alloc_0090cf54(n << 4) : 0;
    e = p + n;
    s = p;
    f = p;
    unsigned g = DAT_00b4e1f8;
    T361j v;
    v.a = g;
    v.b = g;
    v.c = g;
    while (n > 0)
    {
        if (p)
        {
            *p = v;
        }
        ++p;
        --n;
    }
    v.d = g;
    f = p;
}
#pragma code_seg()


