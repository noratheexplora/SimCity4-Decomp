struct O { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void S4(); virtual void v5(); virtual void v6(); virtual void S7(); };
struct X0 { virtual void x0(); };
struct B1 { virtual void y0(); ~B1(); };
struct B2 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual bool IsInit();
    char pad[0x1c0];
    O *a;
    O *b;
    void Fini();
    void Shutdown() { if (IsInit()) { a->S7(); a->S4(); Fini(); } }
};
struct C : X0, B1, B2 { ~C(); };
#pragma code_seg(".text$005D2550")
C::~C()
{
    Shutdown();
    if (a) { O *t = a; a = 0; t->Release(); }
    if (b) { O *t = b; b = 0; t->Release(); }
    if (b) b->Release();
    if (a) a->Release();
}
#pragma code_seg()
