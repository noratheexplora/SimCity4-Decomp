struct G89E_O_00648CC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void *QI(unsigned id); };
struct G89E_F_00648CC0 { bool M(G89E_O_00648CC0 *o); };
void __cdecl F005fd390_89E(void *o, unsigned iid, bool *out);
#pragma code_seg(".text$00648CC0")
bool __stdcall F00648CC0_89E(G89E_O_00648CC0 *o)
{
    if (o->QI(0x88ed3303) != 0)
        return true;
    if (o->QI(0x49512a09) != 0)
        return true;
    bool v = false;
    F005fd390_89E(o, 0xcaa45672, &v);
    return v;
}
#pragma code_seg()
