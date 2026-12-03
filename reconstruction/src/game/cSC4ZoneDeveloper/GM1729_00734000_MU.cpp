struct V3_00734000_00734000 { int a, b, c; };
struct S1729_00734000_00734000 { void G_00734000(int p, V3_00734000_00734000 *v); void F(int p); };   // G_00734000 = 0x005D1290
#pragma code_seg(".text$00734000")
void S1729_00734000_00734000::F(int p)
{
    V3_00734000_00734000 v;
    v.a = 0; v.b = 0; v.c = 0;
    G_00734000(p, &v);
}
#pragma code_seg()
