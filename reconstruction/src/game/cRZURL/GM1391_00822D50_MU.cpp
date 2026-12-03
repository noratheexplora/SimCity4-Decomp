//@@block 00822D50
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
struct G235S_00822D50_00822D50 {
    char *first, *last, *cap; int a, b;
    void Erase_004425c0(int pos, int n);
    void Assign_00408a70(char *f, char *l, void *k);
};
struct G235P_00822D50_00822D50 { char pad[0x58]; };
struct G235Q_00822D50_00822D50 { int q; };
struct G235B_00822D50_00822D50 : G235Q_00822D50_00822D50, G235S_00822D50_00822D50 { G235S_00822D50_00822D50 s70; };
struct G235D_00822D50_00822D50 : G235Q_00822D50_00822D50 { G235S_00822D50_00822D50 s; };
struct G235C_00822D50_00822D50 : G235P_00822D50_00822D50 {
    G235B_00822D50_00822D50 m58;
    G235S_00822D50_00822D50 s84, s98, sac;
    bool F(G235D_00822D50_00822D50 *d);
};
#pragma code_seg(".text$00822D50")
bool G235C_00822D50_00822D50::F(G235D_00822D50_00822D50 *d)
{
    G235S_00822D50_00822D50 *r = &m58;
    if (r->last - r->first == 9 && !memcmp(r->first, "localhost", 9))
    {
        m58.Erase_004425c0(0, -1);
    }
    s84.Erase_004425c0(0, -1);
    s98.Erase_004425c0(0, -1);
    sac.Erase_004425c0(0, -1);
    G235S_00822D50_00822D50 *p = d ? &d->s : 0;
    if (p != &m58.s70)
    {
        G235D_00822D50_00822D50 * c_242;
        m58.s70.Assign_00408a70(p->first, p->last, &c_242);
        c_242 = d;
    }
    d->s.Erase_004425c0(0, -1);
    return true;
}
#pragma code_seg()






