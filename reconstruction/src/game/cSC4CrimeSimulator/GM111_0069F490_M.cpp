struct Q111_0069F490 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool Has(unsigned id); };
struct O111_0069F490 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Q111_0069F490 *GetQ(); virtual unsigned GetType(); };
struct F111_0069F490 { bool Inc(O111_0069F490 *o); };
#pragma code_seg(".text$0069F490")
bool F111_0069F490::Inc(O111_0069F490 *o)
{
    bool r = false;
    if (o->GetType() == 0xa823821e && o->GetQ()->Has(0x8aa864d5))
        r = true;
    return r;
}
#pragma code_seg()
