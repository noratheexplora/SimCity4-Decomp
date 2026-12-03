//@@block 005B1D60
struct E5B1D60_005B1D60 { int a[3]; float f; };
struct S5B1D60_005B1D60 {
    virtual void v0_005B1D60(); virtual void v1_005B1D60(); virtual void v2_005B1D60(); virtual void v3(); virtual void v4(); virtual void v5_005B1D60(); virtual void v6_005B1D60(); virtual void v7_005B1D60(); virtual void v8_005B1D60();
    virtual bool ReadU32(unsigned int &n);
    virtual void v10_005B1D60(); virtual void v11_005B1D60();
    virtual bool ReadF(float &f);
};
void __cdecl F5811F0_005B1D60(S5B1D60_005B1D60 *s, E5B1D60_005B1D60 *e);
struct V5B1D60_005B1D60 { E5B1D60_005B1D60 *b, *e, *c; void Resize_005b1cd0(unsigned int n); };
#pragma code_seg(".text$005B1D60")
S5B1D60_005B1D60 *__cdecl Read_005b1d60_005B1D60(S5B1D60_005B1D60 *s, V5B1D60_005B1D60 &v)
{
    unsigned int n;
    s->ReadU32(n);
    v.Resize_005b1cd0(n);
    for (unsigned int i = 0; i < n; i++) {
        E5B1D60_005B1D60 &e = v.b[i];
        F5811F0_005B1D60(s, &e);
        s->ReadF(e.f);
    }
    return s;
}
#pragma code_seg()



