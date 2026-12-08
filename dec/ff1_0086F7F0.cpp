typedef unsigned int uint; typedef unsigned unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0086da80(...);
undefined4  FUN_0086daf0(undefined1 *param_1);
undefined4  FUN_0086db40(int param_1, int param_2);
undefined4  FUN_0086dc00(int param_1);
int  FUN_0086e1e0();
int  FUN_0086e210(int param_1, int param_2);
uint  FUN_0086e240(int param_1);
int FUN_0086e280(...);
int  FUN_0086e390(int param_1);
int FUN_0086e3c0(...);
int  FUN_0086e430(int param_1, int param_2, int *param_3, int *param_4);
int FUN_0086e5d0(...);
int FUN_0086e630(...);
void  FUN_0086e690(int *param_1, int *param_2);
void  FUN_0086e6c0(int *param_1);
undefined4 *  FUN_0086e6f0(uint param_1);
undefined4  FUN_0086e730(int param_1);
undefined4  FUN_0086e740(int param_1, uint param_2, undefined4 param_3, undefined4 *param_4);
int FUN_0086e800(...);
int  FUN_0086e840(int param_1, int param_2, undefined4 param_3, int param_4);
undefined4  FUN_0086e8b0(int param_1);
void  FUN_0086e8c0(int param_1);
int FUN_0086e8e0(...);
int FUN_0086e950(...);
int FUN_0086ea00(...);
void  FUN_0086ea30(int param_1, int param_2, float *param_3);
undefined1  FUN_0086ead0(int param_1, int param_2, int param_3);
void  FUN_0086eaf0();
int  FUN_0086f0c0(int param_1);
int  FUN_0086f0e0(int param_1, int param_2);
int  FUN_0086f350(int param_1, int param_2, undefined4 param_3, undefined4 param_4);
int FUN_0086f3a0(...);
void  FUN_0086f3d0(int param_1, int *param_2);
int FUN_0086f410(...);
int  FUN_0086f7f0(int param_1, int param_2, float *param_3, undefined2 *param_4);
int FUN_0086f870(...);
int FUN_0086f890(...);
int FUN_0086f8c0(...);
int FUN_0086f900(...);
int FUN_0086f940(...);
int FUN_0086f990(...);
int FUN_0086f9a0(...);
int FUN_0086fa10(...);
int FUN_0086fac0(...);
void  FUN_0086fad0(uint param_1, float param_2, int param_3, int param_4);
void  FUN_0086fb50(uint param_1, float param_2, uint param_3, uint param_4);
void  FUN_0086fbf0(uint param_1, int param_2, int param_3);
int FUN_0086fdc0(...);
int FUN_0086fe70(...);
int FUN_0086ff80(...);
int FUN_00867cd0(...);
int FUN_008688b0(...);
int FUN_00868b80(...);
int FUN_00869300(...);
bool FUN_008695d0(...);
int FUN_0086a890(...);
int FUN_0086a900(...);
int FUN_0086aaf0(...);
int FUN_0086ab30(...);
int FUN_0086ab60(...);
int FUN_0086d8d0(...);
int FUN_0086d940(...);
int FUN_0086f9b0(...);
int FUN_0086f9e0(...);
int FUN_00870070(...);
int FUN_00870250(...);
int FUN_00870ca0(...);
int FUN_00870eb0(...);
int FUN_00871290(...);
int FUN_00871350(...);
int FUN_008720b0(...);
int FUN_008720c0(...);
int FUN_008720d0(...);
int FUN_00872110(...);
int FUN_00872150(...);
int FUN_00872320(...);
int FUN_008723a0(...);
int FUN_00872cc0(...);
int FUN_00872ee0(...);
int FUN_00873070(...);
int FUN_00873280(...);
int FUN_008733f0(...);
int FUN_008734b0(...);
char FUN_008734f0(...);
extern undefined DAT_00b10c75;
extern undefined DAT_00b11288;
extern undefined DAT_00b50938;
extern undefined DAT_00b50a78;
extern undefined DAT_00b50ae8;
extern undefined DAT_00b528a4;
extern undefined DAT_00b528a8;
extern undefined DAT_00b528ac;
extern undefined DAT_00b52928;
extern undefined DAT_00b5292c;
extern undefined DAT_00b52930;
extern undefined DAT_00b52a80;
extern undefined DAT_00b52a98;
extern undefined DAT_00b52a9c;
extern undefined DAT_00b52a9e;
extern undefined DAT_00b52aa0;
extern undefined DAT_00b52d9c;
extern undefined DAT_00b52e64;
extern undefined DAT_00b52ff4;
extern undefined DAT_00b52ff8;
extern undefined DAT_00b53000;
extern undefined DAT_00b53004;
extern undefined DAT_00b53008;
extern undefined DAT_00b5300c;
extern undefined DAT_00b53010;
extern undefined DAT_00b53014;
extern undefined DAT_00b53018;
extern undefined DAT_00b53020;
extern undefined DAT_00b53c20;

#pragma code_seg(".text$0086F7F0")
int  FUN_0086f7f0(int param_1, int param_2, float *param_3, undefined2 *param_4)
{
    undefined4 *puVar1;
    float *pfVar2;
    undefined4 * c_84 = *(undefined4 * volatile*)&puVar1;
    int iVar3;
    uint uVar4;
    if ((c_84 == (undefined4 *)0x0) ||
     (iVar3 = (*(code *)*c_84)(c_84,param_2,param_4,param_3,*(undefined1 *)(param_1 + 0x1a)),
     0 < iVar3))
    {
        pfVar2 = param_3;
        if (iVar3 = param_2, pfVar2 < param_3 + param_2)
        {
            do
            {
                float * c_18;
                c_18 = pfVar2;
                *pfVar2 = *pfVar2 + 12582912.0f;
                uVar4 = (uint)*c_18 & 0xfffff;
                if ((0x7fff < uVar4) && (uVar4 < 0xf8000))
                {
                    uVar4 = (-(uint)(uVar4 < 0x80000) & 0xffff) - 0x8000;
                }
                param_4 = param_4 + 1;
                *param_4 = (short)uVar4;
                c_18 = c_18 + 1;
            }
            while (iVar3 = param_2, pfVar2 < param_3 + param_2);
        }
    }
    return iVar3;
    puVar1 = *(undefined4 **)(param_1 + 8);
}
#pragma code_seg()
