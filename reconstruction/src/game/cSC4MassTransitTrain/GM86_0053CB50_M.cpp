struct I86_0053CB50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V7(short *o); };
struct C86_0053CB50 { bool F_0055AAD0(I86_0053CB50 *p); bool M(I86_0053CB50 *p); };
#pragma code_seg(".text$0053CB50")
bool C86_0053CB50::M(I86_0053CB50 *p)
{
    short t;
    p->V7(&t);
    if (t != 1) return false;
    return F_0055AAD0(p);
}
#pragma code_seg()
