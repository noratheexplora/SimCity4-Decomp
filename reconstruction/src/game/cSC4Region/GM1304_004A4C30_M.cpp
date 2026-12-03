//@@block 004A4C30
void __cdecl FUN_0090cf63(void *p);
extern void* const gm1304_vt_a80810_4A4[];
struct Str_4A4C30 { void *p; ~Str_4A4C30() { if (p) FUN_0090cf63(p); } };
struct Obj_4A4C30 { const void *vt; Str_4A4C30 s; ~Obj_4A4C30() { vt = gm1304_vt_a80810_4A4; } };
struct IL_4A4C30 { void *h; ~IL_4A4C30(); };
struct Ini_4A4C30 { void *a; void *p; void Clr_8eba60(); ~Ini_4A4C30() { Clr_8eba60(); if (p) FUN_0090cf63(p); } };
struct C_4A4C30 {
    virtual void v0();
    char pad0[8];
    Obj_4A4C30 f0c;
    char pad1[0xc];
    Obj_4A4C30 f20;
    char pad2[0x18];
    IL_4A4C30 f40;
    Str_4A4C30 f44;
    char pad3[8];
    Ini_4A4C30 f50;
    ~C_4A4C30();
};
#pragma code_seg(".text$004A4C30")
C_4A4C30::~C_4A4C30()
{
}
#pragma code_seg()







