//@@block 00652C30
extern char vt_aaa23c_652c30[], vt_aa1f38_652c30[], vt_aaa188_652c30[], vt_aaa16c_652c30[], vt_aaa108_652c30[], vt_aaa0f0_652c30[], vt_aaa0e0_652c30[], vt_aaa0dc_652c30[], vt_aaa090_652c30[];
struct UOcc_652c30 { UOcc_652c30* Ctor(int md); };
struct C_652c30 : UOcc_652c30 {
    void* v0; void* v4; void* v8; char pc[0x10]; void* v1c; char p20[0x14]; void* v34; void* v38; int* vbptr;
    C_652c30* Ctor(int md);
};
#pragma code_seg(".text$00652C30")
C_652c30* C_652c30::Ctor(int md)
{
    if (md) {
        vbptr = (int*)vt_aaa23c_652c30;
        *(void**)((char*)this + 0x24c) = vt_aa1f38_652c30;
    }
    UOcc_652c30::Ctor(0);
    v0 = vt_aaa188_652c30;
    v4 = vt_aaa16c_652c30;
    v8 = vt_aaa108_652c30;
    v1c = vt_aaa0f0_652c30;
    v34 = vt_aaa0e0_652c30;
    v38 = vt_aaa0dc_652c30;
    *(void**)((char*)this + vbptr[1] + 0x3c) = vt_aaa090_652c30;
    int o = vbptr[1];
    *(int*)((char*)this + o + 0x38) = o - 0x210;
    return this;
}
#pragma code_seg()




