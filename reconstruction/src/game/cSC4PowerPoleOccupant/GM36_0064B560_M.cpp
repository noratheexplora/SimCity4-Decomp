struct G36E12_0064B560 { void D(int a); };
struct G36E4 { void D(int a); };
struct G36Q { int pad[0x36]; int f_d8; int f_dc; int pad2[0x10]; struct G36S *f_11c; void F(); };
struct G36S { void S(int a); };
#pragma code_seg(".text$0064B560")
void __cdecl G36_0064B560(G36E12_0064B560 *first, G36E12_0064B560 *last, int a)
{
    for (; first != last; first = (G36E12_0064B560 *)((char *)first + 12))
        first->D(a);
}
#pragma code_seg(".text$006FCC50")
void __cdecl G36_006FCC50(G36E4 *first, G36E4 *last, int a)
{
    for (; first != last; first = (G36E4 *)((char *)first + 4))
        first->D(a);
}
#pragma code_seg()
