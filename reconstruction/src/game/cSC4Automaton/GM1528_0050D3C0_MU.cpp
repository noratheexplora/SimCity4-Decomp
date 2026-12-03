//@@block 0050D3C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
struct G50_B_0050D3C0 { V1 V1 virtual void Release(); };
struct G50_D_0050D3C0 : virtual G50_B_0050D3C0 { virtual void g(); };
struct G50_E_0050D3C0 { int a, b, c; G50_E_0050D3C0& operator=(const G50_E_0050D3C0& o) { a = o.a; b = o.b; c = o.c; return *this; } };
struct G50_Proc_0050D3C0 { char SetModel(int); };
struct G50_Occ_0050D3C0 {
    V64 V4 V1 V1 V1 virtual void F11c_0050D3C0(int); V16 V16 V1 V1 virtual void F1a8_0050D3C0();
    char p0[0x33 - 4]; unsigned char f33; char p1[0xc0 - 0x34]; std::vector<G50_E_0050D3C0> c; char p2[0x110 - 0xcc];
    std::vector<G50_D_0050D3C0*> v; char p3[0x12c - 0x11c]; G50_Proc_0050D3C0 m12c;
    bool Reset();
};
#pragma code_seg(".text$0050D3C0")
bool G50_Occ_0050D3C0::Reset()
{
    if (f33 & 2)
        F11c_0050D3C0(0);
    m12c.SetModel(0);
    for (std::vector<G50_D_0050D3C0*>::iterator it = v.begin(); it != v.end(); ++it)
    {
        if (*it)
            (*it)->Release();
    }
    v.clear(); // KEEP-WORSE: draft returned before clearing the second vector
    c.clear();
    F1a8_0050D3C0();
    return true;
}
#pragma code_seg()




