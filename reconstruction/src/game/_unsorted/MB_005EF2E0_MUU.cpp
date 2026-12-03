struct G144V_005EF2E0_005EF2E0_005EF2E0 {
    int *b, *e, *c;
    void Ovf(int *pos, const int *x, const char *tag, unsigned n, unsigned at_end);
};
extern G144V_005EF2E0_005EF2E0_005EF2E0 DAT_00b231a4_005EF2E0_005EF2E0;
#pragma code_seg(".text$005EF2E0")
unsigned short G144_005EF2E0_005EF2E0_005EF2E0(int x)
{
    int *e = DAT_00b231a4_005EF2E0_005EF2E0.e;
    int n = e - DAT_00b231a4_005EF2E0_005EF2E0.b;
    int i = 0;
    if (0 < n)
    {
        do
        {
            if (DAT_00b231a4_005EF2E0_005EF2E0.b[i] == x)
            {
                break;
            }
            i++;
        }
        while (i < n);
    }
    if (i != n)
    {
        return (unsigned short)i;
    }
    if (DAT_00b231a4_005EF2E0_005EF2E0.e != DAT_00b231a4_005EF2E0_005EF2E0.c)
    {
        if (DAT_00b231a4_005EF2E0_005EF2E0.e)
        {
            *DAT_00b231a4_005EF2E0_005EF2E0.e = x;
        }
        DAT_00b231a4_005EF2E0_005EF2E0.e++;
        return (unsigned short)i;
    }
    char tag;
    DAT_00b231a4_005EF2E0_005EF2E0.Ovf(DAT_00b231a4_005EF2E0_005EF2E0.e, &x, &tag, 1, 1);
    return (unsigned short)i;
}
#pragma code_seg()
