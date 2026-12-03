struct G249X_005879C0 { char pad[0xc]; void Cp_0050BCB0(const G249X_005879C0 &); };
struct G249Y_005879C0 { char pad[0xc]; void Cp_00464760(const G249Y_005879C0 &); };
struct G249P_005879C0 { G249X_005879C0 x; G249Y_005879C0 y; int z; };
#pragma code_seg(".text$005879C0")
G249P_005879C0 *__cdecl Fn_005879C0(G249P_005879C0 *p, unsigned n, const G249P_005879C0 *s)
{
    G249P_005879C0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->x.Cp_0050BCB0(s->x);
            q->y.Cp_00464760(s->y);
            q->z = s->z;
        }
    return q;
}
#pragma code_seg()
