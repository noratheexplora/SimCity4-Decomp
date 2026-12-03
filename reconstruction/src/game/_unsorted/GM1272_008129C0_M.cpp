//@@block 008129C0
typedef unsigned int u4_008129C0;
extern u4_008129C0 PTR_FUN_00a80810;
struct S4089b0_008129C0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$008129C0")
u4_008129C0 * __fastcall FUN_008129c0(u4_008129C0 *param_1, int _edx, int param_2)
{
    int t;
    param_1[0] = *(u4_008129C0 *)param_2;
    param_1[1] = *(u4_008129C0 *)(param_2 + 4);
    int q = param_2 + 8;
    ((S4089b0_008129C0 *)(param_1 + 3))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    param_1[2] = (u4_008129C0)&PTR_FUN_00a80810;
    param_1[6] = 0;
    int r = param_2 + 0x1c;
    ((S4089b0_008129C0 *)(param_1 + 8))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    param_1[7] = (u4_008129C0)&PTR_FUN_00a80810;
    param_1[0xb] = 0;
    param_1[0xc] = *(u4_008129C0 *)(param_2 + 0x30);
    param_1[0xd] = *(u4_008129C0 *)(param_2 + 0x34);
    param_1[0xe] = *(u4_008129C0 *)(param_2 + 0x38);
    return param_1;
}
#pragma code_seg()

