typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_006dadb0(int param_1, int _edx, int *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5, undefined1 *param_6, int param_7);
int FUN_006daf50(...);
int FUN_006db010(...);
void  FUN_006db060(int param_1, undefined4 param_2, int param_3, int param_4, int param_5);
undefined4 __fastcall FUN_006db090(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006db2b0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5);
void  FUN_006db400(int param_1, int param_2, int *param_3);
void __fastcall FUN_006db440(undefined4 *param_1);
int FUN_006db4a0(...);
int FUN_006db5e0(...);
int FUN_006dc2c0(...);
void __fastcall FUN_006dc360(int param_1, int _edx, undefined2 *param_2);
int FUN_006dc3d0(...);
undefined4 __fastcall FUN_006dc680(int param_1);
undefined4 __fastcall FUN_006dc690(int param_1);
undefined4 __fastcall FUN_006dc6a0(int param_1);
undefined4 __fastcall FUN_006dc6b0(int param_1);
void  FUN_006dc6d0();
void  FUN_006dc6e0();
void  FUN_006dc6f0();
void  FUN_006dc700();
int __fastcall FUN_006dc710(int param_1);
int FUN_006dc730(...);
int FUN_006dc7d0(...);
int FUN_006dc970(...);
int FUN_00411870(...);
int FUN_0043fe10(...);
int FUN_00440850(...);
int FUN_005650a0(...);
int FUN_005d99a0(...);
int FUN_005da480(...);
int FUN_005fd480(...);
int FUN_006da3c0(...);
int FUN_006da4f0(...);
int FUN_006da610(...);
int FUN_006da8d0(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00b207e4;
extern undefined PTR_FUN_00ab21fc;
extern undefined PTR_FUN_00ab2214;
extern undefined PTR_FUN_00ab2228;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

undefined4 __fastcall FUN_006dadb0(int param_1, int _edx, int *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5, undefined1 *param_6, int param_7);
void  FUN_006db060(int param_1, undefined4 param_2, int param_3, int param_4, int param_5);
undefined4 __fastcall FUN_006db090(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006db2b0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5);
void  FUN_006db400(int param_1, int param_2, int *param_3);
void __fastcall FUN_006db440(undefined4 *param_1);
void __fastcall FUN_006dc360(int param_1, int _edx, undefined2 *param_2);
void  FUN_006dc6d0();
void  FUN_006dc6e0();
void  FUN_006dc6f0();
void  FUN_006dc700();

#pragma code_seg(".text$006DC680")
undefined4 __fastcall FUN_006dc680(int param_1)
{
  return *(undefined4 *)(param_1 + 0x128);
}

#pragma code_seg(".text$006DC690")
undefined4 __fastcall FUN_006dc690(int param_1)
{
  return *(undefined4 *)(param_1 + 0x174);
}

#pragma code_seg(".text$006DC6A0")
undefined4 __fastcall FUN_006dc6a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x178);
}

#pragma code_seg(".text$006DC6B0")
undefined4 __fastcall FUN_006dc6b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x18c);
}

#pragma code_seg(".text$006DC710")
int __fastcall FUN_006dc710(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0xbc);
      puVar1 != *(undefined4 **)(param_1 + 0xbc); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
#pragma code_seg()
