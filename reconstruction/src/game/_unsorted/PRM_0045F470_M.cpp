struct St0045F470_0045F470 { virtual void V0();virtual void V4();virtual void V8();virtual void Vc();virtual void W10(unsigned char);virtual void W14(unsigned char);virtual void W18(unsigned short);virtual void W1c(unsigned short);virtual void W20(int);virtual void W24(int);virtual void W28(__int64);virtual void W2c(__int64);virtual void W30(int);virtual void W34(double); };
St0045F470_0045F470 *__cdecl F5d9fd0_0045F470(St0045F470_0045F470 *s, unsigned char c);
struct T0045F470_0045F470 {
    int p0; unsigned char b4; char pad[7];
    int f0c, f10, f14, f18, n1, n2, f24, f28, f2c, f30; double **f34;
    bool S(St0045F470_0045F470 *s);
};
#pragma code_seg(".text$0045F470")
bool T0045F470_0045F470::S(St0045F470_0045F470 *s)
{
    s->W1c(1);
    F5d9fd0_0045F470(s, b4);
    s->W24(f0c);
    s->W24(f10);
    s->W20(f14);
    s->W20(f18);
    s->W20(n1);
    St0045F470_0045F470 * c_3 = s;
    c_3->W20(n2);
    c_3->W30(f24);
    c_3->W30(f28);
    c_3->W30(f2c);
    c_3->W30(f30);
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            c_3->W34((*(double **)(i * 12 + (int)f34))[j]);
        }
    }
    return true;
}
#pragma code_seg()
