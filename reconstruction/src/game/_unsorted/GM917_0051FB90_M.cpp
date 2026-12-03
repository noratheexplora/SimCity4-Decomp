//@@block 0051FB90
typedef unsigned int undefined4;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$0051FB90")
undefined4 * __fastcall FUN_0051fb90(undefined4 *param_1, int _edx, int param_2)
{
    int p = param_2;
    int a_1 = param_2 ? param_2 + 4 : 0;
    ((S4089b0 *)(param_1 + 1))->m4089b0(a_1, 0, -1, &param_2);
    param_1[0] = (undefined4)&PTR_FUN_00a80810;
    param_1[4] = 0;
    int t1 = p + 0x14;
    ((S4089b0 *)(param_1 + 6))->m4089b0(t1 ? t1 + 4 : 0, 0, -1, &param_2);
    param_1[5] = (undefined4)&PTR_FUN_00a80810;
    param_1[9] = 0;
    int t2 = p + 0x28;
    ((S4089b0 *)(param_1 + 11))->m4089b0(t2 ? t2 + 4 : 0, 0, -1, &param_2);
    param_1[10] = (undefined4)&PTR_FUN_00a80810;
    param_1[0xe] = 0;
    param_1[0xf] = *(undefined4 *)(p + 0x3c);
    return param_1;
}
#pragma code_seg()




