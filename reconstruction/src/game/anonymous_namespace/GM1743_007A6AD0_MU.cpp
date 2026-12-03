typedef unsigned int uint;
#pragma code_seg(".text$007A6AD0")
void  FUN_007a6ad0_007A6AD0(uint *param_1, int param_2, uint *param_3, int param_4, int param_5, int param_6)
{
    int iVar1;
    param_4 = param_4 >> 2;
    iVar1 = param_2 >> 2;
    while (true)
    {
        param_2 = param_5;
        do
        {
            uint d = *param_3;
            uint c = param_3[1];
            uint a = param_3[param_4];
            uint b = param_3[param_4 + 1];
            *param_1 = ((b & 0xff00ff) + (a & 0xff00ff) + (c & 0xff00ff) + 0x20002 + (d & 0xff00ff) & 0x3fc03fc) +
                 ((b & 0xff00) + (a & 0xff00) + (c & 0xff00) + 0x200 + (d & 0xff00) & 0x3fc00) >> 2;

            param_1 = param_1 + 1;
            param_3 = param_3 + 2;
            param_2 = param_2 + -1;
        }
        while (param_2 != 0);
        param_3 = param_3 + (param_4 - param_5) * 2;
        param_1 = param_1 + (iVar1 - param_5);
        param_6 = param_6 + -1;
        if (param_6 == 0)
        {
            break;
        }
    }
    return;
}
#pragma code_seg()
