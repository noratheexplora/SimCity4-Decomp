struct G123_Svc_0074FE40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68();
    virtual void Reg(void (__cdecl *cb)(), int x);
};
struct G123_Obj_0074FE40 { virtual void v0(); virtual void AddRef(); };
extern bool DAT_00b4bc3c;
extern G123_Svc_0074FE40 *DAT_00b43c94;
extern G123_Obj_0074FE40 *DAT_00b43ca8;
extern G123_Obj_0074FE40 *DAT_00b4bc40;
void __cdecl G123_Cb_0074FC20();
void __cdecl G123_A_0074F410();
void __cdecl G123_B_0074DC30();
void __cdecl G123_C_0074B6A0();
void __cdecl G123_D_0074FDC0();
#pragma code_seg(".text$0074FE40")
bool G123_StaticInit_0074FE40()
{
    if (!DAT_00b4bc3c) {
        DAT_00b4bc3c = true;
        DAT_00b43c94->Reg(G123_Cb_0074FC20, 0);
        DAT_00b4bc40 = DAT_00b43ca8;
        if (DAT_00b43ca8)
            DAT_00b43ca8->AddRef();
        G123_A_0074F410();
        G123_B_0074DC30();
        G123_C_0074B6A0();
        G123_D_0074FDC0();
    }
    return true;
}
#pragma code_seg()
