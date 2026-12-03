struct In_00752660 { bool F007516d0(int a, int b, int c); };
struct Ou_00752660 { int p0[24]; In_00752660 *in; bool M(int a, int b, int c); };
#pragma code_seg(".text$00752660")
bool Ou_00752660::M(int a, int b, int c)
{
    if (in) return in->F007516d0(a, b, c);
    return false;
}
#pragma code_seg()
