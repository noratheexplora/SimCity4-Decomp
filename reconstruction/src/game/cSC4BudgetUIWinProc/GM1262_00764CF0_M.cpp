//@@block 00764CF0
struct G127_B_00764CF0;
struct G127_C_00764CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual struct G127_B_00764CF0 *vc();
};
struct G127_X_00764CF0;
struct G127_B_00764CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual struct G127_X_00764CF0 *v2c();
};
struct G127_W_00764CF0;
struct G127_X_00764CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual struct G127_W_00764CF0 *v8c(unsigned id);
};
struct G127_W_00764CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110(int a, int b);
};
struct G127_S_00764CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24(int a, void *w, int c);
};
struct G127_T_00764CF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
};
extern G127_T_00764CF0 *DAT_00b43d5c;
G127_S_00764CF0 *__cdecl GetServer_00913c46();
struct G127_V_00764CF0 { int first, last; void Erase_00a647f0(int a, int b); void clear() { Erase_00a647f0(first, last); } };
struct G127_BU_00764CF0 {
    char pad[0x10];
    G127_C_00764CF0 *c;
    char pad2[0x1c - 0x14];
    G127_V_00764CF0 v;
    void RemoveLoanWindow();
};
#pragma code_seg(".text$00764CF0")
void G127_BU_00764CF0::RemoveLoanWindow()
{
    G127_W_00764CF0 *w = c->vc()->v2c()->v8c(0xca4c332d);
    w->v110(1, 0);
    GetServer_00913c46()->v24(0xf, w, 0);
    v.clear();
    DAT_00b43d5c->v34();
}
#pragma code_seg()






