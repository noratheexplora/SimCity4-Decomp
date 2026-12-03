struct St0045FBA0_0045FBA0 { virtual void V0();virtual void V4();virtual void V8();virtual void Vc();virtual void W10(unsigned char);virtual void W14(unsigned char);virtual void W18(unsigned short);virtual void W1c(unsigned short);virtual void W20(int);virtual void W24(int);virtual void W28(__int64);virtual void W2c(__int64);virtual void W30(int);virtual void W34(double); };
St0045FBA0_0045FBA0 *__cdecl F5d9fd0_0045FBA0(St0045FBA0_0045FBA0 *s, unsigned char c);
struct T0045FBA0_0045FBA0 {
    int p0; unsigned char b4; char pad[7];
    int f0c, f10, f14, f18, n1, n2, f24, f28, f2c, f30; unsigned short **f34;
    bool S(St0045FBA0_0045FBA0 *s);
};
#pragma code_seg(".text$0045FBA0")
bool T0045FBA0_0045FBA0::S(St0045FBA0_0045FBA0 *s)
{
    s->W1c(1);
    F5d9fd0_0045FBA0(s, b4);
    s->W24(f0c);
    s->W24(f10);
    s->W20(f14);
    s->W20(f18);
    s->W20(n1);
    s->W20(n2);
    s->W30(f24);
    s->W30(f28);
    s->W30(f2c);
    s->W30(f30);
    for (int i = 0; i < n1; i++)
        for (int j = 0; j < n2; j++)
            s->W1c(f34[i * 3][j]);
    return true;
}
#pragma code_seg()
