typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
#pragma code_seg(".text$0083F140")
void  FUN_0083f140(uint *param_1, int param_2, int param_3, int param_4, int a4,int a5,int a6,int a7,int in_stack_00000024,int in_stack_00000028,uint in_stack_0000002c,uint in_stack_00000030,int a12,int a13,int in_stack_0000003c,int in_stack_00000040,int in_stack_00000044,int in_stack_00000048,int a18,uint in_stack_00000050)
{
    uint *puVar1;
    uint uVar3;
    uint uVar4;
    int iVar5;
    uint uVar6;
    ushort *puVar7;
    uint alpha = in_stack_00000050 >> 0x1b;
    uint *c_24;
    do
    {
        uint * c_148 = *(uint * volatile*)&c_24;
        c_24 = *(uint * volatile*)&param_1;
        a13 = *c_24;
        puVar7 = (ushort *)(param_4 * (a13 >> 0x10) + param_3 + (a13 & 0xffff) * 2);
        uint * c_392 = *(uint * volatile*)&puVar1;
        puVar1 = (*(uint * volatile*)&c_24) + 1;
        uVar6 = in_stack_00000044 * (a13 & 0xffff) + in_stack_0000003c;
        uint * param_1_ip525 = param_1 + 2;
        in_stack_00000028 = (int)((in_stack_00000048 * (a13 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 + in_stack_00000024);
        for (iVar5 = *puVar1 - a13; iVar5 != 0; iVar5 = iVar5 + -1)
        {
            uVar3 = (uint)*(ushort *)
                     (in_stack_00000028 + (uVar6 >> 0x10) * 2);
            uint hh = (uVar3 & 0xf0) << 3;
            uVar3 = ((hh + (hh >> 4)) & 0x7e0) + ((uVar3 & 0xf) + (uVar3 & 0xf00) * 8) * 2;
            uVar3 = (uVar3 >> 4 & 0x801) + uVar3;
            uVar3 |= 0xffff0000;
            uVar4 = (uint)*puVar7;
            *puVar7 = (ushort)((((uVar3 & 0x7e0) - (uVar4 & 0x7e0)) * alpha +
                          ((uVar4 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                         (((uVar3 & 0xf81f) - (uVar4 & 0xf81f)) * alpha +
                          0x8010 + (uVar4 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
            in_stack_0000002c = (uint)(uVar6);
            puVar7 = puVar7 + 1;
            uVar6 = in_stack_0000002c + in_stack_00000044;
        }
        param_2 = param_2 + -1;
    }
    while (0 != param_2);
    return;
}
#pragma code_seg()
