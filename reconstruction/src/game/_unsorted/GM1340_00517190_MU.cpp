//@@block 00517190
struct VV_00517190_00517190 { virtual int s0_00517190(); virtual int s1(); virtual int s2(); virtual int s3_00517190(); virtual int s4_00517190(); virtual int s5_00517190(); virtual int s6_00517190(); virtual int s7_00517190(); virtual int s8_00517190(); virtual int s9_00517190(); virtual int s10_00517190(); virtual int s11(int); virtual int s12_00517190(int); };
struct S_00517190_00517190 { char pad[0x44]; VV_00517190_00517190 *p; char Add_005163D0_00517190(int r, int b, int c); char M(int a, int b, int c); };
#pragma code_seg(".text$00517190")
char S_00517190_00517190::M(int a, int b, int c)
{
    if (p)
    {
        int r = p->s11(a);
        if (r)
        {
            return Add_005163D0_00517190(r, b, c);
        }
    }
    return 0;
}
#pragma code_seg()



