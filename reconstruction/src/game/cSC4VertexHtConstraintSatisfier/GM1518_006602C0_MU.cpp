//@@block 006602C0
void __cdecl Free365c_006602C0(void *p);
struct HT365c_006602C0 { int h; void *b; void *e; void *c; int n; void D8eba60(); ~HT365c_006602C0() { D8eba60(); if (b) Free365c_006602C0(b); } };
struct P365c_006602C0 { void *node; ~P365c_006602C0(); };
void __fastcall F65fbe0_365c_006602C0(void *);
class T365c_006602C0 {
public:
    virtual void v0_006602C0();
    char flag;
    char pad1[0xf];
    HT365c_006602C0 s14;
    HT365c_006602C0 s28;
    P365c_006602C0 p3c, p40, p44, p48, p4c;
    int *m50;
    ~T365c_006602C0();
};
#pragma code_seg(".text$006602C0")
T365c_006602C0::~T365c_006602C0()
{
    if (flag)
    {
        flag = 0;
        F65fbe0_365c_006602C0(this);
        s14.D8eba60();
    }
    if (m50)
        Free365c_006602C0(m50);
}
#pragma code_seg()



