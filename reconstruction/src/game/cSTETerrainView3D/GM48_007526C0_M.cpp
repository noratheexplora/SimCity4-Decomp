struct In_007526C0 { bool F007519a0(int a, int b, int c, int d, int e, int f, int g); };
struct Ou_007526C0 { int p0[24]; In_007526C0 *in; bool M(int a, int b, int c, int d, int e, int f, int g); };
#pragma code_seg(".text$007526C0")
bool Ou_007526C0::M(int a, int b, int c, int d, int e, int f, int g)
{
    if (in) return in->F007519a0(a, b, c, d, e, f, g);
    return false;
}
#pragma code_seg()
