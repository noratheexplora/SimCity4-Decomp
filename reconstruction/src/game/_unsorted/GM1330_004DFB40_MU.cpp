//@@block 004DFB40
void FUN_0090cf63_004DFB40(void *);
void FUN_005e5620_004DFB40(void *);
struct Y1_004DFB40_004DFB40 { void FUN_00932ec8_004DFB40(); };
struct Y2_004DFB40_004DFB40 { void FUN_00920811_004DFB40(); };
struct Y3_004DFB40_004DFB40 { void FUN_004de9d0_004DFB40(); };
struct Y4_004DFB40_004DFB40 { void FUN_00930b02_004DFB40(); };
struct S_004DFB40_004DFB40 {
    int f[0x20];
    void F_004DFB40();
};
extern void* const gm1330_vt_a80810_DFB_004DFB40[];
extern void* const gm1330_vt_a92ec0_DFB_004DFB40[];
extern void* const gm1330_vt_a92eb8_DFB_004DFB40[];
struct Str_DFB40_004DFB40 { void *p; ~Str_DFB40_004DFB40() { if (p) FUN_0090cf63_004DFB40(p); } };
struct Obj_DFB40_004DFB40 { const void *vt; Str_DFB40_004DFB40 s; ~Obj_DFB40_004DFB40() { vt = gm1330_vt_a80810_DFB_004DFB40; } };
struct M0c_DFB40_004DFB40 { ~M0c_DFB40_004DFB40(); char d[0x20]; };
struct M40_DFB40_004DFB40 { void *p; int x; void Destroy_4de9d0_004DFB40(); ~M40_DFB40_004DFB40() { Destroy_4de9d0_004DFB40(); if (p) FUN_0090cf63_004DFB40(p); } };
struct M74_DFB40_004DFB40 { ~M74_DFB40_004DFB40(); int a, b; };
struct M7c_DFB40_004DFB40 { ~M7c_DFB40_004DFB40(); int a; };
struct C_004DFB40_004DFB40 {
    const void *vt0;
    const void *vt4;
    int f8;
    M0c_DFB40_004DFB40 m0c;
    Obj_DFB40_004DFB40 m2c;
    char pad0[0xc];
    M40_DFB40_004DFB40 m40;
    Obj_DFB40_004DFB40 m48;
    char pad1[0xc];
    Obj_DFB40_004DFB40 m5c;
    char pad2[0xc];
    void *p70;
    M74_DFB40_004DFB40 m74;
    M7c_DFB40_004DFB40 m7c;
    ~C_004DFB40_004DFB40();
};
#pragma code_seg(".text$004DFB40")
C_004DFB40_004DFB40::~C_004DFB40_004DFB40()
{
    vt0 = gm1330_vt_a92ec0_DFB_004DFB40;
    vt4 = gm1330_vt_a92eb8_DFB_004DFB40;
    FUN_005e5620_004DFB40(p70);
}
#pragma code_seg()






