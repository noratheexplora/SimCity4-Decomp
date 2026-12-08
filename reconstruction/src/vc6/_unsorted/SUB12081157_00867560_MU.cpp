// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S98_00867560 { int v[38]; };
struct S18 { int v[6]; };
struct Src_00867560 { char pad[0x20]; S98_00867560 a; S18 b; };
extern "C" {
extern S98_00867560 g_a_00867560;
extern S18 g_b_00867560;
extern S98_00867560 g_c_00867560;
void FUN_00868560_00867560(void);
#pragma code_seg(".text$00867560")
int FUN_00867560_00867560(Src_00867560 *s)
{
    g_a_00867560 = s->a;
    g_b_00867560 = s->b;
    FUN_00868560_00867560();
    g_c_00867560 = g_a_00867560;
    return 0;
}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
