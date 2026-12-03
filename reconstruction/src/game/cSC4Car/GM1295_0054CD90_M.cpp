//@@block 0054CD90
struct S12 { int a; int b; int c; __forceinline S12(int x, int y, int z) { a = x; b = y; c = z; } __forceinline S12(const S12 &o) { a = o.a; b = o.b; c = o.c; } };
struct VB0 { virtual void v0(); };
struct VB4 { virtual void v4(); };
struct VB8 { virtual void v8(); };
struct VBc { virtual void vc(); int pad[4]; };
struct VB20 { virtual void v20(); int pad[5]; };
struct VB38 { virtual void v38(); };
struct cSC4Vehicle : VB0, VB4, VB8, VBc, VB20, VB38 { cSC4Vehicle(int n, S12 s); char pad[0x2b8 - 0x3c]; };
struct cS3DModelProcessor { cS3DModelProcessor(); char d[0x40]; };
struct cSC4ModelRegEffects { cSC4ModelRegEffects(); char d[4]; };
struct CarProc { int n; cS3DModelProcessor p; CarProc() : n(0) {} };
struct CarFx { int e; cSC4ModelRegEffects fx; CarFx() : e(0) {} };
struct cSC4Car : cSC4Vehicle {
    CarProc p2b8; CarProc p2fc; char pad340[0x18]; char f358, f359; int f35c, f360; CarFx fx364;
    cSC4Car();
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v20(); virtual void v38();
};
#pragma code_seg(".text$0054CD90")
cSC4Car::cSC4Car() : cSC4Vehicle(0, S12(0, 0, 0)), f358((char)0xff), f359((char)0xff), f35c(0), f360(0)
{
}
#pragma code_seg()









