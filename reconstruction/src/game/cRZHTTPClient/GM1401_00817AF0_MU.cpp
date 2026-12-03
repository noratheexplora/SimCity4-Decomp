//@@block 00817AF0
extern "C" unsigned strlen(const char *);
struct G199S_00817AF0_00817AF0 { virtual void G199S_00817AF0_s0_00817AF0(); virtual bool Ready(); virtual void G199S_00817AF0_s2_00817AF0(); virtual void Done(); virtual void Begin(int a); virtual void G199S_00817AF0_s5_00817AF0(); virtual void G199S_00817AF0_s6_00817AF0(); virtual void G199S_00817AF0_s7_00817AF0(); virtual void G199S_00817AF0_s8_00817AF0(); virtual void G199S_00817AF0_s9_00817AF0(); virtual void G199S_00817AF0_s10_00817AF0(); virtual void G199S_00817AF0_s11_00817AF0(); virtual void G199S_00817AF0_s12_00817AF0(); virtual void G199S_00817AF0_s13_00817AF0(); virtual void G199S_00817AF0_s14_00817AF0(); virtual void G199S_00817AF0_s15_00817AF0(); virtual void G199S_00817AF0_s16_00817AF0(); virtual void G199S_00817AF0_s17_00817AF0(); virtual void G199S_00817AF0_s18_00817AF0(); virtual void G199S_00817AF0_s19_00817AF0(); virtual void G199S_00817AF0_s20_00817AF0(); virtual void G199S_00817AF0_s21_00817AF0(); virtual void G199S_00817AF0_s22_00817AF0(); virtual void G199S_00817AF0_s23_00817AF0(); virtual void G199S_00817AF0_s24_00817AF0(); virtual void G199S_00817AF0_s25_00817AF0(); virtual bool Chk(int a); virtual void G199S_00817AF0_s27_00817AF0(); virtual void G199S_00817AF0_s28_00817AF0(); virtual void G199S_00817AF0_s29_00817AF0(); virtual void G199S_00817AF0_s30_00817AF0(); virtual void G199S_00817AF0_s31_00817AF0(); virtual void G199S_00817AF0_s32_00817AF0(); virtual void G199S_00817AF0_s33_00817AF0(); virtual void G199S_00817AF0_s34_00817AF0(); virtual void G199S_00817AF0_s35_00817AF0(); virtual void G199S_00817AF0_s36_00817AF0(); virtual void G199S_00817AF0_s37_00817AF0(); virtual void G199S_00817AF0_s38_00817AF0(); virtual void G199S_00817AF0_s39_00817AF0(); virtual void G199S_00817AF0_s40_00817AF0(); virtual void G199S_00817AF0_s41_00817AF0(); virtual void G199S_00817AF0_s42_00817AF0(); virtual void G199S_00817AF0_s43_00817AF0(); virtual void G199S_00817AF0_s44_00817AF0(); virtual void G199S_00817AF0_s45_00817AF0(); virtual void G199S_00817AF0_s46_00817AF0(); virtual void G199S_00817AF0_s47_00817AF0(); virtual void G199S_00817AF0_s48_00817AF0(); virtual void G199S_00817AF0_s49_00817AF0(); virtual void G199S_00817AF0_s50_00817AF0(); virtual void G199S_00817AF0_s51_00817AF0(); virtual void G199S_00817AF0_s52_00817AF0(); virtual void G199S_00817AF0_s53_00817AF0(); virtual void G199S_00817AF0_s54_00817AF0(); virtual void G199S_00817AF0_s55_00817AF0(); virtual void G199S_00817AF0_s56_00817AF0(); virtual bool Ok(); virtual void G199S_00817AF0_s58_00817AF0(); virtual void G199S_00817AF0_s59_00817AF0(); virtual void G199S_00817AF0_s60_00817AF0(); virtual void G199S_00817AF0_s61_00817AF0(); virtual void G199S_00817AF0_s62_00817AF0(); virtual void G199S_00817AF0_s63_00817AF0(); virtual void G199S_00817AF0_s64_00817AF0(); virtual bool Read(char *buf, unsigned *len); };
struct G199W_00817AF0_00817AF0 { virtual void G199W_00817AF0_s0_00817AF0(); virtual void G199W_00817AF0_s1_00817AF0(); virtual void G199W_00817AF0_s2_00817AF0(); virtual void G199W_00817AF0_s3_00817AF0(); virtual void G199W_00817AF0_s4_00817AF0(); virtual void G199W_00817AF0_s5_00817AF0(); virtual void G199W_00817AF0_s6_00817AF0(); virtual void G199W_00817AF0_s7_00817AF0(); virtual void G199W_00817AF0_s8_00817AF0(); virtual void G199W_00817AF0_s9_00817AF0(); virtual void G199W_00817AF0_s10_00817AF0(); virtual void G199W_00817AF0_s11_00817AF0(); virtual void G199W_00817AF0_s12_00817AF0(); virtual void G199W_00817AF0_s13_00817AF0(); virtual void G199W_00817AF0_s14_00817AF0(); virtual void G199W_00817AF0_s15_00817AF0(); virtual void Write(char *buf, unsigned n); };
#pragma intrinsic(strlen)
struct G199C_00817AF0_00817AF0 {
  char pad[0x68]; char f68; char pad69[0x94 - 0x69]; G199W_00817AF0_00817AF0 *f94; char pad98[0xe8 - 0x98]; unsigned fe8;
  void ReadLog_00817AF0(char *buf, unsigned len)
  {
      if (f68)
      {
          if (len == (unsigned)-1)
              len = strlen(buf);
          f94->Write(buf, len);
      }
  }
  void F(G199S_00817AF0_00817AF0 &s);
};
#pragma code_seg(".text$00817AF0")
void G199C_00817AF0_00817AF0::F(G199S_00817AF0_00817AF0 &s)
{
    char buf[0x400];
    unsigned len;
    if (s.Ready())
    {
        len = 0x400;
        s.Begin(1);
        while (len != 0)
        {
            if (!s.Ok())
                break;
            if (!s.Chk(0))
                break;
            len = 0x400;
            if (!s.Read(buf, &len))
                break;
            if (len != 0)
            {
                ReadLog_00817AF0(buf, len);
                fe8 += len;
            }
        }
        s.Done();
    }
}
#pragma code_seg()







