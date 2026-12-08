struct D82 { virtual void a0();virtual void a1();virtual void a2(); virtual void Begin(); virtual void b4(); virtual void SetX(unsigned v); virtual void c0();virtual void c1();virtual void c2(); virtual void End(); virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8();virtual void d9(); virtual void Put(int z, int v); virtual void e0();virtual void e1();virtual void e2();virtual void e3();virtual void e4();virtual void e5();virtual void e6();virtual void e7();virtual void e8();virtual void e9();virtual void e10();virtual void e11();virtual void e12();virtual void e13(); virtual void SetY(unsigned v); virtual void f0();virtual void f1();virtual void f2();virtual void f3(); virtual void Flush(); };
struct S82b { char p[0x10]; D82 *d; int Conv_82abf0(int v); };
#pragma code_seg(".text$0082B280")
bool __fastcall FUN_0082b280(S82b *s, int unused, int a, unsigned y, unsigned x)
{
    s->d->Begin();
    if (x) s->d->SetX(x);
    D82 *d = s->d;
    d->Put(0, s->Conv_82abf0(a));
    s->d->SetY(y);
    s->d->End();
    s->d->Flush();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
