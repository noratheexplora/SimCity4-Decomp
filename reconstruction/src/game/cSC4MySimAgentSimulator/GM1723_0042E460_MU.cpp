struct X_0042E460_0042E460 { char pad[0x14]; int *b; int *e; };
struct R_0042E460_0042E460 { char b[0x14]; void *Ctor_00915D94(int p); long Dtor_00915EB5(); };
struct O_0042E460_0042E460 { virtual void a0_0042E460(); virtual void a1_0042E460(); virtual void a2(); virtual void a3_0042E460(); virtual void a4_0042E460(); virtual void a5_0042E460(); virtual void a6_0042E460();
    virtual void Set7(int a, void *b);
    virtual int F8(int a);
    virtual void c0_0042E460(); virtual void c1_0042E460(); virtual void c2_0042E460(); virtual void c3_0042E460(); virtual void c4_0042E460(); virtual void c5_0042E460(); virtual void c6_0042E460(); virtual void c7_0042E460(); virtual void c8_0042E460();
    virtual X_0042E460_0042E460 *F18(int a); };
#pragma code_seg(".text$0042E460")
bool __cdecl F_0042E460_0042E460(int a, int b, O_0042E460_0042E460 *o, O_0042E460_0042E460 *q)
{
    X_0042E460_0042E460 *x = q->F18(q->F8(a));
    int n = 0;
    if (x)
        n = x->e - x->b;
    R_0042E460_0042E460 l;
    o->Set7(1, l.Ctor_00915D94(n));
    l.Dtor_00915EB5();
    return n > 0;
}
#pragma code_seg()
