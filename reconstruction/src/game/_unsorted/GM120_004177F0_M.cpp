struct G120_I_004177F0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G120_004177F0 {
    G120_I_004177F0 *p;
    ~G120_004177F0();
};
#pragma code_seg(".text$004177F0")
G120_004177F0::~G120_004177F0()
{
    if (p) {
        try {
            p->Release();
        } catch (...) {
        }
    }
}
#pragma code_seg()
