struct G140H_Rec_007753A0 { char p[0x2c]; unsigned char g; char q[3]; };
struct G140H_Win_007753A0 {
    char p0[0x14]; int *idx; char p1[0x24]; int cur; unsigned count; char p2[0xc]; G140H_Rec_007753A0 *recs;
    void Apply_007751A0(int c);
    void SortByGender_007753A0(unsigned char g);
};
#pragma code_seg(".text$007753A0")
void G140H_Win_007753A0::SortByGender_007753A0(unsigned char g)
{
    unsigned n = 0;
    int i;
    for (i = 0; i < count; i++)
    {
        G140H_Rec_007753A0 * c_1 = recs;
        if (*(unsigned char *)(i * 0x30 + (unsigned)c_1 + 0x2c) != g)
        {
            idx[n++] = i;
        }
    }
    for (i = 0; i < count; i++)
    {
        if (*(unsigned char *)(i * 0x30 + (unsigned)recs + 0x2c) == g)
        {
            idx[n++] = i;
        }
    }
    Apply_007751A0(cur);
}
#pragma code_seg()
