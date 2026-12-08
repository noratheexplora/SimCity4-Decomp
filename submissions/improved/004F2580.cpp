struct E4F { int a, b, c; char id; char pad[3]; };
struct V4F { E4F *b, *e, *cap; };
extern V4F DAT_00b21ac0;
extern V4F DAT_00b21a90;
struct P4F { char pad[0x2c]; char a[0x1e]; char b[0x1e]; };
extern P4F *DAT_00b43cd8;
struct G162X_004F2580 { void F(); };
__forceinline void C1(char *dst, E4F *it, E4F *end) { for (int i = 0; it != end && i < 0x1e; ++it, ++i) i[dst] = it->id; }
__forceinline void C2(char *dst, E4F *it, E4F *end) { for (unsigned i = 0; it != end && i < 0x1e; ++it, ++i) dst[i] = it->id; }
__forceinline void C3(E4F *it, E4F *end, char *dst) { for (int i = 0; it != end && i < 0x1e; ++it, ++i) dst[i] = it->id; }
__forceinline void C4(char *dst, E4F *it, E4F *end) { int i = 0; while (it != end && i < 0x1e) { char c = it->id; ++it; dst[i] = c; ++i; } }
#pragma code_seg(".text$004F2580")
void G162X_004F2580::F()
{
    C3(DAT_00b21ac0.b, DAT_00b21ac0.e, DAT_00b43cd8->a);
    C3(DAT_00b21a90.b, DAT_00b21a90.e, DAT_00b43cd8->b);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 004F2580
