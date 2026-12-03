template<int N> struct Idx_00604D60 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_00604D60<N>) {} };
template<> struct Fill<0> { virtual void f(Idx_00604D60<0>) {} };
struct F604_00604D60_00604D60 : Fill<9> {
    virtual bool SetFlag(unsigned long f);    // +0x28
    virtual bool ClearFlag_00604D60(unsigned long f);  // +0x2c
    void SetA(bool on);
    void SetB(bool on);
};

#pragma code_seg(".text$00604D60")
void F604_00604D60_00604D60::SetA(bool on)
{
    if (on)
        SetFlag(0x400000);
    else
        ClearFlag_00604D60(0x400000);
}
#pragma code_seg()
#pragma code_seg(".text$00604D90")
void F604_00604D60_00604D60::SetB(bool on)
{
    unsigned long f = 0x10000000;
    if (on)
        SetFlag(f);
    else
        ClearFlag_00604D60(f);
}
#pragma code_seg()
