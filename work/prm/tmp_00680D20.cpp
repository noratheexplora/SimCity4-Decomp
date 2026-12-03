typedef unsigned long undefined4;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { unsigned char m4089b0(int, int, int, int *); };
#pragma code_seg(".text$00680D20")
undefined4 * __fastcall FUN_00680d20(undefined4 *param_1, int _edx, int param_2)
{
    int p;
    p = param_2;
    ((S4089b0 *)(param_1 + 1))->m4089b0(param_2 ? param_2 + 4 : 0, 0, -1, &param_2);
    param_1[0] = (undefined4)&PTR_FUN_00a80810;
    param_1[4] = 0;
    int a_2 = (p + 0x14) ? p + 0x18 : 0;
    *(char *)(param_1 + 10) = *(char *)(p + 0x28);
    ((S4089b0 *)(param_1 + 6))->m4089b0(a_2, 0, -1, &param_2);
    return param_1;
    param_1[9] = 0;
    undefined4 c_500 = PTR_FUN_00a80810;
    param_1[5] = (undefined4)&c_500;
}
#pragma code_seg()
