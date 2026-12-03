struct Q79_004C46C0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual bool Has(unsigned id); };
struct Oc79_004C46C0 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual Q79_004C46C0 *Get(); };
struct Fl79_004C46C0 { bool Inner(Oc79_004C46C0 *o); bool Inc(Oc79_004C46C0 *o); };
#pragma code_seg(".text$004C46C0")
bool Fl79_004C46C0::Inc(Oc79_004C46C0 *o)
{
    if (o->Get()->Has(0xcaa9ab92)) return false;
    return Inner(o);
}
#pragma code_seg()
