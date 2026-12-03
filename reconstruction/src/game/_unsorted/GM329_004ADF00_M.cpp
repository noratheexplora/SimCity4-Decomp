struct O004ADF00_004ADF00 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual unsigned GetType(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual bool Has(unsigned id);  };
struct F004ADF00_004ADF00 { bool Inc(O004ADF00_004ADF00 *o); };
#pragma code_seg(".text$004ADF00")
bool F004ADF00_004ADF00::Inc(O004ADF00_004ADF00 *o)
{
    bool r = false;
    if (o->GetType() == 0xa823821e && (o->Has(0x5002) || o->Has(0x5003)))
        r = true;
    return r;
}
#pragma code_seg()
