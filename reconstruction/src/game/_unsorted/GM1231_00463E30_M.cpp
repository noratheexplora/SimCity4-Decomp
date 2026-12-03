//@@block 00463E30
int A_0090CF54(...);
#pragma code_seg(".text$00463E30")
int * __fastcall FUN_00463e30(int *param_1, int _edx, int param_2, int param_3)
{
    int iVar1;
    iVar1 = 0;
    *param_1 = 0;
    int * c_368 = param_1;
    int * c_16 = c_368;
    c_16[1] = 0;
    c_16[2] = 0;
    if (param_2 != 0)
    {
        iVar1 = A_0090CF54(param_2 * 8);
    }
    int * c_10 = c_16;
    c_10[2] = iVar1 + param_2 * 8;
    *c_10 = iVar1;
    c_10[1] = iVar1;
    return c_10;
}
#pragma code_seg()




