//@@block 0081DB10
typedef unsigned int undefined4;
extern undefined4 PTR_FUN_00a80810_0081DB10;
struct S4089b0_0081DB10 { int m4089b0(int, int, int, int *); };
#pragma code_seg(".text$0081DB10")
undefined4 * __fastcall FUN_0081db10_0081DB10(undefined4 *param_1, int _edx, undefined4 *param_2)
{
    int t;
    param_1[0] = param_2[0];
    param_1[1] = param_2[1];
    int q = (int)(param_2 + 2);
    ((S4089b0_0081DB10 *)(param_1 + 3))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    param_1[2] = (undefined4)&PTR_FUN_00a80810_0081DB10;
    param_1[6] = 0;
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    return param_1;
}
#pragma code_seg()






