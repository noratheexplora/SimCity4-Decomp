//@@block 004ADC20
typedef unsigned int uint;
extern uint DAT_00b217e0;
extern char P_a, P_b, P_c, P_d, P_e, P_f;
void __fastcall FUN_005e9220(void *p);
struct G1266I_004ADC20 { virtual void a0() = 0; };
struct G1266B0_004ADC20 { virtual void b0(); };
struct G1266B1_004ADC20 { virtual void b1(); };
struct G1266B2_004ADC20 { virtual void b2(); int m[4]; };
struct G1266B3_004ADC20 { virtual void b3(); int m24; uint type; int m2c, m30, m34; };
struct cSC4Occupant_004ADC20 : G1266B0_004ADC20, G1266B1_004ADC20, G1266B2_004ADC20, G1266B3_004ADC20 { cSC4Occupant_004ADC20(); };
struct G1266Z_004ADC20 { int v; G1266Z_004ADC20() : v(0) {} };
struct G1266C_004ADC20 { char v; G1266C_004ADC20() : v(0) {} };
struct G1266G_004ADC20 { uint v; G1266G_004ADC20() : v(DAT_00b217e0) {} };
struct cSC4ToxicOccupant_004ADC20 : G1266I_004ADC20, cSC4Occupant_004ADC20
{
  cSC4ToxicOccupant_004ADC20();
  virtual void a0();
  virtual void b0();
  virtual void b1();
  virtual void b2();
  virtual void b3();
  G1266Z_004ADC20 f38, f3c;
  int f40, f44;
  G1266C_004ADC20 f48;
  G1266Z_004ADC20 f4c;
  G1266G_004ADC20 f50, f54, f58;
};
#pragma code_seg(".text$004ADC20")
cSC4ToxicOccupant_004ADC20::cSC4ToxicOccupant_004ADC20()
{
  type = 0xabf98cb4;
}







