typedef unsigned int uint; typedef unsigned short ushort; typedef unsigned unsigned bool byte; typedef unsigned char undefined; typedef unsigned short undefined2; typedef unsigned int undefined4; typedef unsigned char undefined1;
#pragma code_seg(".text$00842110")
uint  FUN_00842110(uint *param_1, int param_2, int param_3, int param_4, int pad4, int pad5, int pad6, int pad7, int in_stack_00000024, int in_stack_00000028, uint in_stack_0000002c, uint in_stack_00000030, int pad12, int pad13, int in_stack_0000003c, int in_stack_00000040, int pad16, int pad17, int pad18, uint in_stack_00000050, uint in_stack_00000054)
{
    uint alpha = in_stack_00000050 >> 0x1b;
    uint *puVar1;
    uint uVar2;
    ushort *puVar4;
    uint uVar5;
    ushort *puVar6;
    int iVar7;
    ushort *local_10;
    uint local_c;
    do
    {
        uVar5 = *param_1;
        uint * c_248 = *(uint * volatile*)&param_1;
        uint * c_1 = *(uint * volatile*)&param_1;
        puVar1 = c_1 + 1;
        param_1 = param_1 + 2;
        uint c_64 = uVar5;
        puVar6 = (ushort *)(param_4 * (c_64 >> 0x10) + param_3 + (c_64 & 0xffff) * 2);
        local_c = ((uVar5 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
        uVar2 = in_stack_00000040 + (uVar5 >> 0x10);
        pad6 = uVar2 / in_stack_00000030;
        puVar4 = (ushort *)((uVar2 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
        local_10 = puVar4 + local_c;
        iVar7 = *puVar1 - uVar5;
        if (iVar7 != 0)
        {
            do
            {
                uVar5 = (uint)*local_10;
                if (in_stack_00000054 != (uVar5 & 0x7fff))
                {
                    pad6 = (uint)*puVar6;
                    uVar5 = (((uVar5 & 0x3e0) >> 4) + (uVar5 & 0x3e0) * 2 & 0x7e0) + (uVar5 & 0x7c00) * 2 +
                (uVar5 & 0x1f);
                    *puVar6 = (ushort)((((uVar5 & 0x7e0) - (pad6 & 0x7e0)) * alpha +
                            ((pad6 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                           (((uVar5 & 0xf81f) - (pad6 & 0xf81f)) * alpha +
                            0x8010 + (pad6 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
                }
                puVar6 = puVar6 + 1;
                local_10 = local_10 + 1;
                pad6 = local_c + 1;
                if (pad6 >= in_stack_0000002c)
                {
                    local_c = 0;
                    ushort * c_573 = puVar4;
                    local_10 = c_573;
                }
                iVar7 = iVar7 + -1;
                local_c = pad6;
            }
            while (0 != iVar7);
        }
        param_2 = param_2 + -1;
    }
    while (param_2 != 0);
    uint c_612 = pad6;
    return c_612;
}
#pragma code_seg()
