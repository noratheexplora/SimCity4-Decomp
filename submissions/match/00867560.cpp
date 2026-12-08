// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S98 { int v[38]; };
struct S18 { int v[6]; };
struct Src { char pad[0x20]; S98 a; S18 b; };
extern "C" {
extern S98 g_a;
extern S18 g_b;
extern S98 g_c;
void FUN_00868560(void);
#pragma code_seg(".text$00867560")
int FUN_00867560(Src *s)
{
    g_a = s->a;
    g_b = s->b;
    FUN_00868560();
    g_c = g_a;
    return 0;
}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
