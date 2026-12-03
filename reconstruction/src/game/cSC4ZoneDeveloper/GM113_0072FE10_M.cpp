struct G113K_0072FE10 { virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6(); virtual void k7(); virtual void k8(); virtual bool Do(int a, int b, int f, float *o); };
struct G113S_0072FE10 {
    char pad[0x44]; G113K_0072FE10 *f44; G113K_0072FE10 *f48; char pad2[0x99 - 0x4c]; char f99;
    int Chk(int a, int b, unsigned f);
    bool M(int a, int b, unsigned f);
};
#pragma code_seg(".text$0072FE10")
bool G113S_0072FE10::M(int a, int b, unsigned f)
{
    float loc;
    bool r = Chk(a, b, f) != 0;
    if (!r && !f99) {
        if (f & 8)
            return f48->Do(a, b, 8, &loc);
        if (f & 0x800)
            return f44->Do(a, b, 0x800, &loc);
    }
    return r;
}

#pragma code_seg()
