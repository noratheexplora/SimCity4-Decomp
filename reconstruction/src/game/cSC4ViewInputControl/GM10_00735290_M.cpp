struct A1 { bool f(int a); };
struct A2 { long long f(int a, int b); };
struct A3 { bool f(int a, int b, int c, int d); };
struct A5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int a); };
struct B6 { void f(float* p); };
struct R7 { char pad[0x8c]; int c8c; char pad2[0x10]; int ca0; };
struct B7 { void f(R7* r); };
#pragma code_seg(".text$00735290")
bool A3::f(int a, int b, int c, int d) { return false; }
#pragma code_seg()
