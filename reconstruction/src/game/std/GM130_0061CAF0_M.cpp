struct G130T_0061CAF0 { char d[0x4c]; };
G130T_0061CAF0 *__cdecl G130F_00619DF0(G130T_0061CAF0 *a, G130T_0061CAF0 *b, G130T_0061CAF0 *c, const void *d, int e);
struct G130V_0061CAF0 {
    G130T_0061CAF0 *b, *e;
    void Ins_0061C340(G130T_0061CAF0 *pos, unsigned n, const G130T_0061CAF0 &v);
    void Resize_0061CAF0(unsigned n, const G130T_0061CAF0 &v);
};
#pragma code_seg(".text$0061CAF0")
void G130V_0061CAF0::Resize_0061CAF0(unsigned n, const G130T_0061CAF0 &v)
{
    unsigned sz = e - b;
    if (n < sz)
        e = G130F_00619DF0(e, e, b + n, &n, 0);
    else
        Ins_0061C340(e, n - sz, v);
}
#pragma code_seg()
