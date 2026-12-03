struct G157X_00506600 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void Cl(); };
struct G157Y_00506600 { virtual void v0(); virtual void v1(); virtual void Rel(); void Fn_0053C940(); };
struct G157Z_00506600 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Rm(unsigned id); };
struct G157M_00506600 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void Sh(int a);
  bool StaticShutdown();
};
extern int DAT_00b21b88;
extern G157X_00506600 *DAT_00b21b98;
extern G157Y_00506600 *DAT_00b21ba0;
extern G157Z_00506600 *DAT_00b43cac;
#pragma code_seg(".text$00506600")
bool G157M_00506600::StaticShutdown()
{
  if (--DAT_00b21b88 == 0) {
    Sh(0);
    if (DAT_00b21b98) {
      DAT_00b21b98->Cl();
      DAT_00b21b98->Rel();
      DAT_00b21b98 = 0;
    }
    if (DAT_00b21ba0) {
      DAT_00b21ba0->Fn_0053C940();
      DAT_00b21ba0->Rel();
      DAT_00b21ba0 = 0;
    }
    G157Z_00506600 *z = DAT_00b43cac;
    if (z) {
      z->Rm(0xe97fcbc8);
      z->Rm(0xe97fcbc9);
      z->Rm(0x0b70c96d);
      z->Rm(0x6bb354c7);
      z->Rm(0xcc478b79);
    }
  }
  return true;
}
#pragma code_seg()
