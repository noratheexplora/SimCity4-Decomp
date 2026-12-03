//@@block 007E4DE0
#include <string>
struct gm1213_B67 { void Ctor(int); };
extern char DAT_00abbffc[], DAT_00abbff4[], PTR_PTR_00a80700[], PTR_PTR_00a9f7dc[], PTR_PTR_00a9f7d0[];
extern char PTR_FUN_00abbfec[], PTR_FUN_00abbfe0[], PTR_FUN_00abbfac[], PTR_FUN_00a80810[];
struct gm1213_RZSa {
    void *vt;
    std::string s;
    int rc;
    gm1213_RZSa() { vt = PTR_FUN_00a80810; rc = 0; }
};
struct gm1213_RZSb {
    void *vt;
    std::string s;
    int rc;
    gm1213_RZSb() { rc = 0; vt = PTR_FUN_00a80810; }
};
struct gm1213_Pre7E {
    int w[0xcc / 4];
    __forceinline gm1213_Pre7E(int flag)
    {
        int *p = w;
        if (flag != 0)
        {
            *(volatile int *)(p + 1) = (int)DAT_00abbffc;
            p[0x41] = (int)DAT_00abbff4;
            *(volatile int *)(p + 0x3e) = (int)PTR_PTR_00a80700;
            p[0x40] = (int)PTR_PTR_00a9f7dc;
            *(int *)((char *)p + *(int *)(*(volatile int *)(p + 0x41) + 4) + 0x104) = (int)PTR_PTR_00a9f7d0;
        }
        ((gm1213_B67 *)p)->Ctor(0);
        p[0] = (int)PTR_FUN_00abbfec;
        *(int *)((char *)p + *(int *)(p[1] + 4) + 4) = (int)PTR_FUN_00abbfe0;
        *(int *)((char *)p + *(int *)(p[1] + 8) + 4) = (int)PTR_FUN_00abbfac;
        *(int *)((char *)p + *(int *)(p[1] + 4)) = *(int *)(p[1] + 4) - 0xf4;
        *(int *)((char *)p + *(int *)(p[1] + 8)) = *(int *)(p[1] + 8) - 0xfc;
        p[0x24] = 0;
        p[0x25] = 0;
        p[0x26] = 0;
        p[0x27] = 0;
        p[0x28] = 0;
        p[0x29] = 0;
        p[0x2a] = 0;
        p[0x2b] = 0;
        p[0x2c] = 0;
        p[0x2f] = 0;
        p[0x30] = 0;
        p[0x31] = 0;
    }
};
struct gm1213_Obj7E : gm1213_Pre7E {
    gm1213_RZSa a;          // 0xcc
    gm1213_RZSb b;          // 0xe0
    int rest[8];
    gm1213_Obj7E(int flag);
};
#pragma code_seg(".text$007E4DE0")
gm1213_Obj7E::gm1213_Obj7E(int flag) : gm1213_Pre7E(flag)
{
}
#pragma code_seg()

