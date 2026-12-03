struct G49B_004AE140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual int s13(); virtual int *F(int a, int b); int M004AE140(int a, int b); };
#pragma code_seg(".text$004AE140")
int G49B_004AE140::M004AE140(int a, int b)
{
    int *p = F(a, b);
    if (p) return *p;
    return 0;
}
#pragma code_seg()
