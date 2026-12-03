//@@block 0053D600
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0053d030(int *param_1, int _edx, int param_2, byte param_3, byte param_4, byte param_5);
void __fastcall FUN_0053d060(int *param_1, int _edx, undefined4 param_2, uint param_3, byte param_4, byte param_5, byte param_6);
byte __fastcall FUN_0053d0a0(int param_1, int _edx, int param_2);
void  FUN_0053d0c0();
void  FUN_0053d100(uint param_1, uint *param_2, undefined1 *param_3, undefined1 *param_4, undefined1 *param_5);
int FUN_0053d130(...);
void  FUN_0053d160(float *param_1, float *param_2, byte param_3, float *param_4, float *param_5, undefined1 *param_6);
int FUN_0053d280(...);
int FUN_0053d2e0(...);
int FUN_0053d570(...);
void  FUN_0053d5a0(int param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_0053d600(int param_1, int param_2, undefined4 *param_3);
int FUN_0053d890(...);
int FUN_0053dc50(...);
int __fastcall FUN_0053dcf0(int *param_1);
undefined4 * __fastcall FUN_0053dd30(int param_1, int _edx, uint param_2, undefined4 *param_3);
float10 __fastcall FUN_0053dd90(int param_1, int _edx, uint param_2);
uint __fastcall FUN_0053dde0(int param_1, int _edx, int param_2, byte param_3, byte param_4, uint param_5);
int FUN_0053df70(...);
int  FUN_0053e550(uint param_1, byte param_2, byte param_3, byte param_4);
int  FUN_0053e650(uint param_1);
int FUN_0053e740(...);
/* WARNING: Removing unreachable block (ram,0x0053e891) */ int  FUN_0053e870(uint param_1, char param_2, undefined4 *param_3);
/* WARNING: Removing unreachable block (ram,0x0053e9b1) */ int  FUN_0053e990(uint param_1, char param_2, undefined4 *param_3);
int  FUN_0053eaa0(int param_1, byte param_2, byte param_3);
uint  FUN_0053eb30();
void  FUN_0053ebb0(int *param_1);
void  FUN_0053ec40(float param_1, float param_2, float param_3);
int FUN_0053ece0(...);
int FUN_0053ee90(...);
/* WARNING: Removing unreachable block (ram,0x0053f01a) */ bool  FUN_0053f000(uint param_1, uint param_2, int *param_3);
int FUN_0053f100(...);
int FUN_0053f360(...);
int FUN_0053f8a0(...);
int __fastcall FUN_0053f940(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
int  FUN_0053fa40(int param_1, int *param_2, byte param_3, undefined4 param_4, undefined4 *param_5);
int FUN_0053fb80(...);
int FUN_0053ff10(...);
int FUN_0053ffd0(...);
uint * __fastcall FUN_005400d0(int param_1, int _edx, uint *param_2);
int FUN_004b0390(...);
int FUN_004f0940(...);
int FUN_004fa8b0(...);
int FUN_0050bcb0(...);
int FUN_0050c3b0(...);
int FUN_0051ca60(...);
int FUN_0053deb0(...);
int FUN_005d6fc0(...);
int FUN_005d74d0(...);
int FUN_005d76a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d8e0(...);
int FUN_0090fe93(...);
int FUN_00913696(...);
int FUN_00913a06(...);
int FUN_00913a5c(...);
int FUN_00975428(...);
int FUN_0097564d(...);
int FUN_009d7e63(...);
extern undefined DAT_00b228c4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a99d34;

#pragma code_seg(".text$0053D600")
void  FUN_0053d600(int param_1, int param_2, undefined4 *param_3)
{
    int iVar1;
    undefined4 *puVar2;
    int iVar3;
    long iVar4;
    iVar4 = (param_1 - param_2) / 0xc;
    if (iVar4 >= 4)
    {
        iVar3 = (iVar4 - 4U >> 2) + 1;
        iVar4 = iVar4 + iVar3 * -4;
        do
        {
            iVar1 = param_1 - 0xc;
            *param_3 = *(undefined4 *)(param_1 + -0xc);
            param_3[1] = *(undefined4 *)(param_1 + -8);
            param_3[2] = *(undefined4 *)(param_1 + -4);
            param_1 = iVar1;
            iVar1 = param_1 - 0xc;
            param_3[3] = *(undefined4 *)(param_1 + -0xc);
            param_3[4] = *(undefined4 *)(param_1 + -8);
            param_3[5] = *(undefined4 *)(param_1 + -4);
            param_1 = iVar1;
            iVar1 = param_1 - 0xc;
            param_3[6] = *(undefined4 *)(param_1 + -0xc);
            param_3[7] = *(undefined4 *)(param_1 + -8);
            param_3[8] = *(undefined4 *)(param_1 + -4);
            param_1 = iVar1;
            iVar1 = param_1 - 0xc;
            param_3[9] = *(undefined4 *)(param_1 + -0xc);
            param_3[10] = *(undefined4 *)(param_1 + -8);
            param_3[0xb] = *(undefined4 *)(param_1 + -4);
            param_1 = iVar1;
            param_3 = param_3 + 0xc;
        }
        while (--iVar3 != 0);
    }
    if (0 < iVar4)
    {
        puVar2 = (undefined4 *)(param_1 + -4);
        do
        {
            *param_3 = puVar2[-2];
            param_3[1] = puVar2[-1];
            param_3[2] = *puVar2;
            puVar2 = puVar2 + -3;
            param_3 = param_3 + 3;
            iVar4 = iVar4 + -1;
        }
        while (iVar4 != 0);
    }
    return;
}
#pragma code_seg()





