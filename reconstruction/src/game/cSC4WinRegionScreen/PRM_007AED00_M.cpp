typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
float10  FUN_007aa4f0();
float10 __fastcall FUN_007aa500(int param_1);
undefined4 __fastcall FUN_007aa520(int *param_1);
undefined4 __fastcall FUN_007aa570(int param_1);
undefined4  FUN_007aa5a0(int *param_1, int *param_2);
undefined4 __fastcall FUN_007aa600(int *param_1);
int FUN_007aa640(...);
void  FUN_007aa860(float param_1, float param_2, float *param_3, float *param_4, code *param_5, float param_6);
undefined4  FUN_007aa8e0(int *param_1, int *param_2);
int *  FUN_007aa920(int *param_1, int *param_2, int *param_3);
void  FUN_007aa9c0(int *param_1, int param_2, int param_3, int param_4);
void  FUN_007aaa40(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6);
int FUN_007aaaf0(...);
int FUN_007aab00(...);
void  FUN_007aabb0(int *param_1, int *param_2, int param_3, int *param_4);
int FUN_007aace0(...);
int FUN_007aad30(...);
int __fastcall FUN_007aad60(int param_1, int _edx, float param_2, float param_3);
void  FUN_007aadf0(undefined4 param_1, undefined4 param_2, undefined4 *param_3);
int FUN_007aae10(...);
undefined4 __fastcall FUN_007aaec0(int *param_1);
int FUN_007aaf20(...);
int FUN_007ab520(...);
void __fastcall FUN_007ab560(int param_1);
undefined4 __fastcall FUN_007ab590(int param_1);
int FUN_007ab5c0(...);
int FUN_007ab5e0(...);
int FUN_007ab600(...);
int FUN_007ab630(...);
undefined4 __fastcall FUN_007ab790(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007ab7c0(int *param_1);
int FUN_007abb00(...);
undefined1 __fastcall FUN_007abb60(int param_1);
void __fastcall FUN_007abb80(int param_1, int _edx, int param_2);
void __fastcall FUN_007ac110(int param_1);
void __fastcall FUN_007ac1a0(int *param_1);
int FUN_007ac490(...);
int FUN_007ac4d0(...);
int FUN_007ac5c0(...);
int FUN_007ac7d0(...);
int FUN_007ac830(...);
void  FUN_007ad1f0(int *param_1, int *param_2, int param_3, int param_4, byte param_5);
int FUN_007ad2c0(...);
int FUN_007ad310(...);
undefined4 __fastcall FUN_007ad3b0(int *param_1);
int * __fastcall FUN_007ad7a0(int *param_1, int _edx, int *param_2);
int FUN_007ad8d0(...);
int FUN_007ad960(...);
int FUN_007adac0(...);
int FUN_007add30(...);
int FUN_007add80(...);
int FUN_007ade50(...);
int FUN_007adf40(...);
int FUN_007adfa0(...);
int FUN_007ae7b0(...);
int FUN_007ae8d0(...);
int FUN_007ae9b0(...);
void  FUN_007aed00(int param_1, int param_2, undefined4 param_3);
int FUN_007aed60(...);
int FUN_007aeda0(...);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_005e5620(...);
int FUN_006143e0(...);
int FUN_00614430(...);
int FUN_00623fa0(...);
int FUN_00624d60(...);
int FUN_006c6ca0(...);
int FUN_007a98a0(...);
int FUN_007a9c20(...);
int FUN_007ac620(...);
int FUN_007b2410(...);
int FUN_007b2430(...);
int FUN_007b30b0(...);
int FUN_007b4a60(...);
int FUN_007b5db0(...);
int FUN_007b5e20(...);
int FUN_007cd810(...);
int FUN_007d2970(...);
int FUN_007d2b50(...);
int FUN_007d4530(...);
int FUN_007fc2d0(...);
int FUN_0088fedf(...);
int FUN_0088fefb(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_008905c4(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d957(...);
int FUN_0090d964(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913c46(...);
int FUN_0099b993(...);
int FUN_0099bc31(...);
int FUN_0099c2c3(...);
int FUN_0099d2fe(...);
int FUN_0099d938(...);
int FUN_0099e1a2(...);
int FUN_009dd1d0(...);
int FUN_009eef04(...);
int FUN_00a6d837(...);
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00ab8be8;
extern undefined PTR_FUN_00ab8c00;
extern undefined PTR_FUN_00ab8ca0;
extern undefined PTR_FUN_00ab8cb8;
extern undefined PTR_FUN_00ab8cd0;
extern undefined PTR_FUN_00ab8f50;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00ab3be8;

#pragma code_seg(".text$007AED00")
void  FUN_007aed00(int param_1, int param_2, undefined4 param_3)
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
        FUN_007ae8d0(param_1,param_2,0,iVar2 * 2,param_3);
        FUN_007adf40(param_1,param_2,param_3);
    }
    return;
}
#pragma code_seg()
