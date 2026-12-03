//@@block 00420B70
struct __declspec(novtable) IA_00420B70 { virtual void a0(); };
struct IB_00420B70 { virtual void b0(); };
struct R913_00420B70 { R913_00420B70(int seed); char pad[0x18]; };
struct S8_00420B70 {
    int f8; char fc; char fd; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c;
    int f30; int f34; int f38; short f3c; short f3e; int f40;
    S8_00420B70() : f8(0), fc(0), fd(0), f10(0), f14(0), f18(0), f1c(0), f20(0), f24(0), f28(0), f2c(0),
      f30(0), f34(0), f38(0), f3c(0), f3e(0), f40(0) {}
};
struct cSC4AdvisorUIImageWinProc : IA_00420B70, IB_00420B70 {
    S8_00420B70 s8; int f44;
    char pad48[0xc8 - 0x48];
    int fc8; int fcc; int fd0; int fd4;
    R913_00420B70 rng;
    int ff0;
    cSC4AdvisorUIImageWinProc(int a);
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$00420B70")
cSC4AdvisorUIImageWinProc::cSC4AdvisorUIImageWinProc(int a)
    : f44(a), fc8(0), fcc(0), fd0(0), rng(-1)
{
    ff0 = 0;
}
#pragma code_seg()



