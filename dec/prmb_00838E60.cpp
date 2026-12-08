typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
#pragma code_seg(".text$00838E60")
void __cdecl G288_00838E60(uint * param_1, int param_2, int param_3, int param_4, int pad_5, int pad_6, int pad_7, int pad_8, int in_stack_00000024, int in_stack_00000028, int pad_11, int pad_12, int pad_13, int pad_14, int in_stack_0000003c, int in_stack_00000040, int in_stack_00000044, int in_stack_00000048, int pad_19, uint in_stack_00000050)
{
    uint *puVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    uint uVar5;
    ushort *puVar6;
    unsigned iVar7;
    do
    {
        uVar2 = *param_1;
        puVar1 = param_1 + 1;
        param_1 = param_1 + 2;
        puVar6 = (ushort *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
        uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
        iVar7 = *puVar1 - uVar2;
        if (iVar7 != 0)
        {
            do
            {
                uVar3 = *(uint *)((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                        in_stack_00000028 + in_stack_00000024 + (uVar5 >> 0x10) * 4);
                uVar4 = (uint)*puVar6;
                uVar3 = (uVar3 >> 6 & 0x3e0) + (uVar3 >> 3 & 0x1f) + (uVar3 >> 9 & 0x7c00);
                *puVar6 = (ushort)((((uVar3 & 0x3e0) - (uVar4 & 0x3e0)) * (in_stack_00000050 >> 0x1b) +
                          ((uVar4 & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
                         (((uVar3 & 0x7c1f) - (uVar4 & 0x7c1f)) * (in_stack_00000050 >> 0x1b) +
                          0x4010 + (uVar4 & 0xfffffc1f) * 0x20 & 0xf83e0) >> 5) | 0x8000;
                puVar6 = puVar6 + 1;
                uVar5 = uVar5 + in_stack_00000044;
                iVar7 = iVar7 + -1;
            }
            while (iVar7 != 0);
        }
        param_2 = param_2 + -1;
    }
    while (param_2 != 0);
    return;
}
#pragma code_seg()
