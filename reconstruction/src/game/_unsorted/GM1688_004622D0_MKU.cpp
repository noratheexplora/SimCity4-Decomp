//@@block 004622D0
void *__cdecl G259_Alloc_0090CF54_004622D0(unsigned n);
char *__cdecl G259_Mv_009EEB70_004622D0(char *d, const char *s, unsigned n);
struct G259V_004622D0_004622D0 {
    short *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00676DA0_004622D0();
    void Ovf(short *pos, const short &x, int tag, unsigned fill, bool atend);
};
inline void *G259_ct_004622D0(const void *first, const void *last, void *result)
{
    return (last == first) ? result : (void *)(G259_Mv_009EEB70_004622D0((char *)result, (const char *)first, (const char *)last - (const char *)first) + ((const char *)last - (const char *)first));
}
template <class T> inline T *G259_fn_004622D0(T *first, unsigned n, const T &v) { for (; n > 0; --n, ++first) *first = v; return first; }
#pragma code_seg(".text$004622D0")
void G259V_004622D0_004622D0::Ovf(short *pos, const short &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    short *ns;
    short **q = &ns;
    unsigned a_11 = len * 2;
    *q = len ? (short *)G259_Alloc_0090CF54_004622D0(a_11) : 0;
    short *nf = (short *)G259_ct_004622D0(start, pos, ns);
    nf = G259_fn_004622D0(nf, fill, x);
    if (!atend)
    {
        nf = (short *)G259_ct_004622D0(pos, finish, nf);
    }
    Clear_00676DA0_004622D0();
    short *ns2 = ns;
    start = ns2;
    finish = nf;
    eos = ns2 + len;
}
#pragma code_seg()

