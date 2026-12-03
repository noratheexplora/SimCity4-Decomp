struct G120_I_004EDF00 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G120_004EDF00 {
    G120_I_004EDF00 *p;
    ~G120_004EDF00();
};
#pragma code_seg(".text$004EDF00")
G120_004EDF00::~G120_004EDF00()
{
    if (p) {
        try {
            p->Release();
        } catch (...) {
        }
    }
}
#pragma code_seg()
