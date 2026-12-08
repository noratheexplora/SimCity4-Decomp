struct G157Q_00557320_00557320 { virtual bool QI(unsigned id, void **pp); };
struct G157I_00557320_00557320 { virtual void i0_00557320(); virtual void i1(); virtual void Rel(); virtual void j3_00557320(); virtual void j4_00557320(); virtual void j5_00557320(); virtual void j6_00557320(); virtual void j7_00557320(); virtual void j8_00557320(); virtual void j9_00557320(); virtual void j10_00557320(); virtual void j11_00557320(); virtual void j12_00557320(); virtual void j13_00557320(); virtual void j14_00557320(); virtual void j15_00557320(); virtual void j16_00557320(); virtual void j17_00557320(); virtual void j18_00557320(); virtual void j19_00557320(); virtual void j20_00557320(); virtual void j21_00557320(); virtual void j22_00557320(); virtual void j23_00557320(); virtual void j24_00557320(); virtual void j25_00557320(); virtual void j26_00557320(); virtual void j27_00557320(); virtual void j28_00557320(); virtual void j29_00557320(); virtual void j30_00557320(); virtual void j31_00557320(); virtual void j32_00557320(); virtual void j33_00557320(); virtual void j34_00557320(); virtual void j35_00557320(); virtual void j36_00557320(); virtual void j37_00557320(); virtual void j38_00557320(); virtual void j39_00557320(); virtual void j40_00557320(); virtual void j41_00557320(); virtual void j42_00557320(); virtual void j43_00557320(); virtual void j44_00557320(); virtual void j45_00557320(); virtual void j46_00557320(); virtual void j47_00557320(); virtual void j48_00557320(); virtual void j49_00557320(); virtual void j50_00557320(); virtual void j51_00557320(); virtual void j52_00557320(); virtual void j53_00557320(); virtual void j54_00557320(); virtual void j55_00557320(); virtual void j56_00557320(); virtual void j57_00557320(); virtual void j58_00557320(); virtual void j59_00557320(); virtual void j60_00557320(); virtual void j61_00557320(); virtual void j62_00557320(); virtual void j63_00557320(); virtual void j64_00557320(); virtual void j65_00557320(); virtual void j66_00557320(); virtual void j67_00557320(); virtual void j68_00557320(); virtual void j69_00557320(); virtual void j70_00557320(); virtual void j71_00557320(); virtual void j72_00557320(); virtual void j73_00557320(); virtual void j74_00557320(); virtual void j75_00557320(); virtual void j76_00557320(); virtual void j77_00557320(); virtual void j78_00557320(); virtual void j79_00557320(); virtual void j80_00557320(); virtual void j81_00557320(); virtual void j82_00557320(); virtual void j83_00557320(); virtual void j84_00557320(); virtual void j85_00557320(); virtual void j86_00557320(); virtual void j87_00557320(); virtual void j88_00557320(); virtual void j89_00557320(); virtual void j90_00557320(); virtual void j91_00557320(); virtual void j92_00557320(); virtual void j93_00557320(); virtual void j94_00557320(); virtual void j95_00557320(); virtual void j96_00557320(); virtual void j97_00557320(); virtual void j98_00557320(); virtual int Get(int *p); };
struct G157C_00557320_00557320 {
  virtual void v0_00557320(); virtual void v1_00557320(); virtual void v2_00557320(); virtual void v3(); virtual void v4(); virtual void v5_00557320(); virtual void v6_00557320(); virtual void v7_00557320(); virtual void v8_00557320(); virtual void v9_00557320(); virtual void v10_00557320(); virtual void v11_00557320(); virtual void v12_00557320(); virtual void v13_00557320(); virtual void v14_00557320(); virtual void v15_00557320(); virtual void v16_00557320(); virtual void v17_00557320(); virtual void v18_00557320(); virtual void v19_00557320(); virtual void v20_00557320(); virtual void v21_00557320(); virtual void v22_00557320(); virtual void v23_00557320(); virtual void v24_00557320(); virtual void v25_00557320(); virtual void v26_00557320(); virtual void v27_00557320(); virtual void v28_00557320(); virtual void v29_00557320(); virtual void v30_00557320(); virtual void v31_00557320(); virtual void v32_00557320(); virtual void Fade(float a, float b);
  unsigned Base_0055D5A0_00557320(int a, int b, int c, int d);
  char pad[0x1ec - 4];
  G157Q_00557320_00557320 *q;
  char pad2[0x2b8 - 0x1f0];
  bool on;
  void SetPath(int a, int b, int c, int d);
};
#pragma code_seg(".text$00557320")
void G157C_00557320_00557320::SetPath(int a, int b, int c, int d)
{
    Base_0055D5A0_00557320(a, b, c, d);
    if (on) {
        G157Q_00557320_00557320 *qq = q;
        if (!qq) return;
        G157I_00557320_00557320 *&t = *(G157I_00557320_00557320 **)&c;
        t = 0;
        if (qq->QI(0x4a10afc2, (void **)&t)) {
            if (t->Get(&d) != 2)
                Fade(0.0f, 0.6f);
            else
                Fade(1.0f, 0.1f);
            t->Rel();
        }
    }
}
#pragma code_seg()
// submitted: ef-b; model claude-opus-5-5
