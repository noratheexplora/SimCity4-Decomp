//@@block 005DEAB0
struct B1_5DEAB0_005DEAB0 { void M_00801810(); };
struct R_5DEAB0_005DEAB0 { void Release_8090E0(); };
extern int PTR_FUN_00aa2c80[], PTR_FUN_00aa2c7c[], PTR_FUN_00aa2c30_005DEAB0[];
#pragma code_seg(".text$005DEAB0")
void __fastcall FUN_005deab0_005DEAB0_005DEAB0(int *p)
{
    int *vb = (int *)p[2];
    p[0] = (int)PTR_FUN_00aa2c80;
    p[1] = (int)PTR_FUN_00aa2c7c;
    *(int *)(vb[1] + 8 + (int)p) = (int)PTR_FUN_00aa2c30_005DEAB0;
    *(int *)(*(int *)(p[2] + 4) + 4 + (int)p) = *(int *)(p[2] + 4) - 0xe4;
    if (p[0x12] != 0)
    {
        ((R_5DEAB0_005DEAB0 *)p[0x12])->Release_8090E0();
        p[0x12] = 0;
    }
    ((B1_5DEAB0_005DEAB0 *)(p + 1))->M_00801810();
}
#pragma code_seg()



