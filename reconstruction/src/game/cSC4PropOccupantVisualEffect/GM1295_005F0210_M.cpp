//@@block 005F0210
typedef unsigned char undefined;
extern undefined PTR_PTR_00aa47ac, PTR_FUN_00aa4ed8, PTR_FUN_00aa4e78, PTR_FUN_00aa4e68, PTR_FUN_00aa4de0, PTR_FUN_00aa4dc4, PTR_FUN_00aa4d60, PTR_FUN_00aa4d4c, PTR_FUN_00a80810;
void __fastcall FUN_005ee050(unsigned*);
void* FUN_0090cf54(unsigned);
#include <string>
#include <vector>
struct cRZStr_5F0210 : public std::string {
  virtual ~cRZStr_5F0210() {}
  unsigned rc;
  cRZStr_5F0210() : rc(0) {}
};
struct P6c_5F0210 { void *p; P6c_5F0210() : p(0) {} };
struct PVE_B0 { virtual void a0(); };
struct PO_0 { virtual void p0(); };
struct PO_4 { virtual void p4(); };
struct PO_8 { virtual void p8(); };
struct PO_c { virtual void pc(); };
struct PO_10 { virtual void p10(); int pad[4]; };
struct PO_24 { virtual void p24(); };
struct cSC4PropOccupant : PO_0, PO_4, PO_8, PO_c, PO_10, PO_24 { cSC4PropOccupant(); char pad[0x68 - 0x28]; };
struct cSC4PropOccupantVisualEffect : PVE_B0, cSC4PropOccupant {
  P6c_5F0210 f6c; cRZStr_5F0210 s70; int f84, f88, f8c; bool f90; bool f91;
  cSC4PropOccupantVisualEffect();
  virtual void a0(); virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc(); virtual void p10(); virtual void p24();
};
#pragma code_seg(".text$005F0210")
cSC4PropOccupantVisualEffect::cSC4PropOccupantVisualEffect() : f84(0), f88(0), f8c(0), f90(false), f91(true)
{
}
#pragma code_seg()





