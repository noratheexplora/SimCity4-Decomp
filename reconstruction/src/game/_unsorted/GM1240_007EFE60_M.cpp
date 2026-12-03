//@@block 007EFE60
typedef unsigned int undefined4;
typedef unsigned short ushort;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$007EFE60")
undefined4 * __fastcall FUN_007efe60(undefined4 *param_1, int _edx, int param_2)
{
    int t;
    param_1[0] = *(undefined4 *)param_2;
    param_1[1] = *(undefined4 *)(param_2 + 4);
    int q = param_2 + 8;
    ((S4089b0 *)(param_1 + 3))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    param_1[2] = (undefined4)&PTR_FUN_00a80810;
    param_1[6] = 0;
    int r = param_2 + 0x1c;
    ((S4089b0 *)(param_1 + 8))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    param_1[7] = (undefined4)&PTR_FUN_00a80810;
    param_1[0xb] = 0;
    param_1[0xc] = *(undefined4 *)(param_2 + 0x30);
    return param_1;
}
#pragma code_seg()




