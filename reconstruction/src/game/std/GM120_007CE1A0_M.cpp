struct G120_I_007CE1A0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G120_007CE1A0 {
    G120_I_007CE1A0 *p;
    ~G120_007CE1A0();
};
#pragma code_seg(".text$007CE1A0")
G120_007CE1A0::~G120_007CE1A0()
{
    if (p) {
        try {
            p->Release();
        } catch (...) {
        }
    }
}
#pragma code_seg()
