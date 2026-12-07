//@@block 0044B690
#include <string>
struct __declspec(novtable) ZIS_0044B690_0044B690 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0044B690_0044B690 : public ZIS_0044B690_0044B690, public std::string {
public:
    virtual ~ZRS_0044B690_0044B690() {}
    unsigned refCount;
};
extern char g_a86c2c_0044B690[]; extern char g_a86c1c_0044B690[]; extern char g_a86c0c_0044B690[]; extern char g_a86af0_0044B690[];
extern char g_a86abc_0044B690[]; extern char g_a86aa4_0044B690[]; extern char g_a86a68_0044B690[];
struct Rel_0044B690_0044B690 { virtual void s0_0044B690(); virtual void s1(); virtual void Release(); };
struct M648_0044B690_0044B690 { void *vt; char pad[0x18]; ~M648_0044B690_0044B690(); };
struct M5C0_0044B690_0044B690 { char pad[0x2c]; ~M5C0_0044B690_0044B690(); };
struct M565_0044B690_0044B690 { char pad[8]; ~M565_0044B690_0044B690(); };
struct MA6D_0044B690_0044B690 { char pad[0x18]; ~MA6D_0044B690_0044B690(); };
struct M91E_0044B690_0044B690 { char pad[0x1c]; ~M91E_0044B690_0044B690(); };
struct M4B7_0044B690_0044B690 { char pad[0x1c]; ~M4B7_0044B690_0044B690(); };
struct Base10_0044B690_0044B690 { void *vt; void *vt14; char pad[0x14]; void *vt2c; char pad2[0x34]; ~Base10_0044B690_0044B690(); };
#define AR_0044B690(T) struct T { Rel_0044B690_0044B690 *p; ~T() { if (p) p->Release(); } }
AR_0044B690(ARef_0044B690);
struct C0044B690_0044B690 {
    void *vt0, *vt4, *vt8, *vtc;
    Base10_0044B690_0044B690 base;
    ZRS_0044B690_0044B690 s0_0044B690, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16, s17;
    M4B7_0044B690_0044B690 m1cc;
    M91E_0044B690_0044B690 m1e8;
    char pad204[0x320 - 0x204];
    MA6D_0044B690_0044B690 m320; char p338[8];
    MA6D_0044B690_0044B690 m340; char p358[8];
    MA6D_0044B690_0044B690 m360;
    MA6D_0044B690_0044B690 m378;
    MA6D_0044B690_0044B690 m390;
    char p3a8[0x5b4 - 0x3a8];
    ARef_0044B690 r5b4;
    char p5b8[0x5cc - 0x5b8];
    M565_0044B690_0044B690 m5cc;
    M5C0_0044B690_0044B690 m5d4;
    M5C0_0044B690_0044B690 m600; int p62c;
    ARef_0044B690 r630, r634, r638, r63c, r640, r644;
    M648_0044B690_0044B690 m648;
    ARef_0044B690 r664;
    ~C0044B690_0044B690();
};
#pragma code_seg(".text$0044B690")
C0044B690_0044B690::~C0044B690_0044B690()
{
    vt0 = g_a86c2c_0044B690; vt4 = g_a86c1c_0044B690; vt8 = g_a86c0c_0044B690; vtc = g_a86af0_0044B690;
    base.vt = g_a86abc_0044B690; base.vt14 = g_a86aa4_0044B690; base.vt2c = g_a86a68_0044B690;
    ((Rel_0044B690_0044B690 *)&m648)->Release();
}
#pragma code_seg()
// submitted: wave25-a; model claude-opus-5-5
