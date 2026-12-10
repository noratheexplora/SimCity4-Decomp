// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IDS3DL_0086C8D0 {
    virtual long __stdcall s0_0086C8D0() = 0; virtual long __stdcall s1() = 0; virtual long __stdcall s2() = 0; virtual long __stdcall s3_0086C8D0() = 0;
    virtual long __stdcall s4_0086C8D0() = 0; virtual long __stdcall s5_0086C8D0() = 0; virtual long __stdcall s6_0086C8D0() = 0; virtual long __stdcall s7_0086C8D0() = 0;
    virtual long __stdcall s8_0086C8D0() = 0; virtual long __stdcall s9_0086C8D0() = 0; virtual long __stdcall s10_0086C8D0() = 0; virtual long __stdcall s11_0086C8D0() = 0;
    virtual long __stdcall s12_0086C8D0() = 0; virtual long __stdcall s13_0086C8D0() = 0; virtual long __stdcall s14_0086C8D0() = 0; virtual long __stdcall s15_0086C8D0() = 0;
    virtual long __stdcall s16_0086C8D0() = 0; virtual long __stdcall s17_0086C8D0() = 0; virtual long __stdcall s18_0086C8D0() = 0;
    virtual long __stdcall SetPosition(float x, float y, float z, unsigned long apply) = 0;
};
struct Drv_0086C8D0 { char pad[0x40]; IDS3DL_0086C8D0 *l; };
extern "C" void FUN_0086ea30_0086C8D0(int a, int b, int *v);
#pragma code_seg(".text$0086C8D0")
void FUN_0086c8d0_0086C8D0(Drv_0086C8D0 *d, int a, int b)
{
    float v[3];
    IDS3DL_0086C8D0 *l;
    FUN_0086ea30_0086C8D0(a, b, (int *)v);
    v[0] *= 1.0 / 65536.0;
    l = d->l;
    v[1] *= 1.0 / 65536.0;
    v[2] *= 1.0 / 65536.0;
    l->SetPosition(v[0], v[1], v[2], 0);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
