struct G225I_007D2F50 {
    virtual void V0(){}
    virtual void V1(){}
    virtual void V2(){}
    virtual void V3(){}
    virtual void V4(){}
    virtual void V5(){}
    virtual void V6(){}
    virtual void V7(){}
    virtual void V8(){}
    virtual void V9(){}
    virtual void V10(){}
    virtual void V11(){}
    virtual void V12(){}
    virtual void V13(){}
    virtual void V14(){}
    virtual void V15(){}
    virtual void V16(){}
    virtual void V17(){}
    virtual void V18(){}
    virtual void V19(){}
    virtual void V20(){}
    virtual void V21(){}
    virtual void SetAlpha(int a, float b);
};
struct G225_007D2F50 {
    char pad0[0x30];
    G225I_007D2F50* p30;
    char pad1[0x80-0x34];
    unsigned b0:10; unsigned fnv:3; unsigned b13:8; unsigned av:4; unsigned b25:7;
    void Set(int fn, float ref);
};
#pragma code_seg(".text$007D2F50")
void G225_007D2F50::Set(int fn, float ref)
{
    unsigned a = fnv;
    float b = (float)av * 0.06666667f;
    if ((fn != -1 && a != fn) || (ref != -1.0f && b != ref)) {
        if (fn != -1) a = fn;
        if (ref != -1.0f) b = ref;
        float t = b * 15.0f + 12582912.0f;
        fnv = a;
        av = *(unsigned*)&t;
        p30->SetAlpha(a, b);
    }
}
#pragma code_seg()
