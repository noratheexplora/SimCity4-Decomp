//@@block 004F0510
struct U1284_4F0510 { void Init(); };
extern char PTR_a81174_4F0510[], PTR_a94018_4F0510[], PTR_a931c4_4F0510[], PTR_a941e8_4F0510[], PTR_a941d4_4F0510[], PTR_a941b8_4F0510[], PTR_a941a0_4F0510[], PTR_a94190_4F0510[];
#pragma code_seg(".text$004F0510")
int * __fastcall FUN_004f0510(int *p)
{
    int *v = p + 5;
    p[0] = (int)PTR_a81174_4F0510;
    {
        int * c_210 = p;
        U1284_4F0510 *u = (U1284_4F0510 *)(c_210 + 2);
        int * c_20 = c_210;
        c_20[1] = (int)PTR_a94018_4F0510;
        u->Init();
        *(int volatile *)v = (int)PTR_a931c4_4F0510;
        *(char *)(c_20 + 6) = 0;
        c_20[7] = 0;
        c_20[0] = (int)PTR_a941e8_4F0510;
        c_20[1] = (int)PTR_a941d4_4F0510;
        *(int *)u = (int)PTR_a941b8_4F0510;
    }
    p[3] = (int)PTR_a941a0_4F0510;
    *v = (int)PTR_a94190_4F0510;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[0xb] = 0;
    p[0xc] = 0;
    return p;
}
#pragma code_seg()
