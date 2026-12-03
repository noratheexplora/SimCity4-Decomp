struct G88R_00603220 { int a, b, c; };
bool __cdecl G88A_005FD5B0(int x, int y, G88R_00603220 *r);
bool __cdecl G88B_00603040(int a, int b, int c, int d);
#pragma code_seg(".text$00603220")
bool __cdecl G88F_00603220(int unused, int x, int y, int d)
{
    G88R_00603220 r = { 0, 0, 0 };
    if (G88A_005FD5B0(x, y, &r))
        return G88B_00603040(unused, r.b, r.c, d);
    return false;
}
#pragma code_seg()
