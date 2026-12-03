struct V3_00613920_00613920 { int a, b, c; };
struct S1729_00613920_00613920 { void G_00613920(int p, V3_00613920_00613920 *v); void F(int p); };   // G_00613920 = 0x006138B0
#pragma code_seg(".text$00613920")
void S1729_00613920_00613920::F(int p)
{
    V3_00613920_00613920 v;
    v.a = 0; v.b = 0; v.c = 0;
    G_00613920(p, &v);
}
#pragma code_seg()
