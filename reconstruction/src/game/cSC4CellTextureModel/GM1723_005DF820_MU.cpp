struct G112_Svc_005DF820_005DF820 {
    virtual void d0_005DF820(); virtual void d1_005DF820(); virtual void d2_005DF820(); virtual void d3_005DF820();
    virtual void d4_005DF820(); virtual void d5_005DF820(); virtual void d6_005DF820(); virtual void d7_005DF820();
    virtual void d8_005DF820(); virtual void d9_005DF820(); virtual void d10_005DF820(); virtual void d11_005DF820();
    virtual void d12_005DF820(); virtual void d13_005DF820(); virtual void d14_005DF820(); virtual void d15();
    virtual void d16(); virtual void d17_005DF820(); virtual void d18_005DF820(); virtual void d19_005DF820();
    virtual void d20_005DF820(); virtual void d21_005DF820(); virtual void d22_005DF820(); virtual void d23_005DF820();
    virtual void Notify(void *p, int z);
};
extern G112_Svc_005DF820_005DF820 *DAT_00b43d0c_005DF820;
struct G112_005DF820_005DF820 {
    int a0; int f4; char pad[0x2b]; unsigned char flags;
    void Calc_005df370_005DF820(bool *out);
    void Apply_005df640_005DF820(int z);
    void Update(bool a, bool b, bool *out);
};
#pragma code_seg(".text$005DF820")
void G112_005DF820_005DF820::Update(bool a, bool b, bool *out)
{
    bool r; { bool ch = false; Calc_005df370_005DF820(&ch); r = ch; }
    if (b || (r && a))
    {
        if (flags & 1)
            DAT_00b43d0c_005DF820->Notify(&f4, 0);
        Apply_005df640_005DF820(0);
    }
    if (out)
        *out = r;
}
#pragma code_seg()
