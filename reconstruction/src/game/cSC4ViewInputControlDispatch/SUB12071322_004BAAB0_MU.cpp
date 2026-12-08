extern char PTR_FUN_00a9023c_004BAAB0;
extern char PTR_FUN_00a90224_004BAAB0;
struct cIGZUnknown { virtual int QueryInterface(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct cIView_004BAAB0 { virtual void s0_004BAAB0(); virtual void s1(); virtual void s2(); virtual void s3_004BAAB0(); virtual void s4_004BAAB0(); virtual void s5_004BAAB0(); virtual void s6_004BAAB0(); virtual void s7_004BAAB0();
    virtual void s8_004BAAB0(); virtual void s9_004BAAB0(); virtual void s10_004BAAB0(); virtual void s11_004BAAB0(); virtual void s12_004BAAB0(); virtual void s13_004BAAB0(); virtual void s14_004BAAB0(); virtual void s15_004BAAB0();
    virtual void SetRotation(int r); };
struct cIApp_004BAAB0 { virtual void s0_004BAAB0(); virtual void s1(); virtual void s2(); virtual void s3_004BAAB0(); virtual void s4_004BAAB0(); virtual void s5_004BAAB0(); virtual void s6_004BAAB0(); virtual void s7_004BAAB0();
    virtual void s8_004BAAB0(); virtual void s9_004BAAB0(); virtual void s10_004BAAB0(); virtual void s11_004BAAB0(); virtual void s12_004BAAB0(); virtual void s13_004BAAB0(); virtual void s14_004BAAB0(); virtual void s15_004BAAB0();
    virtual void s16_004BAAB0(); virtual void s17_004BAAB0(); virtual void s18_004BAAB0(); virtual void s19_004BAAB0(); virtual void s20_004BAAB0(); virtual void s21_004BAAB0(); virtual void s22_004BAAB0(); virtual void s23_004BAAB0();
    virtual void s24_004BAAB0(); virtual void s25_004BAAB0(); virtual void s26_004BAAB0(); virtual void s27_004BAAB0(); virtual void s28_004BAAB0(); virtual void s29_004BAAB0(); virtual void s30_004BAAB0(); virtual void s31_004BAAB0();
    virtual void s32_004BAAB0(); virtual void s33_004BAAB0(); virtual void s34_004BAAB0(); virtual void s35_004BAAB0(); virtual void s36_004BAAB0(); virtual void s37_004BAAB0(); virtual void s38_004BAAB0();
    virtual cIView_004BAAB0* GetView(); };
struct cIMsgServer_004BAAB0 { virtual void s0_004BAAB0(); virtual void s1(); virtual void s2(); virtual void s3_004BAAB0(); virtual void s4_004BAAB0();
    virtual bool AddNotification(void* target, unsigned id); };
extern cIApp_004BAAB0* DAT_00b43cec_004BAAB0;
extern cIMsgServer_004BAAB0* DAT_00b43ccc_004BAAB0;
void* G20NewArray_004BAAB0(unsigned n);
inline void* operator new(unsigned, void* p) { return p; }
struct cPair5_004BAAB0 { int a, b; void Init(unsigned n); };
struct cCursorObj_004BAAB0 {
    int a, b, c;
    void Base5ea080_004BAAB0();
    cCursorObj_004BAAB0() { Base5ea080_004BAAB0(); *(void**)this = &PTR_FUN_00a9023c_004BAAB0; ((void**)this)[1] = &PTR_FUN_00a90224_004BAAB0; }
};
struct cSC4ViewInputControlCityScroll_004BAAB0 {
    void* vt; char initialized; char p5[7]; unsigned mc; unsigned m10; char p14[0x28 - 0x14];
    char target[4]; int rotation; char p30[0x40 - 0x30]; cPair5_004BAAB0 m40; char p48[0x58 - 0x48]; unsigned m58;
    char p5c[0x74 - 0x5c]; char m74; char p75[3]; cIGZUnknown* m78;
    bool M5fb1d0_004BAAB0();
    void M4ba8b0_004BAAB0();
    bool Init();
};
#pragma code_seg(".text$004BAAB0")
bool cSC4ViewInputControlCityScroll_004BAAB0::Init()
{
    if (!initialized)
    {
        mc = 0x68e1900a;
        m10 = 1;
        switch (rotation)
        {
        case 1:
        case 5:
            m10 = 0x2e43537;
            break;
        case 0:
        case 6:
            m10 = 0xc2e4353d;
            break;
        }
        m58 = m10;
        DAT_00b43cec_004BAAB0->GetView()->SetRotation(rotation);
        m40.Init(4);
        M5fb1d0_004BAAB0();
        cIMsgServer_004BAAB0* ms = DAT_00b43ccc_004BAAB0;
        if (ms)
        {
            ms->AddNotification(target, 0x9c8b8ea);
            ms->AddNotification(target, 0xe94671eb);
            ms->AddNotification(target, 0xe94671ec);
            ms->AddNotification(target, 0xe94671ed);
            ms->AddNotification(target, 0x894671f6);
        }
        m74 = 1;
        M4ba8b0_004BAAB0();
        m78 = (cIGZUnknown*)new (G20NewArray_004BAAB0(0xc)) cCursorObj_004BAAB0;
        m78->AddRef();
    }
    return true;
}
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
