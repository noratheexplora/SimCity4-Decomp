//@@block 005428B0
struct C542_005428B0 { void Set(int a, unsigned packed); void F(int a1, unsigned a2, unsigned char a3, unsigned char a4, unsigned char a5, bool a6); };
#pragma code_seg(".text$005428B0")
void C542_005428B0::F(int a1, unsigned a2, unsigned char a3, unsigned char a4, unsigned char a5, bool a6)
{
    unsigned v = (unsigned)((a6 == 0 ? 1 : 2)) << 4 | a2;
    v = v << 8 | a5;
    v = v << 8 | a3;
    v = v << 8 | a4;
    Set(a1, v);
}
#pragma code_seg()
