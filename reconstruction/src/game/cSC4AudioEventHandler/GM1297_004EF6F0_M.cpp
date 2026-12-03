//@@block 004EF6F0
#include <vector>
#include <list>
struct FW_4EFr { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual bool GetSystemService(unsigned, unsigned, void**); };
FW_4EFr* FUN_008793ec();
template <unsigned A, unsigned B> struct SSP_4EFr {
    void* p;
    __forceinline SSP_4EFr() : p(0) { FW_4EFr* f = FUN_008793ec(); if (f) f->GetSystemService(A, B, &p); }
};
struct Timer_4EFr { int d[6]; Timer_4EFr(int); };
struct __declspec(novtable) I0_4EFr { virtual void i0() = 0; };
struct B1_4EFr { virtual void b1(); };
struct B2_4EFr { virtual void b2(); };
struct B3_4EFr { virtual void b3(); };
struct C_4EFr : I0_4EFr, B1_4EFr, B2_4EFr, B3_4EFr {
    SSP_4EFr<0x1d07b39f, 0xe0510260> m10;
    SSP_4EFr<0x23cecba0, 0x106077d2> m14;
    int m18;
    bool m1c;
    std::vector<int> m20;
    std::list<int> m2c;
    Timer_4EFr m30;
    int m48;
    C_4EFr();
    virtual void i0(); virtual void b1(); virtual void b2(); virtual void b3();
};
#pragma code_seg(".text$004EF6F0")
C_4EFr::C_4EFr() : m18(0), m1c(false), m30(4), m48(0)
{
}
#pragma code_seg()



