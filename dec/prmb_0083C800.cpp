typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
#pragma code_seg(".text$0083C800")
void  FUN_0083c800(uint *param_1, int param_2, int param_3, int param_4, int a4,int a5,int a6,int a7,int in_stack_00000024,int in_stack_00000028,uint in_stack_0000002c,uint in_stack_00000030,int a12,int a13,int in_stack_0000003c,int in_stack_00000040,int in_stack_00000044,int in_stack_00000048,int a18,uint in_stack_00000050)
{
    int row;
    uint *c_147;
    uint *puVar1;
    int iVar3;
    {
        uint uVar2;
        {
            uint uVar6;
            ushort *puVar4;
            uint uVar5;
            do
            {
                uVar2 = *c_147;
                uint * c_108 = puVar1;
                c_147 = *(uint * volatile*)&param_1;
                puVar1 = (*(uint * volatile*)&c_147) + 1;
                row = (in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 + in_stack_00000024;
                uint * c_248 = *(uint * volatile*)&param_1;
                puVar4 = (ushort *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
                {
                    uint * c_217 = *(uint * volatile*)&param_1;
                    param_1 = c_217 + 2;
                }
                uVar6 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
                iVar3 = *puVar1 - uVar2;
                while (iVar3 != 0)
                {
                    a6 = (uint)*(byte *)(row + (uVar6 >> 0x10));
                    a6 = ((a6 & 0x80) << 8 & 0xffff8000) + 0x7fff;
                    uVar2 = (uint)*puVar4;
                    a6 |= 0xffff0000;
                    uint c_2;
                    c_2 = a6;
                    uint c_5 = uVar2;
                    *puVar4 = (ushort)((((c_2 & 0x3e0) - (c_5 & 0x3e0)) * a4 +
                          ((c_5 & 0xffffffe0) + 0x10) * 0x20 & 0x7c00) +
                         (((c_2 & 0x7c1f) - (c_5 & 0x7c1f)) * a4 + 0x4010 +
                          (c_5 & 0xfffffc1f) * 0x20 & 0xf83e0) >> 5) | 0x8000;
                    ushort * puVar4_ip428 = puVar4 + 1;
                    uVar6 = uVar6 + in_stack_00000044;
                    iVar3 = iVar3 + -1;
                }
                param_2 = param_2 + -1;
            }
            while (!(param_2 == 0));
            a4 = (int)(in_stack_00000050 >> 0x1b);
        }
    }
    return;
}
#pragma code_seg()
