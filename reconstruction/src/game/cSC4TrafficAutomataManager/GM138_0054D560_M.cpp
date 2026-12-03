extern char DAT_00b21c08[], DAT_00b21c44[], DAT_00b21c30[], DAT_00b21c1c[], DAT_00b21bf4[];
struct G138_0054D560 { char *F(unsigned n); };
#pragma code_seg(".text$0054D560")
char *G138_0054D560::F(unsigned n)
{
    switch (n) {
    case 2: return DAT_00b21c08;
    case 3: return DAT_00b21c44;
    case 5: return DAT_00b21c1c;
    case 4: case 6: case 9: case 10: return DAT_00b21c30;
    default: return DAT_00b21bf4;
    }
}
#pragma code_seg()
