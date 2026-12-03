struct O0069F4D0_0069F4D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual unsigned GetType(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual bool Has(unsigned id);  };
struct F0069F4D0_0069F4D0 { bool Inc(O0069F4D0_0069F4D0 *o); };
#pragma code_seg(".text$0069F4D0")
bool F0069F4D0_0069F4D0::Inc(O0069F4D0_0069F4D0 *o)
{
    bool r = false;
    if (o->GetType() == 0x496e5783 && (o->Has(0x4102)))
        r = true;
    return r;
}
#pragma code_seg()
