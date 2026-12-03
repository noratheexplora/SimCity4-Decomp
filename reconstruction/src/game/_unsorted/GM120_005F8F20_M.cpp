struct G120_I_005F8F20 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G120_005F8F20 {
    G120_I_005F8F20 *p;
    ~G120_005F8F20();
};
#pragma code_seg(".text$005F8F20")
G120_005F8F20::~G120_005F8F20()
{
    if (p) {
        try {
            p->Release();
        } catch (...) {
        }
    }
}
#pragma code_seg()
