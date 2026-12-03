extern "C" double sqrt(double); extern "C" double fabs(double);
#pragma intrinsic(sqrt,fabs)
struct G162V3_0056D530 { float x, y, z; };
struct G162Lot_0056D530 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void M15(G162V3_0056D530 *v);
};
struct G162City_0056D530 { virtual void a(); };
struct G162Mgr_0056D530 { void Done_0056cfe0(G162Lot_0056D530 *l, void *w); };
struct G162Cty_0056D530 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual void d35();
  virtual void d36();
  virtual void d37();
  virtual void d38();
  virtual void d39();
  virtual void d40();
  virtual void d41();
  virtual void d42();
  virtual void d43();
  virtual void d44();
  virtual void d45();
  virtual G162Mgr_0056D530 *M46();
};
extern G162Cty_0056D530 *DAT_00b43cec;
extern float DAT_00b22a80;
struct G162W_0056D530 {
  virtual void w0();
  virtual void w1();
  virtual void w2();
  virtual void w3();
  virtual void w4();
  virtual void w5();
  virtual void w6();
  virtual void w7();
  virtual void w8();
  virtual void w9();
  virtual void w10();
  virtual void w11();
  virtual void w12();
  virtual void w13();
  virtual void w14();
  virtual void w15();
  virtual void w16();
  virtual void w17();
  virtual void w18();
  virtual void w19();
  virtual void w20();
  virtual void w21();
  virtual void w22();
  virtual void w23();
  virtual void w24();
  virtual void w25();
  virtual void w26();
  virtual void w27();
  virtual void w28();
  virtual void w29();
  virtual void Vt30(unsigned a, int b);
  char pad[0x40 - 4]; float px, py, pz; char pad1[0x24c - 0x4c]; G162Lot_0056D530 *lot; char pad2[0x274-0x250]; bool f274;
  char pad3[0x2b0 - 0x275]; bool f2b0; char pad4[0x3d4 - 0x2b1]; float thr;
  void F();
};
#pragma code_seg(".text$0056D530")
void G162W_0056D530::F()
{
    if (lot && f274) {
        G162V3_0056D530 v; v.x = DAT_00b22a80; v.y = DAT_00b22a80; v.z = DAT_00b22a80;
        lot->M15(&v);
        float dx = px - v.x, dy = py - v.y, dz = pz - v.z;
        float d = (float)fabs((float)sqrt(dx*dx + dy*dy + dz*dz));
        if (d > thr) {
            G162Mgr_0056D530 *m = DAT_00b43cec->M46();
            f2b0 = false;
            if (m) {
                m->Done_0056cfe0(lot, this);
                f274 = false;
                Vt30(0x10000000, 0);
            }
        }
    }
}
#pragma code_seg()
