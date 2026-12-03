//@@block 004FA8B0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_004f9690(int param_1, int _edx, int param_2);
void __fastcall FUN_004f9700(int param_1, int _edx, undefined4 param_2);
undefined4 __cdecl FUN_004f9750(int param_1);
int FUN_004f97e0(...);
int FUN_004f9830(...);
undefined4  FUN_004f9990(int *param_1);
int FUN_004f99f0(...);
undefined4 __fastcall FUN_004f9af0(int param_1, int _edx, uint param_2, int param_3);
int FUN_004f9b90(...);
void __fastcall FUN_004f9ca0(int param_1, int _edx, int param_2);
undefined4  FUN_004f9d20(int *param_1);
int FUN_004fa180(...);
undefined4  FUN_004fa1f0(int *param_1);
int FUN_004fa260(...);
undefined4  FUN_004fa4c0(int *param_1);
int FUN_004fa550(...);
int FUN_004fa590(...);
int FUN_004fa6a0(...);
undefined4  FUN_004fa6d0(int param_1);
void __fastcall FUN_004fa770(int *param_1);
void __fastcall FUN_004fa7d0(int *param_1, int _edx, int param_2);
void __fastcall FUN_004fa830(int param_1, int _edx, int param_2);
undefined1 __fastcall FUN_004fa850(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_004fa880(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_004fa8b0(int param_1, int param_2, undefined4 *param_3);
float10 __fastcall FUN_004fa960(float *param_1);
int FUN_004fa9e0(...);
int FUN_004fac60(...);
void __fastcall FUN_004fad20(int param_1, int _edx, uint param_2, char param_3);
bool __fastcall FUN_004fad60(int param_1, int _edx, uint param_2);
void __fastcall FUN_004fadc0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_004fadd0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_004fade0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_004fae00(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_004fae30(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_004fae60(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
int FUN_004faf80(...);
void  FUN_004fb060(int *param_1);
int FUN_004fb0b0(...);
int FUN_004fb180(...);
int FUN_004f7c50(...);
int FUN_004f7cb0(...);
int FUN_004f7fd0(...);
int FUN_004f8070(...);
int FUN_004f8130(...);
int FUN_004f83e0(...);
int FUN_004f88d0(...);
int FUN_004f9000(...);
int FUN_004f9050(...);
int FUN_004f94c0(...);
int FUN_004f9610(...);
void FUN_004f9640(...);
int FUN_004f9c10(...);
int FUN_004f9d70(...);
int FUN_005066b0(...);
int FUN_00508740(...);
int FUN_0050ac00(...);
int FUN_0050e3f0(...);
int FUN_0050f790(...);
char FUN_005101d0(...);
int FUN_00511450(...);
int FUN_005140a0(...);
int FUN_00523f60(...);
int FUN_0053c6e0(...);
int FUN_005e55e0(...);
int FUN_005ea080(...);
int FUN_005fd390(...);
int FUN_007d0410(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_009139b9(...);
int FUN_00913a46(...);
int FUN_009eef04(...);
extern undefined DAT_00b098dc;
extern undefined DAT_00b21af4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined PTR_FUN_00a943f8;
extern undefined PTR_FUN_00a94408;
extern undefined PTR_FUN_00a94418;
extern undefined PTR_FUN_00a94428;
extern undefined PTR_FUN_00a944a4;
extern undefined PTR_FUN_00a944bc;
extern undefined PTR_FUN_00a944dc;
extern undefined PTR_FUN_00a944ec;
extern undefined PTR_FUN_00a94500;
extern undefined PTR_FUN_00a94564;
extern undefined PTR_FUN_00a94580;
extern undefined PTR_FUN_00a94608;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a943c0;
extern undefined PTR_PTR_00a943d0;

#pragma code_seg(".text$004FA8B0")
void  FUN_004fa8b0(int param_1, int param_2, undefined4 *param_3)
{
    int iVar1;
    int iVar2;
    iVar2 = (param_2 - param_1) / 0xc;
    if (iVar2 >= 4)
    {
        iVar1 = (iVar2 - 4U >> 2) + 1;
        iVar2 = iVar2 + iVar1 * -4;
        do
        {
            param_3[-3] = *(undefined4 *)(param_2 + -0xc);
            param_3[-2] = *(undefined4 *)(param_2 + -8);
            param_3[-1] = *(undefined4 *)(param_2 + -4);
            param_3[-6] = *(undefined4 *)(param_2 + -0x18);
            param_3[-5] = *(undefined4 *)(param_2 + -0x14);
            param_3[-4] = *(undefined4 *)(param_2 + -0x10);
            param_3[-9] = *(undefined4 *)(param_2 + -0x24);
            param_3[-8] = *(undefined4 *)(param_2 + -0x20);
            param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
            param_3[-0xc] = *(undefined4 *)(param_2 + -0x30);
            param_3[-0xb] = *(undefined4 *)(param_2 + -0x2c);
            param_3[-10] = *(undefined4 *)(param_2 + -0x28);
            param_2 = param_2 + -0x30;
            param_3 = param_3 + -0xc;
            iVar1 = iVar1 + -1;
        }
        while (0 != iVar1);
    }
    if (0 < iVar2)
    {
        do
        {
            param_2 = param_2 + -0xc;
            param_3 = param_3 + -3;
            iVar2 = iVar2 + -1;
            param_3[0] = *(undefined4 *)(param_2);
            param_3[1] = *(undefined4 *)(param_2 + 4);
            param_3[2] = *(undefined4 *)(param_2 + 8);
        }
        while (iVar2 != 0);
    }
    return;
}
#pragma code_seg()




