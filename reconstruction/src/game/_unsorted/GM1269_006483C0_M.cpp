//@@block 006483C0
extern char vt_aa962c_6483c0[], vt_aa1f38_6483c0[], vt_aa9578_6483c0[], vt_aa955c_6483c0[], vt_aa94f8_6483c0[], vt_aa94e0_6483c0[], vt_aa94d0_6483c0[], vt_aa94cc_6483c0[], vt_aa9480_6483c0[];
struct UOcc_6483c0 { UOcc_6483c0* Ctor(int md); };
struct C_6483c0 : UOcc_6483c0 {
    void* v0; void* v4; void* v8; char pc[0x10]; void* v1c; char p20[0x14]; void* v34; void* v38; int* vbptr;
    C_6483c0* Ctor(int md);
};
#pragma code_seg(".text$006483C0")
C_6483c0* C_6483c0::Ctor(int md)
{
    if (md) {
        vbptr = (int*)vt_aa962c_6483c0;
        *(void**)((char*)this + 0x24c) = vt_aa1f38_6483c0;
    }
    UOcc_6483c0::Ctor(0);
    v0 = vt_aa9578_6483c0;
    v4 = vt_aa955c_6483c0;
    v8 = vt_aa94f8_6483c0;
    v1c = vt_aa94e0_6483c0;
    v34 = vt_aa94d0_6483c0;
    v38 = vt_aa94cc_6483c0;
    *(void**)((char*)this + vbptr[1] + 0x3c) = vt_aa9480_6483c0;
    int o = vbptr[1];
    *(int*)((char*)this + o + 0x38) = o - 0x210;
    return this;
}
#pragma code_seg()




