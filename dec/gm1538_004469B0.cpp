//@@block 004469B0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_00443bd0(...);
int FUN_00443e10(...);
int FUN_00443e60(...);
int FUN_00444160(...);
void  FUN_0044542f(undefined4 param_1, float *param_2);
void __fastcall FUN_00445e80(int param_1, int _edx, undefined4 param_2, int *param_3);
void __fastcall FUN_00445f10(int param_1, int _edx, undefined4 param_2, int *param_3);
undefined4  FUN_00445fa0(int *param_1);
undefined4  FUN_004461c0(int *param_1, int *param_2);
int __fastcall FUN_00446350(int param_1, int _edx, uint *param_2);
void __fastcall FUN_00446420(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
void __fastcall FUN_00446510(int param_1, int _edx, int *param_2);
int FUN_004465a0(...);
int FUN_00446620(...);
int FUN_00446760(...);
void __fastcall FUN_004467a0(int param_1, int _edx, undefined4 *param_2);
int FUN_004467e0(...);
int FUN_00446840(...);
void  FUN_004469b0(int *param_1, int *param_2, int *param_3);
int FUN_00446c00(...);
int FUN_00446c40(...);
int FUN_00446c90(...);
void  FUN_00446ce0(int param_1, int param_2);
void __fastcall FUN_00446d20(int param_1);
int FUN_00446e40(...);
int FUN_00446eb0(...);
int FUN_004470a0(...);
int FUN_00447210(...);
int FUN_00447320(...);
int FUN_004473a0(...);
int FUN_004473f0(...);
void  FUN_00447550(int *param_1, int *param_2);
int FUN_004475b0(...);
int FUN_00447620(...);
int FUN_00447750(...);
int FUN_004477b0(...);
int FUN_00447a00(...);
int FUN_00447a90(...);
int FUN_00447b20(...);
int __fastcall FUN_00447e40(int param_1);
int FUN_00408480(...);
int FUN_0040ae00(...);
int FUN_00414250(...);
int FUN_00441b50(...);
int FUN_00441e50(...);
int FUN_00441ee0(...);
int FUN_00442200(...);
int FUN_00443090(...);
int FUN_00443930(...);
int FUN_004439f0(...);
bool FUN_00446150(...);
int FUN_00446290(...);
int FUN_004465d0(...);
int FUN_00447040(...);
int FUN_00447070(...);
int FUN_00447350(...);
int FUN_00447900(...);
int FUN_0045d4f0(...);
int FUN_00496ac0(...);
int FUN_004b0390(...);
int FUN_004b5d10(...);
int FUN_004f20c0(...);
int FUN_004fba20(...);
int FUN_00526050(...);
int FUN_005447b0(...);
int FUN_00578390(...);
int FUN_005e55e0(...);
int FUN_005ea080(...);
int FUN_005f9480(...);
int FUN_00602600(...);
int FUN_0078d140(...);
int FUN_007c61a0(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090ddf1(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913c46(...);
int FUN_009eef04(...);
extern undefined DAT_00b20e88;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a86628;
extern undefined PTR_FUN_00a86640;
extern undefined PTR_FUN_00a8665c;
extern undefined PTR_FUN_00a86674;
extern undefined PTR_FUN_00a86690;

#pragma code_seg(".text$004469B0")
void  FUN_004469b0(int *param_1, int *param_2, int *param_3)
{
    int *piVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int local_8;
    int local_4;
    iVar6 = *param_2;
    if (iVar6 <= param_2[2])
    {
        do
        {
            iVar5 = param_2[1];
            if (iVar5 <= param_2[3])
            {
                do
                {
                    if ((((iVar6 < *param_3) || (iVar5 < param_3[1])) || (param_3[2] < iVar6)) ||
             (param_3[3] < iVar5))
                    {
                        piVar1 = (int *)param_1[1];
                        if ((int *)param_1[2] != piVar1)
                        {
                            if (piVar1 != (int *)0x0)
                            {
                                piVar1[1] = iVar5;
                                *piVar1 = iVar6;
                            }
                            param_1[1] = param_1[1] + 8;
                        }
                        else
                        {
                            local_4 = (int)piVar1 - *param_1 >> 3;
                            local_8 = 1;
                            piVar3 = &local_8;
                            if (local_4 != 0)
                            {
                                piVar3 = &local_4;
                            }
                            iVar7 = *piVar3 + local_4;
                            if (iVar7 != 0)
                            {
                                piVar3 = (int *)FUN_0090cf54(iVar7 * 8);
                            }
                            else
                            {
                                piVar3 = (int *)0x0;
                            }
                            piVar2 = piVar3;
                            piVar4 = (int *)*param_1;
                            while (piVar4 != piVar1)
                            {
                                if (piVar2 != (int *)0x0)
                                {
                                    *piVar2 = *piVar4;
                                    piVar2[1] = piVar4[1];
                                }
                                int * piVar2_ip65 = piVar2 + 2;
                                piVar4 = piVar4 + 2;
                            }
                            if (piVar2 != (int *)0x0)
                            {
                                *piVar2 = iVar6;
                                piVar2[1] = iVar5;
                            }
                            if (*param_1 != 0)
                            {
                                FUN_0090cf63(*param_1);
                            }
                            *param_1 = (int)piVar3;
                            param_1[1] = (int)(piVar2 + 2);
                            param_1[2] = (int)(piVar3 + iVar7 * 2);
                        }
                    }
                    iVar5 = iVar5 + 1;
                }
                while (iVar5 <= param_2[3]);
            }
            iVar6 = iVar6 + 1;
        }
        while (iVar6 <= param_2[2]);
    }
    iVar6 = *param_3;
    if (iVar6 <= param_3[2])
    {
        do
        {
            iVar5 = param_3[1];
            if (iVar5 <= param_3[3])
            {
                do
                {
                    iVar5 = iVar5 + 1;
                    if (((iVar6 < *param_2) || (iVar5 < param_2[1])) ||
             ((param_2[2] < iVar6 || (param_2[3] < iVar5))))
                    {
                        piVar1 = (int *)param_1[1];
                        if (piVar1 != (int *)param_1[2])
                        {
                            if (piVar1 != (int *)0x0)
                            {
                                piVar1[1] = iVar5;
                                *piVar1 = iVar6;
                            }
                            piVar4 = (int *)param_1[1];
                            param_1[1] = (int)(piVar4 + 2);
                        }
                        else
                        {
                            local_8 = (int)piVar1 - *param_1 >> 3;
                            local_4 = 1;
                            piVar3 = &local_4;
                            if (local_8 != 0)
                            {
                                piVar3 = &local_8;
                            }
                            iVar7 = *piVar3 + local_8;
                            if (iVar7 != 0)
                            {
                                piVar3 = (int *)FUN_0090cf54(iVar7 * 8);
                            }
                            else
                            {
                                piVar3 = (int *)0x0;
                            }
                            piVar4 = piVar3;
                            for (piVar2 = (int *)*param_1; piVar2 != piVar1; piVar2 = piVar2 + 2)
                            {
                                if (piVar4 != (int *)0x0)
                                {
                                    piVar4[1] = piVar2[1];
                                    *piVar4 = *piVar2;
                                }
                                int * piVar4_ip6 = piVar4 + 2;
                            }
                            if (piVar4 != (int *)0x0)
                            {
                                int * c_257 = *(int * volatile*)&piVar4;
                                *piVar4 = iVar6;
                                piVar4[1] = iVar5;
                            }
                            if (*param_1 != 0)
                            {
                                FUN_0090cf63(*param_1);
                            }
                            *param_1 = (int)piVar3;
                            param_1[2] = (int)(piVar3 + iVar7 * 2);
                            param_1[1] = (int)(piVar4 + 2);
                        }
                    }
                }
                while (iVar5 <= param_3[3]);
            }
            iVar6 = iVar6 + 1;
        }
        while (iVar6 <= param_3[2]);
    }
    return;
}
#pragma code_seg()




