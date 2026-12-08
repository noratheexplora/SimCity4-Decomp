struct Timer2 { int d[6]; Timer2(int); };
struct Cmd { int d[3]; Cmd(); char Set(void*, int); };
extern char DAT_00ab8b88[];
struct Win_7B { char d[0xd4]; Win_7B(); virtual void w0(); void FUN_0099db6b(int, int); };
struct IA_7B { virtual void a0(); };
struct IB_7B { virtual void b0(); };
struct Ref_7B { void* p; Ref_7B() : p(0) {} };
struct Vec_7B { void* b; void* e; void* c; Vec_7B() : b(0), e(0), c(0) {} };
#pragma code_seg(".text$007B0C00")
struct RegionScr : Win_7B, IA_7B, IB_7B {
    Ref_7B r38, r39, r3a; Ref_7B a3b[3]; Ref_7B a3e[3]; Ref_7B r41, r42; Cmd f10c; Vec_7B v;
    Ref_7B a49[12];
    Ref_7B r55, r56, r57, r58, r59, r5a, r5b, r5c, r5d;
    int f178, f17c, f180, f184, f188, f18c, f190, f194;
    int f198, f19c; char f1a0, f1a1, f1a2; int f1a4, f1a8, f1ac, f1b0, f1b4;
    Timer2 f1b8, f1d0; int f1e8; float f1ec, f1f0; int f1f4, f1f8; char f1fc, f1fd;
    virtual void w0(); virtual void a0(); virtual void b0();
    RegionScr();
};
RegionScr::RegionScr() : 
  f178(0), f17c(0), f180(0), f184(0), f188(0), f18c(0), f190(0), f194(0),
  f198(0x96), f19c(0x96), f1a0(0), f1a1((char)0x80), f1a2(0x40), f1a4(0), f1a8(1), f1b0(0x808080), f1b4(0xffff00),
  f1b8(4), f1d0(4), f1e8(0), f1ec(5.0f), f1f0(1200.0f), f1f4(0), f1f8(0), f1fc(0), f1fd(0)
{
    FUN_0099db6b(0x200000, 1);
    FUN_0099db6b(0x10000, 0);
    *(int*)((char*)this + 0x10) = 0xea659793;
    f10c.Set(DAT_00ab8b88, 0x11);
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// improves: 007B0C00
