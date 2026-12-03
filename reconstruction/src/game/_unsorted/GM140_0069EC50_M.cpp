struct G140T_Str_0069EC50 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual bool r14(bool); virtual void x6(); virtual bool r1c(int); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual bool r48(); };
void __cdecl G140T_Put_005D99A0(G140T_Str_0069EC50 *s, unsigned v);
struct G140T_Sim_0069EC50 { char p[0x18]; bool f18; int f1c; char q[0x0c]; unsigned f2c, f30;
  bool Write_0069EC50(G140T_Str_0069EC50 *s); };
#pragma code_seg(".text$0069EC50")
bool G140T_Sim_0069EC50::Write_0069EC50(G140T_Str_0069EC50 *s)
{
    s->r1c(1);
    bool b = f18 || f1c != 3;
    s->r14(b);
    G140T_Put_005D99A0(s, f2c);
    G140T_Put_005D99A0(s, f30);
    return !s->r48();
}
#pragma code_seg()
