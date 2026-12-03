//@@block 006788B0
#include <string>
#include <map>
#include <vector>
#include <hash_map>
extern char DAT_00aaeb1c[], DAT_00aaeb14[], PTR_PTR_00a80700[], PTR_PTR_00a9f7dc[], PTR_PTR_00a9f7d0_006788B0[];
extern char PTR_FUN_00aaeb0c[], PTR_FUN_00aaeb00[], PTR_FUN_00aaeacc[], PTR_FUN_00a80810_006788B0[];
struct gm1314_RZS_006788B0 {
    void *vt;
    std::string s;
    int rc;
    gm1314_RZS_006788B0() { vt = PTR_FUN_00a80810_006788B0; rc = 0; }
};
struct gm1314_S20_006788B0 { int a[5]; };
struct gm1314_Z6_006788B0 { int a[6]; gm1314_Z6_006788B0() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; } };
struct gm1314_Z3_006788B0 { int a[3]; gm1314_Z3_006788B0() { a[0] = 0; a[1] = 0; a[2] = 0; } };
struct gm1314_Pre67_006788B0 {
    int w[4];
    __forceinline gm1314_Pre67_006788B0(int flag)
    {
        int *p = w;
        if (flag != 0)
        {
            *(volatile int *)(p + 1) = (int)DAT_00aaeb1c;
            p[0x27] = (int)DAT_00aaeb14;
            *(volatile int *)(p + 0x24) = (int)PTR_PTR_00a80700;
            p[0x26] = (int)PTR_PTR_00a9f7dc;
            *(int *)((char *)p + *(int *)(*(volatile int *)(p + 0x27) + 4) + 0x9c) = (int)PTR_PTR_00a9f7d0_006788B0;
        }
        p[0] = (int)PTR_FUN_00aaeb0c;
        *(int *)((char *)p + *(int *)(p[1] + 4) + 4) = (int)PTR_FUN_00aaeb00;
        *(int *)((char *)p + *(int *)(p[1] + 8) + 4) = (int)PTR_FUN_00aaeacc;
        *(int *)((char *)p + *(int *)(p[1] + 4)) = *(int *)(p[1] + 4) - 0x8c;
        *(int *)((char *)p + *(int *)(p[1] + 8)) = *(int *)(p[1] + 8) - 0x94;
        p[2] = 0;
        p[3] = 1;
    }
};
struct gm1314_Obj67_006788B0 : gm1314_Pre67_006788B0 {
    std::hash_map<long, long> h10;          // 0x10
    gm1314_Z6_006788B0 z24;                          // 0x24
    std::map<long, gm1314_S20_006788B0> m3c;         // 0x3c
    std::vector<long> v48;                  // 0x48
    gm1314_RZS_006788B0 s54;                         // 0x54
    int f68_006788B0;                                // 0x68
    std::hash_map<long, long> h6c;          // 0x6c
    gm1314_Z3_006788B0 z80;                          // 0x80
    gm1314_Obj67_006788B0(int flag);
};
#pragma code_seg(".text$006788B0")
gm1314_Obj67_006788B0::gm1314_Obj67_006788B0(int flag) : gm1314_Pre67_006788B0(flag), f68_006788B0(0)
{
}
#pragma code_seg()

