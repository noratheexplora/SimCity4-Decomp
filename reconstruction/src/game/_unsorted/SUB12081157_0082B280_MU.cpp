struct D82_0082B280 { virtual void a0_0082B280();virtual void a1_0082B280();virtual void a2(); virtual void Begin(); virtual void b4_0082B280(); virtual void SetX(unsigned v); virtual void c0_0082B280();virtual void c1_0082B280();virtual void c2_0082B280(); virtual void End(); virtual void d0_0082B280();virtual void d1_0082B280();virtual void d2_0082B280();virtual void d3_0082B280();virtual void d4_0082B280();virtual void d5_0082B280();virtual void d6_0082B280();virtual void d7_0082B280();virtual void d8_0082B280();virtual void d9_0082B280(); virtual void Put(int z, int v); virtual void e0_0082B280();virtual void e1_0082B280();virtual void e2_0082B280();virtual void e3_0082B280();virtual void e4_0082B280();virtual void e5_0082B280();virtual void e6_0082B280();virtual void e7_0082B280();virtual void e8_0082B280();virtual void e9_0082B280();virtual void e10_0082B280();virtual void e11_0082B280();virtual void e12_0082B280();virtual void e13_0082B280(); virtual void SetY(unsigned v); virtual void f0_0082B280();virtual void f1();virtual void f2();virtual void f3_0082B280(); virtual void Flush(); };
struct S82b_0082B280 { char p[0x10]; D82_0082B280 *d; int Conv_82abf0(int v); };
#pragma code_seg(".text$0082B280")
bool __fastcall FUN_0082b280_0082B280(S82b_0082B280 *s, int unused, int a, unsigned y, unsigned x)
{
    s->d->Begin();
    if (x) s->d->SetX(x);
    D82_0082B280 *d = s->d;
    d->Put(0, s->Conv_82abf0(a));
    s->d->SetY(y);
    s->d->End();
    s->d->Flush();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
