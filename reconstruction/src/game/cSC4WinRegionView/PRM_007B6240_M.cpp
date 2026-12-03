struct G140W_Tgt_007B6240 { void Set_007B5EF0(int a, int b, int c, int d, void *s); };
struct G140W_Sec_007B6240 { virtual void s0(); };
struct G140W_Base_007B6240 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31(); virtual void x32(); virtual void x33(); virtual void x34(); virtual void x35(); virtual void x36(); virtual void x37(); virtual void x38(); virtual void x39(); virtual void x40();  virtual int a4(); virtual int a8(); char pad[0xd8 - 4 - 4*0 ]; void Base_0099C837(int,int,int,int); };
struct G140W_Win_007B6240 : G140W_Base_007B6240, G140W_Sec_007B6240 { char pad2[0x10c - 0xdc]; G140W_Tgt_007B6240 *tgt; void SetArea_007B6240(int a, int b, int c, int d); };
#pragma code_seg(".text$007B6240")
void G140W_Win_007B6240::SetArea_007B6240(int a, int b, int c, int d)
{
    Base_0099C837(a, b, c, d);
    G140W_Sec_007B6240 *s = this ? (G140W_Sec_007B6240 *)this : 0;
    G140W_Tgt_007B6240 *t = tgt;
    void * c_10 = s;
    t->Set_007B5EF0(a4(), a8(), 0x100, 0x100, c_10);
}
#pragma code_seg()
