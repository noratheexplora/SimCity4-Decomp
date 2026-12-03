//@@block 004DAE80
#include <string>
#include <set>
struct gm1224_VIC_004DAE80 { virtual void v0_004DAE80(); int f04, f08; unsigned f0c; unsigned f10; int pad14[5]; gm1224_VIC_004DAE80(); };
struct gm1224_MT_004DAE80 { virtual void m0_004DAE80(); };
struct __declspec(novtable) gm1224_IStr_004DAE80 { virtual void s0_004DAE80(); };
struct gm1224_RZS_004DAE80 : gm1224_IStr_004DAE80, std::string { int refCount; gm1224_RZS_004DAE80() : refCount(0) {} virtual void s0_004DAE80(); };
struct gm1224_LGH_004DAE80 { int a; gm1224_LGH_004DAE80(); };
extern unsigned DAT_00a92c40_004DAE80[];
struct gm1224_Zone_004DAE80 : gm1224_VIC_004DAE80, gm1224_MT_004DAE80
{
    int f2c_004DAE80, f30, f34, f38;
    int f3c_004DAE80;
    char f40;
    int f44_004DAE80, f48_004DAE80, f4c_004DAE80, f50, f54, f58, f5c_004DAE80, f60_004DAE80, f64_004DAE80, f68_004DAE80, f6c_004DAE80;
    gm1224_RZS_004DAE80 s70;
    std::set<int> m84;
    gm1224_LGH_004DAE80 g90;
    struct F94_004DAE80 { int v; F94_004DAE80() : v(0) {} } f94;
    gm1224_Zone_004DAE80(int p);
    void v0_004DAE80();
    void m0_004DAE80();
};
#pragma code_seg(".text$004DAE80")
gm1224_Zone_004DAE80::gm1224_Zone_004DAE80(int p)
    : f2c_004DAE80(0), f30(0), f34(0), f38(0), f3c_004DAE80(p), f40(0),
      f44_004DAE80(0), f48_004DAE80(0), f4c_004DAE80(0), f50(0), f54(0), f58(0), f5c_004DAE80(0), f60_004DAE80(0), f64_004DAE80(0), f68_004DAE80(0), f6c_004DAE80(0)
{

    f0c = 0xa766c101;
    f10 = DAT_00a92c40_004DAE80[f3c_004DAE80];
}
#pragma code_seg()


