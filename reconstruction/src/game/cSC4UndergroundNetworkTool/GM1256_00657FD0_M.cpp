//@@block 00657FD0
#include <list>
struct gm1256_P0_657FD0 { virtual void a0(); };
struct gm1256_P4_657FD0 { virtual void b0(); char pad[0x368 - 8]; };
struct gm1256_B_657FD0 : gm1256_P0_657FD0, gm1256_P4_657FD0 { gm1256_B_657FD0(int a); };
struct gm1256_T_657FD0 : gm1256_B_657FD0 {
    char b368;
    int pad36c[6];
    std::list<int> l384;
    std::list<int> l388;
    gm1256_T_657FD0(int a);
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$00657FD0")
gm1256_T_657FD0::gm1256_T_657FD0(int a) : gm1256_B_657FD0(a), b368(0)
{
}
#pragma code_seg()
