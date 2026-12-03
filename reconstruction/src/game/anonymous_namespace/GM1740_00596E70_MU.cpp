struct PE596_00596E70 { int a[7]; };
struct A596_00596E70 { virtual void a0_00596E70(); };
struct B596_00596E70 { int b; };
struct D596_00596E70 : A596_00596E70, B596_00596E70 { };
extern "C" char Cmp_418a40_00596E70(B596_00596E70*, const char*);
extern "C" void PECtor_67a250_00596E70(PE596_00596E70*, const char*, ...);
extern "C" void __stdcall Throw_9ef84f_00596E70(void*, void*);
extern int g_b024f4_00596E70;
struct E596_00596E70 { char x[108]; };
struct V1_596_00596E70 { virtual void v1_00596E70(); };
struct V2_596_00596E70 { virtual void v2_00596E70(); };
struct P596_00596E70 : virtual V1_596_00596E70, virtual V2_596_00596E70 {
    virtual void own();
    char pad[0x430 - 8];
    D596_00596E70 m430;
    char pad2[0x44c - 0x438];
    struct Vec_00596E70 { E596_00596E70 *b, *e; int size() const { return e - b; } } v;
    char pad3[0x4a0 - 0x454];
    int m4a0, m4a4, m4a8;
};
struct T596_00596E70 {
    virtual void f0_00596E70(); virtual void f1(); virtual void f2(); virtual void f3_00596E70(V2_596_00596E70*);
    void Run(int a, P596_00596E70* p);
};
#pragma code_seg(".text$00596E70")
void T596_00596E70::Run(int, P596_00596E70* p)
{
    if (Cmp_418a40_00596E70(&p->m430, ""))
    {
        PE596_00596E70 e;
        PECtor_67a250_00596E70(&e, "Not in effects block");
        Throw_9ef84f_00596E70(&e, &g_b024f4_00596E70);
    }
    p->m4a0 = ++p->m4a4;
    p->m4a8 = p->v.size();
    f3_00596E70(p);
}
#pragma code_seg()
