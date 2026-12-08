struct R82_0082B030 { int a, b, c, d; };
struct B82_0082B030 { virtual void v0_0082B030();virtual void v1_0082B030();virtual void v2_0082B030();virtual void v3();virtual void v4();virtual void v5_0082B030();virtual void v6_0082B030();virtual void v7_0082B030();virtual void v8_0082B030();virtual void v9_0082B030();virtual void v10_0082B030();virtual void v11_0082B030(); virtual const R82_0082B030 &GetR(); };
struct A82_0082B030 { virtual void a0_0082B030();virtual void a1_0082B030();virtual void a2();virtual void a3_0082B030();virtual void a4_0082B030();virtual void a5_0082B030();virtual void a6_0082B030();virtual void a7_0082B030();virtual void a8();virtual void a9_0082B030();virtual void a10_0082B030();virtual void a11_0082B030();virtual void a12_0082B030();virtual void a13_0082B030();virtual void a14_0082B030();virtual void a15_0082B030();virtual void a16_0082B030(); virtual void Set(B82_0082B030 *b); virtual void c0_0082B030();virtual void c1_0082B030();virtual void c2_0082B030();virtual void c3_0082B030();virtual void c4_0082B030();virtual void c5_0082B030();virtual void c6_0082B030();virtual void c7_0082B030();virtual void c8_0082B030();virtual void c9_0082B030();virtual void c10_0082B030();virtual void c11_0082B030();virtual void c12_0082B030();virtual void c13_0082B030();virtual void c14_0082B030();virtual void c15_0082B030();virtual void c16_0082B030();virtual void c17_0082B030();virtual void c18_0082B030();virtual void c19_0082B030();virtual void c20_0082B030();virtual void c21_0082B030();virtual void c22_0082B030();virtual void c23_0082B030(); virtual void Update(); };
struct S82_0082B030 { int x; A82_0082B030 *a; B82_0082B030 *b; R82_0082B030 r; };
#pragma code_seg(".text$0082B030")
void __fastcall FUN_0082b030_0082B030(S82_0082B030 *s)
{
    s->r = s->b->GetR();
    s->a->Set(0);
    s->a->Set(s->b);
    s->a->Update();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
