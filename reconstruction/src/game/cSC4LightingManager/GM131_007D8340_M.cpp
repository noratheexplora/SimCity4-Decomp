extern const double DAT_00aa2270; extern const float DAT_00a81054;
struct T131_007D8340 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual int Get(float x, float z); };
struct L131_007D8340 {
  char pad[0x14]; T131_007D8340 *terr; char pad2[0x13c-0x18]; float w; float h;
  int Get(float x, float z);
};
#pragma code_seg(".text$007D8340")
int L131_007D8340::Get(float x, float z) {
  double mx = w - DAT_00aa2270;
  if (x < DAT_00a81054) x = 0; else if (x > mx) x = (float)mx;
  double mz = h - DAT_00aa2270;
  if (z < DAT_00a81054) z = 0; else if (z > mz) z = (float)mz;
  return terr->Get(x, z);
}
#pragma code_seg()
