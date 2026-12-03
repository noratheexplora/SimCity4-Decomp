struct E58E1D0_0058E1D0 { float k; int v; };
struct P58E1D0_0058E1D0 { float k; int v; P58E1D0_0058E1D0(const P58E1D0_0058E1D0 &o) : k(o.k), v(o.v) {} };
void __cdecl Adj58D940_0058E1D0(E58E1D0_0058E1D0 *a, int hole, int top, P58E1D0_0058E1D0 v, int x);
#pragma code_seg(".text$0058E1D0")
void G58E1D0_0058E1D0(E58E1D0_0058E1D0 *a, int hole, int len, P58E1D0_0058E1D0 v, int x)
{
    int top = hole;
    int c = hole * 2 + 2;
    while (c < len) {
        if (a[c].k < a[c - 1].k) c--;
        a[hole] = a[c];
        hole = c;
        c = c * 2 + 2;
    }
    if (c == len) {
        a[hole] = a[c - 1];
        hole = c - 1;
    }
    Adj58D940_0058E1D0(a, hole, top, v, x);
}
#pragma code_seg()
