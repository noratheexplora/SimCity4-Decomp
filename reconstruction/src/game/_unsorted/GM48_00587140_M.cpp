struct R_00587140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void V14(); };
#pragma code_seg(".text$00587140")
void F_00587140(R_00587140 **a, R_00587140 **b)
{
    for (; a != b; ++a)
        if (*a) (*a)->V14();
}
#pragma code_seg()
