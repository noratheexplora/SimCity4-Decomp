//@@block 00517150
struct VV_00517150_00517150 { virtual int s0_00517150(); virtual int s1(); virtual int s2(); virtual int s3_00517150(); virtual int s4_00517150(); virtual int s5_00517150(); virtual int s6_00517150(); virtual int s7_00517150(); virtual int s8_00517150(); virtual int s9_00517150(); virtual int s10_00517150(); virtual int s11_00517150(int); virtual int s12(int); };
struct S_00517150_00517150 { char pad[0x44]; VV_00517150_00517150 *p; char Add_005163D0_00517150(int r, int b, int c); char M(int a, int b, int c); };
#pragma code_seg(".text$00517150")
char S_00517150_00517150::M(int a, int b, int c)
{
    if (p)
    {
        int r = p->s12(a);
        if (r)
        {
            return Add_005163D0_00517150(r, b, c);
        }
    }
    return 0;
}
#pragma code_seg()



