//@@block 004BA7D0
#include <string>
struct cRZStr_4BA7D0 : public std::string {
  virtual ~cRZStr_4BA7D0() {}
  unsigned rc;
  cRZStr_4BA7D0() : rc(0) {}
};
struct cSC4ViewInputControl { cSC4ViewInputControl(); virtual void v0(); char pad[0x24]; };
struct VICD_B28 { virtual void b0(); };
struct cRZTimer { cRZTimer(int n); char d[0x1c]; };
extern int DAT_00b21800;
struct cSC4ViewInputControlDispatch : cSC4ViewInputControl, VICD_B28 {
  int f2c; bool f30; int f34; int f38; int f3c; cRZTimer t40; int f5c; cRZStr_4BA7D0 s60; bool f74; int f78; int f7c, f80, f84;
  cSC4ViewInputControlDispatch(int a);
  virtual void v0(); virtual void b0();
};
#pragma code_seg(".text$004BA7D0")
cSC4ViewInputControlDispatch::cSC4ViewInputControlDispatch(int a)
  : f2c(a), f30(false), f34(0), f38(0), t40(4), f5c(0), f74(false), f78(0),
    f7c(DAT_00b21800), f80(DAT_00b21800), f84(DAT_00b21800)
{
}
#pragma code_seg()




