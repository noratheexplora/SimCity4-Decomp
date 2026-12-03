struct V3_00683CA0_00683CA0 { int a, b, c; };
struct X00683CA0_00683CA0 { void G(int p, V3_00683CA0_00683CA0 *v); };
struct S00683CA0_00683CA0 { char pad[0xc]; X00683CA0_00683CA0 x; void F(int p); };
#pragma code_seg(".text$00683CA0")
void S00683CA0_00683CA0::F(int p)
{
    V3_00683CA0_00683CA0 v;
    v.a = 0; v.b = 0; v.c = 0;
    x.G(p, &v);
}
#pragma code_seg()
