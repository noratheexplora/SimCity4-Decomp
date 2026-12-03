//@@block 007AACE0
struct G1280I_007AACE0 { virtual void a0() = 0; };
struct cRZRefCount_007AACE0 { cRZRefCount_007AACE0(); virtual void b0(); int rc; };
struct cSC4RegionalTerrainMap_007AACE0 : G1280I_007AACE0, cRZRefCount_007AACE0
{
  cSC4RegionalTerrainMap_007AACE0(int a, int c);
  virtual void a0();
  virtual void b0();
  float f0c;
  int f10, f14, f18, f1c;
  float f20;
  bool f24;
};
#pragma code_seg(".text$007AACE0")
cSC4RegionalTerrainMap_007AACE0::cSC4RegionalTerrainMap_007AACE0(int a, int c)
  : f0c(270.0f), f10(0), f14(a), f18(c), f1c(a + 1), f20(64.0f), f24(false)
{
}
#pragma code_seg()





