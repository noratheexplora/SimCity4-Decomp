struct G140L_Str_006CF0F0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual bool r14(unsigned*); virtual void x6(); virtual bool r1c(unsigned short*); virtual bool r20(unsigned*); virtual bool r24(unsigned*); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual bool r48(); };
struct G140L_Sub_006CF0F0 { void Read_005FF280(G140L_Str_006CF0F0 *s); };
struct G140L_Conn_006CF0F0 { char p0[4]; G140L_Sub_006CF0F0 sub; char p1[0x18]; unsigned f20, f24, f28, f2c, f30, f34;
  bool Read_006CF0F0(G140L_Str_006CF0F0 *s); };
#pragma code_seg(".text$006CF0F0")
bool G140L_Conn_006CF0F0::Read_006CF0F0(G140L_Str_006CF0F0 *s)
{
    unsigned short ver;
    unsigned v;
    s->r1c(&ver);
    if (ver != 1) return false;
    s->r24(&v);
    f20 = v;
    s->r20(&f24);
    s->r20(&f28);
    s->r20(&f2c);
    s->r20(&f30);
    s->r14(&f34);
    sub.Read_005FF280(s);
    return !s->r48();
}
#pragma code_seg()
