//@@block 006B5EC0
void FUN_006b5da0_1269(int, int, int, int, unsigned int);
void FUN_006b5940_1269(int, int, unsigned int);
#pragma code_seg(".text$006B5EC0")
void FUN_006b5ec0_1269(int param_1, int param_2, unsigned int param_3)
{
    int iVar1;
    int iVar2;
    if (param_1 != param_2)
    {
        iVar1 = (param_2 - param_1) / 0xc;
        iVar2 = 0;
        if (iVar1 != 1)
        {
            do
            {
                iVar2 = iVar2 + 1;
                iVar1 = iVar1 >> 1;
            }
            while (iVar1 != 1);
        }
        FUN_006b5da0_1269(param_1,param_2,0,iVar2 * 2,param_3);
        FUN_006b5940_1269(param_1,param_2,param_3);
    }
    return;
}
#pragma code_seg()




