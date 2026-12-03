struct E_80FAB0_0080FAB0 { unsigned a, b, c; };
void __cdecl Push_80fa40(E_80FAB0_0080FAB0 *a, int hole, int top, E_80FAB0_0080FAB0 v, int z);
#pragma code_seg(".text$0080FAB0")
void __cdecl Adj_80fab0(E_80FAB0_0080FAB0 *a, int hole, int len, E_80FAB0_0080FAB0 v, int z)
{
    int top = hole;
    int c = hole * 2 + 2;
    while (c < len) {
        if (!(a[c].a < a[c - 1].a)) c--;
        a[hole] = a[c];
        hole = c;
        c = c * 2 + 2;
    }
    if (c == len) {
        a[hole] = a[c - 1];
        hole = c - 1;
    }
    Push_80fa40(a, hole, top, v, z);
}
#pragma code_seg()

