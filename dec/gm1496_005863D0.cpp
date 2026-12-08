//@@block 005863D0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned long uint32_t; typedef unsigned int32_t;
typedef int code(...); typedef double float10;
int __fastcall FUN_00583750(int param_1, int _edx, int param_2);
int FUN_00583860(...);
void __fastcall FUN_005838d0(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_005839c0(int param_1, int _edx, int *param_2);
int FUN_00583a00(...);
int FUN_00583c10(...);
void __fastcall FUN_00583ce0(int param_1);
void __fastcall FUN_00583da0(int param_1, int _edx, int param_2, int param_3);
int FUN_00583e40(...);
int FUN_00583ff0(...);
undefined4 __fastcall FUN_00584170(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3);
int FUN_00584250(...);
int FUN_005843b0(...);
int FUN_005844c0(...);
void __fastcall FUN_005845d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00584660(int param_1);
int FUN_005846d0(...);
int FUN_00584740(...);
int FUN_00584a80(...);
int FUN_00584b10(...);
void __fastcall FUN_00584b30(int param_1, int _edx, int *param_2);
int FUN_00585110(...);
int FUN_005854b0(...);
int FUN_00585520(...);
undefined4  FUN_00585a90(int *param_1);
float10 __fastcall FUN_00585b00(int *param_1, int _edx, float param_2, float param_3, float param_4);
void __fastcall FUN_005863d0(int param_1, int _edx, int param_2, int *param_3, float param_4, int param_5);
void __fastcall FUN_005864f0(int param_1, int _edx, int param_2, int *param_3, float param_4, float param_5);
void __fastcall FUN_00586640(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00586700(int param_1);
void __fastcall FUN_00586720(int param_1);
int  FUN_00586800(int param_1, int param_2, int param_3);
int FUN_00586890(...);
int FUN_00586900(...);
int FUN_00586940(...);
undefined4 __fastcall FUN_00586990(int param_1);
int FUN_005869c0(...);
undefined1 *  FUN_00586ac0(char *param_1, char *param_2, undefined1 *param_3, code *param_4);
int *  FUN_00586b00(int *param_1, int param_2, int *param_3);
int *  FUN_00586b70(int *param_1, int *param_2, int *param_3);
int FUN_00408a70(...);
int FUN_00462c10(...);
int FUN_004638b0(...);
int FUN_00464130(...);
int FUN_00464340(...);
int FUN_004643b0(...);
int FUN_00464430(...);
int FUN_0048ed90(...);
int FUN_005840e0(...);
int FUN_00584210(...);
int FUN_00584bb0(...);
int FUN_00585c20(...);
int FUN_005baf00(...);
int FUN_005bb3e0(...);
int FUN_005bb5e0(...);
int FUN_005bb950(...);
int FUN_005bb9e0(...);
int FUN_005bbc10(...);
int FUN_005bc270(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00602600(...);
int FUN_007d2b50(...);
int FUN_007d3290(...);
int FUN_007d4530(...);
int FUN_007d4a80(...);
int FUN_00801140(...);
int FUN_008012f0(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d957(...);
int FUN_0090d964(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_0090f574(...);
int FUN_009136b1(...);
int FUN_009eef04(...);
extern undefined DAT_00a9eec4;
extern undefined DAT_00b22c30;
extern undefined DAT_00b22c34;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9eed8;
extern undefined PTR_FUN_00a9eef0;
extern undefined PTR_FUN_00a9ef58;
extern undefined PTR_FUN_00a9ef68;
extern undefined PTR_FUN_00a9ef80;
extern undefined PTR_FUN_00a9eff0;
extern undefined PTR_FUN_00a9f008;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00a9ebe4;
extern undefined PTR_PTR_00a9efb4;

#pragma code_seg(".text$005863D0")
void __fastcall FUN_005863d0(int param_1, int _edx, int param_2, int *param_3, float param_4, int param_5)
{
    float *pfVar1;
    float fVar2;
    int iVar3;
    char cVar4;
    int iVar5;
    int local_10;
    int local_c;
    int local_8;
    long local_4;
    local_10 = *param_3;
    local_c = param_3[1];
    if (param_2 - 1U < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc))
    {
        if ((int)param_3 < 0)
        {
            fVar2 = fVar2 + 4.2949673e+09f;
        }
        fVar2 = (float)(int)param_3;
        do
        {
            cVar4 = FUN_0048ed90(&local_10,param_1 + 0x38);
            if (cVar4 != '\0')
            {
                for (; iVar3 <= local_4; iVar3 = iVar3 + 1)
                {
                    if (local_10 <= local_8)
                    {
                        iVar5 = local_10;
                        do
                        {
                            pfVar1 = (float *)(*(int *)((param_2 - 1U) * 0xc + *(int *)(param_1 + 0x14)) +
                                (*(int *)(param_1 + 0x28) * iVar3 + iVar5) * 4);
                            iVar5 = iVar5 + 1;
                            *pfVar1 = param_4 / fVar2 + *pfVar1;
                        }
                        while (iVar5 <= local_8);
                    }
                }
            }
            local_c = local_c + -1;
            int local_10_ip9 = local_10 + -1;
            iVar3 = local_c;
            local_8 = local_8 + 1;
            local_4 = local_4 + 1;
            param_3 = (int *)((int)param_3 + -1);
        }
        while (param_3 != (int *)0x0);
        param_3 = (int *)(param_5 + 1);
        *(undefined1 *)(param_1 + 0x48) = 1;
    }
    local_8 = param_3[2];
    local_4 = param_3[3];
    return;
}
#pragma code_seg()


