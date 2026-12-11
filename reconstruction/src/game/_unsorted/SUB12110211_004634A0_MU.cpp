//@@block 004634A0
struct E8_004634A0_004634A0 { int a, b; };
void *__cdecl G259_Alloc_0090CF54_004634A0_004634A0(unsigned n);
char *__cdecl G259_Mv_009EEB70_004634A0_004634A0(char *d, const char *s, unsigned n);
struct G259V_004634A0_004634A0_004634A0 {
    E8_004634A0_004634A0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00676DA0_004634A0_004634A0();
    void Ovf(E8_004634A0_004634A0 *pos, const E8_004634A0_004634A0 &x, int tag, unsigned fill, bool atend);
};
inline void *G259_ct_004634A0_004634A0(const void *first, const void *last, void *result)
{
    return (last == first) ? result : (void *)(G259_Mv_009EEB70_004634A0_004634A0((char *)result, (const char *)first, (const char *)last - (const char *)first) + ((const char *)last - (const char *)first));
}
template <class T> inline T *G259_fn_004634A0_004634A0(T *first, unsigned n, const T &v) { for (; n > 0; --n, ++first) *first = v; return first; }
#pragma code_seg(".text$004634A0")
void G259V_004634A0_004634A0_004634A0::Ovf(E8_004634A0_004634A0 *pos, const E8_004634A0_004634A0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    E8_004634A0_004634A0 *ns;
    E8_004634A0_004634A0 **q = &ns;
    unsigned a_11 = len * 8;
    *q = len ? (E8_004634A0_004634A0 *)G259_Alloc_0090CF54_004634A0_004634A0(a_11) : 0;
    E8_004634A0_004634A0 *nf = (E8_004634A0_004634A0 *)G259_ct_004634A0_004634A0(start, pos, ns);
    nf = G259_fn_004634A0_004634A0(nf, fill, x);
    if (!atend)
    {
        nf = (E8_004634A0_004634A0 *)G259_ct_004634A0_004634A0(pos, finish, nf);
    }
    Clear_00676DA0_004634A0_004634A0();
    E8_004634A0_004634A0 *ns2 = ns;
    start = ns2;
    finish = nf;
    eos = ns2 + len;
}
#pragma code_seg()

// submitted: c3-a; model opus
