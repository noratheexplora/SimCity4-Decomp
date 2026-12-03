struct G42Sv_004e2b90 { void Get(int *a, int *b); };
extern G42Sv_004e2b90 *DAT_00b43dd8;
#pragma code_seg(".text$004E2B90")
bool G42F_004E2B90()
{
    int a, b;
    DAT_00b43dd8->Get(&a, &b);
    return a == 0;
}
#pragma code_seg()
