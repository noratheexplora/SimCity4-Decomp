struct G16Nb_00623C90 { void GetEdges(int *a, int *b, int *c, int *d); };
#pragma code_seg(".text$00623C90")
int __cdecl G16Diag(int info, int type)
{
    int l34[4], l24[4];
    ((G16Nb_00623C90 *)&((int *)(info + 0x18))[type])->GetEdges(l24, l34, &type, &info);
    int r_6;
    if (0 == type && (info == 2 || info == 1))
    {
        r_6 = 1;
    }
    else
    {
        r_6 = 0;
    }
    return r_6;
}
#pragma code_seg()
