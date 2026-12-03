struct G120_I_004D7B60 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G120_004D7B60 {
    G120_I_004D7B60 *p;
    ~G120_004D7B60();
};
#pragma code_seg(".text$004D7B60")
G120_004D7B60::~G120_004D7B60()
{
    if (p) {
        try {
            p->Release();
        } catch (...) {
        }
    }
}
#pragma code_seg()
