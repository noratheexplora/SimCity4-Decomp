//@@block 007574D0
struct G94R_007574D0_007574D0 { int l, t, r, b; };
struct G94S_007574D0_007574D0 { virtual void d0_007574D0(); virtual void d1_007574D0(); virtual void d2_007574D0(); virtual void d3_007574D0(); virtual void d4_007574D0(); virtual void d5_007574D0(); virtual void d6_007574D0(); virtual void d7_007574D0(); virtual void d8_007574D0(); virtual void d9_007574D0(); virtual void d10_007574D0(); virtual void d11_007574D0(); virtual void d12_007574D0(); virtual void m13(G94R_007574D0_007574D0 *); };
struct G94Z_007574D0_007574D0 { char p[0x14]; int zoom; };
extern int DAT_00b4c70c_007574D0;
extern int DAT_00b4c744_007574D0;
extern int DAT_00b4c748_007574D0;
void F007571D0_007574D0_007574D0(int z);
struct G94V_007574D0_007574D0 {
  char p[0xc]; G94S_007574D0_007574D0 s;
  void F756000_007574D0(G94R_007574D0_007574D0 *r);
  void F751C80_007574D0(G94Z_007574D0_007574D0 *z);
  void ChangeZoomLevel(G94Z_007574D0_007574D0 *z);
};
#pragma code_seg(".text$007574D0")
void G94V_007574D0_007574D0::ChangeZoomLevel(G94Z_007574D0_007574D0 *z)
{
    int zm = z->zoom;
    if (zm != DAT_00b4c70c_007574D0)
    {
        DAT_00b4c70c_007574D0 = zm;
        F007571D0_007574D0_007574D0(zm);
        G94R_007574D0_007574D0 r;
        r.t = 0;
        r.l = 0;
        r.r = DAT_00b4c744_007574D0;
        r.b = DAT_00b4c748_007574D0;
        s.m13((&r));
        F756000_007574D0(&r);
        F751C80_007574D0(z);
    }
}
#pragma code_seg()




