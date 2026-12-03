struct G114D_R_007C2530 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int Snap(int a, int b, int c, int d, int e); };
extern G114D_R_007C2530 *DAT_00b4e1f4;
struct G114D_007C2530 {
 char pad[0x68]; int w; int h;
 bool M(int *out, int unused);
};
#pragma code_seg(".text$007C2530")
bool G114D_007C2530::M(int *out, int)
{
  if (DAT_00b4e1f4) {
    int r = DAT_00b4e1f4->Snap(0, 0, w, h, 0);
    *out = r;
    return r != 0;
  }
  return false;
}
#pragma code_seg()
