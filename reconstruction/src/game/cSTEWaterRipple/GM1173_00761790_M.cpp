//@@block 00761790
struct U761790 { void Init(); };
extern char PTR_a881c0_761790[], PTR_a81174_761790[], PTR_ab4624_761790[], PTR_ab460c_761790[], PTR_ab45fc_761790[];
#pragma code_seg(".text$00761790")
int * __fastcall FUN_00761790(int *p)
{
    U761790 *u = (U761790 *)(p + 1);
    int *v = p + 3;
    p[0] = (int)PTR_a881c0_761790;
    u->Init();
    *(int volatile *)v = (int)PTR_a81174_761790;
    *(char *)(p + 4) = 0;
    p[5] = 0;
    *(char *)(p + 6) = 0;
    p[0] = (int)PTR_ab4624_761790;
    *(int *)u = (int)PTR_ab460c_761790;
    *v = (int)PTR_ab45fc_761790;
    p[0xd] = 0;
    p[0xe] = 0;
    p[0xf] = 0;
    p[0x10] = 0;
    *(char *)(p + 0x1e) = 0;
    p[0x27] = 0;
    p[0x28] = 0;
    p[0x2d] = 0;
    p[0x24] = 0x7fffffff;
    p[0x23] = 0x7fffffff;
    p[0x26] = 0x80000000;
    p[0x25] = 0x80000000;
    return p;
}
#pragma code_seg()





