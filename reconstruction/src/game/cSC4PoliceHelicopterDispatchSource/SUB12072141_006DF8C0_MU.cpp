struct IObj_006DF8C0 {
    virtual void f0_006DF8C0();
    virtual void AddRef();
    virtual void f2(); virtual void f3_006DF8C0(); virtual void f4_006DF8C0();
    virtual void Subscribe(void* who, unsigned long msg);
};
struct IMgr_006DF8C0 {
    virtual void f0_006DF8C0(); virtual void f1(); virtual void f2(); virtual void f3_006DF8C0();
    virtual void f4_006DF8C0(); virtual void f5_006DF8C0(); virtual void f6_006DF8C0(); virtual void f7();
    virtual void f8_006DF8C0(); virtual void f9_006DF8C0(); virtual void f10(); virtual void f11_006DF8C0();
    virtual void f12_006DF8C0();
    virtual void Register(void* p);
};
extern IObj_006DF8C0* g_b43cec_006DF8C0;
extern IObj_006DF8C0* g_b43ccc_006DF8C0;
extern IMgr_006DF8C0* g_b43d04_006DF8C0;
struct Thing_006DF8C0 {
    int vt;
    char sub[8];
    char inited;
    char pad[11];
    IObj_006DF8C0* a;
    int x1c;
    IObj_006DF8C0* b;
};
#pragma code_seg(".text$006DF8C0")
char __fastcall FUN_006df8c0_006DF8C0(Thing_006DF8C0* t)
{
    if (!t->inited) {
        t->inited = 1;
        if (!t->a) {
            t->a = g_b43cec_006DF8C0;
            t->a->AddRef();
        }
        if (!t->b) {
            t->b = g_b43ccc_006DF8C0;
            t->b->AddRef();
            void* s = t->sub;
            t->b->Subscribe(s, 0x99ef1142);
            t->b->Subscribe(s, 0x99ef1143);
            t->b->Subscribe(s, 0xe94671eb);
            t->b->Subscribe(s, 0x894671f6);
            t->b->Subscribe(s, 0xe94671ec);
            t->b->Subscribe(s, 0xe94671ed);
        }
        g_b43d04_006DF8C0->Register(t);
    }
    return 1;
}
// submitted: dv1-a; model claude-opus-5-5
