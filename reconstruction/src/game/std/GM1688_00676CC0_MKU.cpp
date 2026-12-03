//@@block 00676CC0
void *__cdecl G259_Alloc_0090CF54_00676CC0(unsigned n);
char *__cdecl G259_Mv_009EEB70_00676CC0(char *d, const char *s, unsigned n);
struct G259V_00676CC0_00676CC0 {
    float *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00676DA0_00676CC0();
    void Ovf(float *pos, const float &x, int tag, unsigned fill, bool atend);
};
inline void *G259_ct_00676CC0(const void *first, const void *last, void *result)
{
    return (last == first) ? result : (void *)(G259_Mv_009EEB70_00676CC0((char *)result, (const char *)first, (const char *)last - (const char *)first) + ((const char *)last - (const char *)first));
}
template <class T> inline T *G259_fn_00676CC0(T *first, unsigned n, const T &v) { for (; n > 0; --n, ++first) *first = v; return first; }
#pragma code_seg(".text$00676CC0")
void G259V_00676CC0_00676CC0::Ovf(float *pos, const float &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    float *ns;
    float **q = &ns;
    unsigned a_11 = len * 4;
    *q = len ? (float *)G259_Alloc_0090CF54_00676CC0(a_11) : 0;
    float *nf = (float *)G259_ct_00676CC0(start, pos, ns);
    nf = G259_fn_00676CC0(nf, fill, x);
    if (!atend)
    {
        nf = (float *)G259_ct_00676CC0(pos, finish, nf);
    }
    Clear_00676DA0_00676CC0();
    float *ns2 = ns;
    start = ns2;
    finish = nf;
    eos = ns2 + len;
}
#pragma code_seg()

