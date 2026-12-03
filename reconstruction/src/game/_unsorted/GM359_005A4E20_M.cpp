void __cdecl Free_0090CF63(void *p);
struct B4_005A4E20 { int vp; void D_0058C6E0(); };
struct H_005A4E20 { int vp; void D_0097538E(); };
struct S140_005A4E20 { char b[4]; void D_004638B0(); };
struct S_005A4E20 {
    int v0;
    B4_005A4E20 b4;
    char p0[0x11c - 8];
    H_005A4E20 h;
    char p1[0x134 - 0x120];
    void *f134;
    char p2[0x140 - 0x138];
    S140_005A4E20 s140;
    void Dtor();
};
extern char VT_00aa0ac0, VT_00aa0a60, VT_00aa0ae4;
#pragma code_seg(".text$005A4E20")
void S_005A4E20::Dtor()
{
    v0 = (int)&VT_00aa0ac0;
    b4.vp = (int)&VT_00aa0a60;
    h.vp = (int)&VT_00aa0ae4;
    s140.D_004638B0();
    if (f134) Free_0090CF63(f134);
    h.D_0097538E();
    b4.D_0058C6E0();
}
#pragma code_seg()
