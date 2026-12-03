//@@block 00804DF0
typedef unsigned int undefined4;
typedef unsigned short ushort;
extern undefined4 PTR_FUN_00a80810;
struct S4089b0 { void m4089b0(int, int, int, int *); };
#pragma code_seg(".text$00804DF0")
ushort * __fastcall FUN_00804df0(ushort *param_1, int _edx, int param_2)
{
    int t;
    param_1[0] = *(ushort *)param_2;
    param_1[1] = *(ushort *)(param_2 + 2);
    int q = param_2 + 4;
    ((S4089b0 *)(param_1 + 4))->m4089b0(q ? q + 4 : 0, 0, -1, &t);
    *(undefined4 *)(param_1 + 2) = (undefined4)&PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 10) = 0;
    int r = param_2 + 0x18;
    ((S4089b0 *)(param_1 + 0xe))->m4089b0(r ? r + 4 : 0, 0, -1, &t);
    *(undefined4 *)(param_1 + 0xc) = (undefined4)&PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return param_1;
}
#pragma code_seg()



