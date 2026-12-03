struct G84W_Stream_00533B40 { virtual void s0_00533B40(); virtual void s1(); virtual void s2(); virtual void s3_00533B40(); virtual void s4_00533B40(); virtual void s5_00533B40(); virtual void s6_00533B40();
  virtual void ReadU16(unsigned short *v); virtual void ReadX(int *v); };
bool __cdecl G84W_Fn_005D9FA0_00533B40(G84W_Stream_00533B40 *s, bool *p);
struct G84W_00533B40_00533B40 { bool Base_0055BCF0_00533B40(G84W_Stream_00533B40 *s); bool M(G84W_Stream_00533B40 *s); };
#pragma code_seg(".text$00533B40")
bool G84W_00533B40_00533B40::M(G84W_Stream_00533B40 *s)
{
    unsigned short v;
    s->ReadU16(&v);
    if (v != 3)
        return false;
    bool ok = Base_0055BCF0_00533B40(s);
    if (ok)
    {
        bool b;
        G84W_Fn_005D9FA0_00533B40(s, &b);
        int x;
        s->ReadX(&x);
    }
    return ok;
}
#pragma code_seg()
