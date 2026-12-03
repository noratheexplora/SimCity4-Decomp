void *__cdecl G224M_New_005E55E0(unsigned);
struct G224M_Reg_006E59D0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void Reg(void *fn, int z);
};
struct G224M_T_006E59D0 { G224M_T_006E59D0 *Ctor_007d0410(); };
void G224M_Cb_006e5150();
extern char DAT_00b49ba8;
extern G224M_Reg_006E59D0 *DAT_00b43c94;
extern short DAT_00b49b90;
extern G224M_T_006E59D0 *DAT_00b49bac, *DAT_00b49bb0, *DAT_00b49bb4, *DAT_00b49bb8, *DAT_00b49bbc, *DAT_00b49bc0;
#define G224M_ONE(g) if (!g) { void *m = G224M_New_005E55E0(16); g = m ? ((G224M_T_006E59D0 *)m)->Ctor_007d0410() : 0; }
struct G224M_S_006E59D0 { static bool StaticInit(); };
#pragma code_seg(".text$006E59D0")
bool G224M_S_006E59D0::StaticInit()
{
    if (!DAT_00b49ba8) {
        DAT_00b49ba8 = 1;
        DAT_00b43c94->Reg((void *)G224M_Cb_006e5150, 0);
        DAT_00b49b90 = 0x1e;
        G224M_ONE(DAT_00b49bac)
        G224M_ONE(DAT_00b49bb0)
        G224M_ONE(DAT_00b49bb4)
        G224M_ONE(DAT_00b49bb8)
        G224M_ONE(DAT_00b49bbc)
        G224M_ONE(DAT_00b49bc0)
    }
    return true;
}
#pragma code_seg()
