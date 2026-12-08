struct R82 { int a, b, c, d; };
struct B82 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11(); virtual const R82 &GetR(); };
struct A82 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16(); virtual void Set(B82 *b); virtual void c0();virtual void c1();virtual void c2();virtual void c3();virtual void c4();virtual void c5();virtual void c6();virtual void c7();virtual void c8();virtual void c9();virtual void c10();virtual void c11();virtual void c12();virtual void c13();virtual void c14();virtual void c15();virtual void c16();virtual void c17();virtual void c18();virtual void c19();virtual void c20();virtual void c21();virtual void c22();virtual void c23(); virtual void Update(); };
struct S82 { int x; A82 *a; B82 *b; R82 r; };
#pragma code_seg(".text$0082B030")
void __fastcall FUN_0082b030(S82 *s)
{
    s->r = s->b->GetR();
    s->a->Set(0);
    s->a->Set(s->b);
    s->a->Update();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
