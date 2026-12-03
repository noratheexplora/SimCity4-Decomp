//@@block 0068BD50
#define V8_0068BD50(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct X68_0068BD50 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3_0068BD50(); virtual void x4_0068BD50(); virtual void x5_0068BD50(); virtual void x6_0068BD50(); virtual void x7(); virtual void x8_0068BD50(); virtual void x9_0068BD50(); virtual void x10(); virtual void SetID(unsigned id); };
struct Y68_0068BD50 { virtual void y0_0068BD50(); virtual void y1(); virtual void y2(); virtual void y3_0068BD50(); virtual void y4_0068BD50(); virtual void y5_0068BD50(); virtual void y6_0068BD50(); virtual void y7_0068BD50(); virtual void y8_0068BD50(); virtual void y9_0068BD50(); virtual void y10_0068BD50(); virtual void y11_0068BD50(); virtual void y12_0068BD50(); virtual void y13_0068BD50(); virtual void y14_0068BD50(); virtual void y15_0068BD50(); virtual void y16_0068BD50(); virtual void y17_0068BD50(); virtual void y18_0068BD50(); virtual void y19_0068BD50(); virtual void y20_0068BD50(); virtual void y21_0068BD50(); virtual void y22_0068BD50(); virtual void y23_0068BD50(); virtual void y24_0068BD50(); virtual void GetID(unsigned* id); };
struct A68_0068BD50 { virtual void a0_0068BD50(); virtual void a1_0068BD50(); virtual void a2(); virtual void a3_0068BD50(); virtual void a4_0068BD50(); virtual Y68_0068BD50* Get(int); };
struct O68_0068BD50 { V8_0068BD50(a) virtual int Lookup(int); V8_0068BD50(b) virtual void b8_0068BD50(); virtual X68_0068BD50* Find(int); };
#pragma code_seg(".text$0068BD50")
bool __cdecl F_0068BD50_0068BD50(int key, A68_0068BD50* a, int unused, O68_0068BD50* o)
{
    X68_0068BD50* x = o->Find(o->Lookup(key));
    if (x)
    {
        unsigned id;
        a->Get(0)->GetID(&id);
        x->SetID(id);
    }
    return true;
}
#pragma code_seg()


