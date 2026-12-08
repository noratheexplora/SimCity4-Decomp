//@@block 004634A0
void *__cdecl G259_Alloc_0090CF54(unsigned n);
char *__cdecl G259_Mv_009EEB70(char *d, const char *s, unsigned n);
struct E8 { int a, b; };
struct G259V_004634A0 {
    E8 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00676DA0();
    void Ovf(E8 *pos, const E8 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$004634A0")
void G259V_004634A0::Ovf(E8 *pos, const E8 &x, int tag, unsigned fill, bool atend)
{
    E8 *e;
    tag = (int)(finish - start);
    unsigned len = tag + Max(tag, fill);
    E8 *ns = len ? (E8 *)G259_Alloc_0090CF54(len * 8) : 0;
    E8 *nf;
    if (pos == start)
    {
        nf = ns;
    }
    else
    {
        unsigned c = (char *)pos - (char *)start;
        nf = (E8 *)(G259_Mv_009EEB70((char *)ns, (char *)start, c) + c);
    }
    for (unsigned n = fill; n > 0; --n, ++nf)
    {
        *nf = x;
    }
    E8 *r;
    r = nf;
    if (!atend)
    {
        e = finish;
        if (pos != e)
        {
            r = (E8 *)(G259_Mv_009EEB70((char *)nf, (char *)pos, ((char *)e - (char *)pos)) + ((char *)e - (char *)pos));
        }
    }
    Clear_00676DA0();
    E8 *ns2 = ns;
    start = ns2;
    finish = r;
    eos = ns2 + len;
}
#pragma code_seg()


