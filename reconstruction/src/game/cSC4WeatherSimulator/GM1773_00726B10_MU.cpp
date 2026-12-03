//@@block 00726B10
struct E_726B10_00726B10 { int a; float b, c; E_726B10_00726B10(const E_726B10_00726B10 &o) : a(o.a), b(o.b), c(o.c) {} };
void __cdecl Push_7267f0_00726B10(E_726B10_00726B10 *a, int hole, int top, E_726B10_00726B10 v, int z);
inline bool Less_726b10_00726B10(const E_726B10_00726B10 &x, const E_726B10_00726B10 &y)
{
    if (x.a < y.a) return true;
    if (y.a < x.a) return false;
    if (x.b < y.b) return true;
    if (y.b < x.b) return false;
    return x.c < y.c;
}
#pragma code_seg(".text$00726B10")
void __cdecl Adj_726b10_00726B10(E_726B10_00726B10 *a, int hole, int len, E_726B10_00726B10 v, int z)
{
    int top = hole;
    int c = hole * 2 + 2;
    while (c < len) {
        if (Less_726b10_00726B10(a[c], a[c - 1])) c--;
        a[hole] = a[c];
        hole = c;
        c = c * 2 + 2;
    }
    if (c == len) {
        a[hole] = a[c - 1];
        hole = c - 1;
    }
    Push_7267f0_00726B10(a, hole, top, v, z);
}
#pragma code_seg()










