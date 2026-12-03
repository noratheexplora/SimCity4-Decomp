//@@block 0043B100
typedef unsigned int u4_0043B100;
extern u4_0043B100 PTR_FUN_00a80810;
struct S4089b0_0043B100 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$0043B100")
u4_0043B100 * __fastcall FUN_0043b100(u4_0043B100 *param_1, int _edx, int param_2)
{
    int t;
    param_1[0] = *(u4_0043B100 *)param_2;
    int q = param_2 + 4;
    ((S4089b0_0043B100 *)(param_1 + 2))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    param_1[1] = (u4_0043B100)&PTR_FUN_00a80810;
    param_1[5] = 0;
    int r = param_2 + 0x18;
    ((S4089b0_0043B100 *)(param_1 + 7))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    param_1[6] = (u4_0043B100)&PTR_FUN_00a80810;
    param_1[10] = 0;
    *((char *)param_1 + 0x2c) = *(char *)(param_2 + 0x2c);
    *((char *)param_1 + 0x2d) = *(char *)(param_2 + 0x2d);
    return param_1;
}
#pragma code_seg()

