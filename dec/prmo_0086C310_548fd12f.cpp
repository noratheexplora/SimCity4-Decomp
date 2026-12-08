struct G156E_0086C310 { int a; char p1[0x1e]; unsigned char t; char p2[0x3a]; unsigned char u; char p3[0x22]; };
extern G156E_0086C310 *DAT_00b50ae4;
extern short DAT_00b50a80;
#pragma code_seg(".text$0086C310")
int __cdecl G156_0086C310(int idx, int *pos)
{
    unsigned t = DAT_00b50ae4[idx].t;
    unsigned char c_40 = t;
    if (c_40 != 0)
    {
        int i = *pos + 1;
        *pos = i;
        if (i < DAT_00b50a80)
        {
            do
            {
                G156E_0086C310 *e = &DAT_00b50ae4[i];
                unsigned char c_13 = c_40;
                i++;
                if (e->t == c_13 && e->u == 1)
                {
                    if (e->a >= 0)
                    {
                        return 1;
                    }
                }
                *pos = i;
            }
            while (i < DAT_00b50a80);
        }
    }
    else
    {
        if (*pos < 0)
        {
            return 1;
            *pos = idx;
        }
    }
    return 0;
}
#pragma code_seg()
