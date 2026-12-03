struct Pt20_0079BD00 { int a[5]; };
extern Pt20_0079BD00 *DAT_00b4dfdc;
extern Pt20_0079BD00 *DAT_00b4dfe0;
struct W_0079BD00 {
  void FUN_009c2cec(int a);
  W_0079BD00 *FUN_0079bd00();
};
#pragma code_seg(".text$0079BD00")
W_0079BD00 *W_0079BD00::FUN_0079bd00() {
  volatile unsigned *p = (volatile unsigned *)this;
  FUN_009c2cec(0);
  p[0x43] = 0xa86864;
  p[0] = 0xab7078;
  p[0x36] = 0xab7020;
  p[0x43] = 0xab7010;
  p[0x44] = 0;
  p[0x47] = DAT_00b4dfe0 - DAT_00b4dfdc;
  p[0x45] = 0;
  p[0x46] = 0;
  return this;
}
#pragma code_seg()

