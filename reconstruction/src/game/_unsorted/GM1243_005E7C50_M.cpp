//@@block 005E7C50
typedef unsigned int undefined4;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$005E7C50")
undefined4 * __fastcall FUN_005e7c50(undefined4 *param_1, int _edx, int param_2)
{
    int p;
    p = param_2;
    ((S4089b0 *)(param_1 + 1))->m4089b0(param_2 ? param_2 + 4 : 0, 0, -1, &param_2);
    param_1[0] = (undefined4)&PTR_FUN_00a80810;
    param_1[4] = 0;
    param_1[5] = *(undefined4 *)(p + 0x14);
    param_1[6] = *(undefined4 *)(p + 0x18);
    int q = p + 0x1c;
    ((S4089b0 *)(param_1 + 8))->m4089b0(q ? q + 4 : 0, 0, -1, &param_2);
    param_1[7] = (undefined4)&PTR_FUN_00a80810;
    param_1[0xb] = 0;
    return param_1;
}
#pragma code_seg()




