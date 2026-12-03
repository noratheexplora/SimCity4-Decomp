//@@block 006488F0
extern char vt_aa9970_6488f0[], vt_aa1f38_6488f0[], vt_aa97b8_6488f0[], vt_aa9730_6488f0[], vt_aa9714_6488f0[], vt_aa96b0_6488f0[], vt_aa9698_6488f0[], vt_aa9694_6488f0[], vt_aa9648_6488f0[];
struct UOcc_6488f0 { UOcc_6488f0* Ctor(int md); };
struct C_6488f0 : UOcc_6488f0 {
    void* v0; void* v4; void* v8; void* vc; char p10[0x10]; void* v20; char p24[0x14]; void* v38; int* vbptr;
    char p40[0x270 - 0x40]; int f270;
    C_6488f0* Ctor(int md);
};
#pragma code_seg(".text$006488F0")
C_6488f0* C_6488f0::Ctor(int md)
{
    if (md) {
        vbptr = (int*)vt_aa9970_6488f0;
        *(void**)((char*)this + 0x27c) = vt_aa1f38_6488f0;
    }
    UOcc_6488f0::Ctor(0);
    v0 = vt_aa97b8_6488f0;
    v4 = vt_aa9730_6488f0;
    v8 = vt_aa9714_6488f0;
    vc = vt_aa96b0_6488f0;
    v20 = vt_aa9698_6488f0;
    v38 = vt_aa9694_6488f0;
    *(void**)((char*)this + vbptr[1] + 0x3c) = vt_aa9648_6488f0;
    int o = vbptr[1];
    *(int*)((char*)this + o + 0x38) = o - 0x240;
    f270 = 0;
    return this;
}
#pragma code_seg()
