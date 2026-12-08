//@@block 004CA130
struct G88R_004CA130 { int a, b, c; };
bool __cdecl G88A_004C3C00(int x, int y, G88R_004CA130 *r);
bool __cdecl G88B_0090CF63(int a, int b, int c, int d);
#pragma code_seg(".text$004CA130")
bool __cdecl G88F_004CA130(int unused, int x, int y, int d)
{
    G88R_004CA130 r = { 0, 0, 0 };
    if (G88A_004C3C00(x, y, &r))
        return G88B_0090CF63(unused, r.b, r.c, d);
    return false;
}
#pragma code_seg()

