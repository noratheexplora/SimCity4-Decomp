//@@block 006530B0
extern char vt_aaa588_6530b0[], vt_aa1f38_6530b0[], vt_aaa3c8_6530b0[], vt_aaa340_6530b0[], vt_aaa324_6530b0[], vt_aaa2c0_6530b0[], vt_aaa2a8_6530b0[], vt_aaa2a4_6530b0[], vt_aaa258_6530b0[];
struct UOcc_6530b0 { UOcc_6530b0* Ctor(int md); };
struct C_6530b0 : UOcc_6530b0 {
    void* v0; void* v4; void* v8; void* vc; char p10[0x10]; void* v20; char p24[0x14]; void* v38; int* vbptr;
    C_6530b0* Ctor(int md);
};
#pragma code_seg(".text$006530B0")
C_6530b0* C_6530b0::Ctor(int md)
{
    if (md) {
        vbptr = (int*)vt_aaa588_6530b0;
        *(void**)((char*)this + 0x2d4) = vt_aa1f38_6530b0;
    }
    UOcc_6530b0::Ctor(0);
    v0 = vt_aaa3c8_6530b0;
    v4 = vt_aaa340_6530b0;
    v8 = vt_aaa324_6530b0;
    vc = vt_aaa2c0_6530b0;
    v20 = vt_aaa2a8_6530b0;
    v38 = vt_aaa2a4_6530b0;
    *(void**)((char*)this + vbptr[1] + 0x3c) = vt_aaa258_6530b0;
    int o = vbptr[1];
    *(int*)((char*)this + o + 0x38) = o - 0x298;
    return this;
}
#pragma code_seg()




