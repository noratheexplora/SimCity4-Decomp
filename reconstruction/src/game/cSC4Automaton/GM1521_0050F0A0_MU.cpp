//@@block 0050F0A0
void* __cdecl FUN_0090cf54_0050F0A0(unsigned n);
void __cdecl FUN_0090f574_0050F0A0(void* s, const char* fmt, ...);
void __cdecl FUN_009ef059_0050F0A0(void (__cdecl* f)(void));
void __cdecl FUN_00a7b400_0050F0A0(void);
extern void* PTR_FUN_00a80810_0050F0A0;
struct cRZStr50_0050F0A0 {
    void* vt; char* b; char* e; char* c; unsigned rc;
    void Init()
    {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54_0050F0A0(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = &PTR_FUN_00a80810_0050F0A0;
        rc = 0;
    }
};
extern unsigned DAT_00b2275c_0050F0A0;
extern cRZStr50_0050F0A0 DAT_00b22748_0050F0A0;
struct cSC4Auto50_0050F0A0 {
    virtual int s0_0050F0A0(); virtual int s1(); virtual int s2(); virtual int s3_0050F0A0(); virtual int s4_0050F0A0(); virtual int s5_0050F0A0(); virtual int s6_0050F0A0(); virtual int s7_0050F0A0(); virtual int s8_0050F0A0(); virtual int s9_0050F0A0();
    virtual int s10_0050F0A0(); virtual int s11_0050F0A0(); virtual int s12_0050F0A0(); virtual int s13_0050F0A0(); virtual int s14_0050F0A0(); virtual int s15_0050F0A0(); virtual int s16_0050F0A0(); virtual int s17_0050F0A0(); virtual int s18_0050F0A0(); virtual int s19_0050F0A0();
    virtual int s20_0050F0A0(); virtual int s21_0050F0A0(); virtual int s22_0050F0A0(); virtual int s23_0050F0A0(); virtual int s24_0050F0A0(); virtual int s25_0050F0A0(); virtual int s26_0050F0A0(); virtual int s27_0050F0A0(); virtual int s28_0050F0A0(); virtual int s29_0050F0A0();
    virtual int s30_0050F0A0(); virtual int s31_0050F0A0(); virtual int s32_0050F0A0(); virtual int s33_0050F0A0(); virtual int s34_0050F0A0(); virtual int s35_0050F0A0(); virtual int s36_0050F0A0(); virtual int s37_0050F0A0(); virtual int s38_0050F0A0(); virtual int s39_0050F0A0();
    virtual int s40_0050F0A0(); virtual int s41_0050F0A0(); virtual int s42_0050F0A0(); virtual int s43_0050F0A0(); virtual int s44_0050F0A0(); virtual int s45_0050F0A0(); virtual int s46_0050F0A0(); virtual int s47_0050F0A0(); virtual int s48_0050F0A0(); virtual int s49_0050F0A0();
    virtual int s50_0050F0A0(); virtual int s51_0050F0A0(); virtual int s52_0050F0A0(); virtual int s53_0050F0A0(); virtual int s54_0050F0A0(); virtual int s55_0050F0A0(); virtual int s56_0050F0A0(); virtual int s57_0050F0A0(); virtual int s58_0050F0A0();
    virtual int GetState_0050F0A0();
    cRZStr50_0050F0A0* GetDebugExtraText();
};
#pragma code_seg(".text$0050F0A0")
cRZStr50_0050F0A0* cSC4Auto50_0050F0A0::GetDebugExtraText()
{
    // the function-local static string, written out: guard bit, construction, atexit of its destructor thunk
    if ((DAT_00b2275c_0050F0A0 & 1) == 0)
    {
        DAT_00b2275c_0050F0A0 |= 1;
        DAT_00b22748_0050F0A0.Init();
        FUN_009ef059_0050F0A0(FUN_00a7b400_0050F0A0);
    }
    FUN_0090f574_0050F0A0(&DAT_00b22748_0050F0A0, "State: %d  ", GetState_0050F0A0());
    return &DAT_00b22748_0050F0A0;
}
#pragma code_seg()


