struct G43N { bool Q(int *a, int *b); };
extern G43N *DAT_00b43dd8;
struct G43O { bool M(); };
#pragma code_seg(".text$004E2AD0")
bool G43O::M()
{
    int a, b;
    DAT_00b43dd8->Q(&a, &b);
    return a == 4;
}
#pragma code_seg()
