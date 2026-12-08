extern void* PTR_FUN_00ac182c_00830710;
extern void* PTR_FUN_00ac1844_00830710;
extern void* PTR_FUN_00ac185c_00830710;
extern void* PTR_FUN_00ac1874_00830710;
extern void* PTR_FUN_00ac188c_00830710;
void* operator new(unsigned int);
struct Codec_00830710 { void* vt_00830710; Codec_00830710(void* v) : vt_00830710(v) {} };
struct Img_00830710 {
    virtual void s0_00830710(); virtual void s1();
    virtual void Release();                       // 0x08
    virtual void s3_00830710(); virtual void s4_00830710(); virtual void s5_00830710();
    virtual bool Supports(int);                   // 0x18
    virtual void s7_00830710(); virtual void s8_00830710();
    virtual int GetWidth();                       // 0x24
    virtual int GetHeight();                      // 0x28
    virtual void s11_00830710(); virtual void s12_00830710(); virtual void s13_00830710(); virtual void s14_00830710();
    virtual int* GetFormat(int*);                 // 0x3c
    virtual void s16_00830710();
    virtual int Get44();                          // 0x44
    virtual void s18_00830710(); virtual void s19_00830710(); virtual void s20_00830710(); virtual void s21_00830710(); virtual void s22_00830710();
    virtual void s23_00830710(); virtual void s24_00830710(); virtual void s25_00830710(); virtual void s26_00830710(); virtual void s27_00830710();
    virtual void s28_00830710(); virtual void s29_00830710(); virtual void s30_00830710(); virtual void s31_00830710(); virtual void s32_00830710();
    virtual void s33_00830710();
    virtual int Get88();                          // 0x88
    virtual int Get8c();                          // 0x8c
};
struct Src_00830710 { virtual bool QueryInterface(unsigned, Img_00830710**); };
struct TS_00830710_00830710 {
    virtual void v0_00830710(); virtual void v1_00830710(); virtual void v2_00830710(); virtual void v3();
    virtual void Reset();                         // 0x10
    int m4;
    Img_00830710* m8;
    int mc;
    int m10;
    char p14[0x75 - 0x14];
    bool m75;
    char p76[0x78 - 0x76];
    int m78, m7c, m80, m84, m88, m8c, m90;
    char p94[0xa4 - 0x94];
    bool ma4;
    char pa5[0xb0 - 0xa5];
    Codec_00830710* mb0;
    bool Init(Src_00830710* src);
};
#pragma code_seg(".text$00830710")
bool TS_00830710_00830710::Init(Src_00830710* src)
{
    int tmp[2];
    Reset();
    if (m8) {
        Img_00830710* p = m8;
        m8 = 0;
        p->Release();
    }
    if (src->QueryInterface(0x20732180, &m8)) {
        if (m8->Supports(0x8040)) {
            Codec_00830710* c;
            switch (*m8->GetFormat(tmp)) {
            case 4:
            case 6: c = new Codec_00830710(&PTR_FUN_00ac182c_00830710); break;
            case 5: c = new Codec_00830710(&PTR_FUN_00ac1844_00830710); break;
            case 7: c = new Codec_00830710(&PTR_FUN_00ac185c_00830710); break;
            case 8:
            case 9: c = new Codec_00830710(&PTR_FUN_00ac1874_00830710); break;
            case 2: c = new Codec_00830710(&PTR_FUN_00ac188c_00830710); break;
            default:
                if (m8) {
                    Img_00830710* p = m8;
                    m8 = 0;
                    p->Release();
                }
                return false;
            }
            mb0 = c;
            m80 = m8->GetWidth();
            m84 = m8->GetHeight();
            m88 = *m8->GetFormat(tmp);
            m78 = m8->Get88();
            m7c = m8->Get8c();
            m8c = m8->Get44();
            mc = m80;
            m10 = m84;
            m90 = m8->Get44();
            ma4 = false;
            m75 = true;
            return true;
        }
        if (m8) {
            Img_00830710* p = m8;
            m8 = 0;
            p->Release();
        }
    }
    return false;
}
#pragma code_seg()
// submitted: e1-c; model claude-opus-5-5
