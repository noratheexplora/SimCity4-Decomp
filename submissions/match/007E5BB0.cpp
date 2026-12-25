struct cRZRect { int left, top, right, bottom; };
void *__cdecl G20NewArray(unsigned size);   // 0x005E55E0
class cSC4ProgressScreen
{
public:
    cSC4ProgressScreen(const cRZRect &area, bool flag);   // 0x00776F90
    void *operator new(unsigned size) { return G20NewArray(size); }
    virtual void vfn_0x00();
    virtual unsigned AddRef();
    void Init();   // 0x007778D0
    char pad_0x4[0xc0 - 4];
};
#define V1(n) virtual void vfn_##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)
struct cGZWin {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f)
    virtual const cRZRect &GetArea();   // 0xc0
};
struct cSC4View3DWinBase { virtual void vfn_0x00(); char pad_0x4[0xc - 4]; };
struct cSC4View3DWin : cSC4View3DWinBase, cGZWin {
    char pad_0x10[0x404 - 0x10];
    cSC4ProgressScreen *progressScreen;   // +0x404
    void CreateProgressScreen(bool flag);
};
#pragma code_seg(".text$007E5BB0")
void cSC4View3DWin::CreateProgressScreen(bool flag)
{
    progressScreen = new cSC4ProgressScreen(GetArea(), flag);
    progressScreen->AddRef();
    progressScreen->Init();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
