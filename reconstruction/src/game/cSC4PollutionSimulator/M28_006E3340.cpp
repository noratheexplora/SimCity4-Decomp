typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_006e3190(...);
void __fastcall FUN_006e31c0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
int FUN_006e3250(...);
void __fastcall FUN_006e32e0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_006e3340(int param_1);
undefined4 __fastcall FUN_006e3360(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_006e3380(int param_1, int _edx, int *param_2);
void __fastcall FUN_006e3720(int *param_1);
int __fastcall FUN_006e3bc0(int param_1, int _edx, int *param_2);
void  FUN_006e3c80(int *param_1, undefined4 param_2, undefined4 param_3);
int FUN_006e3d00(...);
void __fastcall FUN_006e3f50(int param_1);
void __fastcall FUN_006e3fe0(int *param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint *param_6, uint param_7);
int FUN_006e41f0(...);
int FUN_006e4270(...);
void __fastcall FUN_006e44b0(int param_1);
int FUN_006e45f0(...);
int FUN_006e4c70(...);
int FUN_006e4e20(...);
undefined4  FUN_006e4f10();
void __fastcall FUN_006e4fa0(int param_1, int _edx, uint *param_2, uint *param_3, undefined4 *param_4);
void __fastcall FUN_006e4fd0(int param_1, int _edx, uint *param_2, uint *param_3, undefined4 *param_4);
void __fastcall FUN_006e5000(int param_1, int _edx, uint *param_2, uint *param_3, undefined4 *param_4);
undefined4  FUN_006e5030();
undefined4 __fastcall FUN_006e5040(int param_1);
undefined4  FUN_006e5060();
undefined4  FUN_006e5070();
undefined4  FUN_006e5080();
undefined4  FUN_006e5090();
void  FUN_006e50a0();
void  FUN_006e50b0();
void  FUN_006e50c0();
int __fastcall FUN_006e50d0(int param_1);
int __fastcall FUN_006e50f0(int param_1);
int __fastcall FUN_006e5110(int param_1);
int __fastcall FUN_006e5130(int param_1);
int FUN_006e5150(...);
int FUN_006e5660(...);
int FUN_006e56e0(...);
undefined4  FUN_006e59d0();
int FUN_00411870(...);
int FUN_00413dd0(...);
int FUN_00413f70(...);
int FUN_00413fe0(...);
int FUN_005d99a0(...);
int FUN_005dab70(...);
int FUN_005daff0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005f4700(...);
int FUN_005fd450(...);
int FUN_005fd480(...);
int FUN_005fd4f0(...);
int FUN_005fe4f0(...);
int FUN_006e2cd0(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0090cf63(...);
extern undefined DAT_00b207e4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b49b90;
extern undefined DAT_00b49b94;
extern undefined DAT_00b49b98;
extern undefined DAT_00b49b9c;
extern undefined DAT_00b49ba0;
extern undefined DAT_00b49ba4;
extern undefined DAT_00b49ba8;
extern undefined DAT_00b49bac;
extern undefined DAT_00b49bb0;
extern undefined DAT_00b49bb4;
extern undefined DAT_00b49bb8;
extern undefined DAT_00b49bbc;
extern undefined DAT_00b49bc0;
extern undefined DAT_00b49bc4;
extern undefined PTR_FUN_00ab25e8;
extern undefined PTR_FUN_00ab2600;
extern undefined PTR_FUN_00ab261c;
extern undefined PTR_FUN_00ab2630;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab0d68;

void __fastcall FUN_006e31c0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006e32e0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_006e3380(int param_1, int _edx, int *param_2);
void __fastcall FUN_006e3720(int *param_1);
int __fastcall FUN_006e3bc0(int param_1, int _edx, int *param_2);
void  FUN_006e3c80(int *param_1, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006e3f50(int param_1);
void __fastcall FUN_006e3fe0(int *param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint *param_6, uint param_7);
void __fastcall FUN_006e44b0(int param_1);
undefined4  FUN_006e4f10();
undefined4  FUN_006e5060();
undefined4  FUN_006e5070();
undefined4  FUN_006e5080();
undefined4  FUN_006e5090();
void  FUN_006e50a0();
void  FUN_006e50b0();
void  FUN_006e50c0();
undefined4  FUN_006e59d0();

#pragma code_seg(".text$006E3340")
undefined4 __fastcall FUN_006e3340(int param_1)
{
  if (*(int *)(param_1 + 0x22c) < 0) {
    *(undefined4 *)(param_1 + 0x22c) = 0;
  }
  return *(undefined4 *)(param_1 + 0x22c);
}

#pragma code_seg(".text$006E3360")
undefined4 __fastcall FUN_006e3360(int param_1, int _edx, int param_2)
{
  if (param_2 == 3) {
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return *(undefined4 *)(param_1 + 0x50 + param_2 * 4);
}

#pragma code_seg(".text$006E4FA0")
void __fastcall FUN_006e4fa0(int param_1, int _edx, uint *param_2, uint *param_3, undefined4 *param_4)
{
  *param_2 = (uint)*(ushort *)(param_1 + 0x210);
  *param_3 = (uint)*(ushort *)(param_1 + 0x212);
  *param_4 = *(undefined4 *)(param_1 + 0x214);
  return;
}

#pragma code_seg(".text$006E4FD0")
void __fastcall FUN_006e4fd0(int param_1, int _edx, uint *param_2, uint *param_3, undefined4 *param_4)
{
  *param_2 = (uint)*(ushort *)(param_1 + 0x218);
  *param_3 = (uint)*(ushort *)(param_1 + 0x21a);
  *param_4 = *(undefined4 *)(param_1 + 0x21c);
  return;
}

#pragma code_seg(".text$006E5000")
void __fastcall FUN_006e5000(int param_1, int _edx, uint *param_2, uint *param_3, undefined4 *param_4)
{
  *param_2 = (uint)*(ushort *)(param_1 + 0x220);
  *param_3 = (uint)*(ushort *)(param_1 + 0x222);
  *param_4 = *(undefined4 *)(param_1 + 0x224);
  return;
}

#pragma code_seg(".text$006E5030")
undefined4  FUN_006e5030()
{
  return 0xe9a4300b;
}

#pragma code_seg(".text$006E5040")
undefined4 __fastcall FUN_006e5040(int param_1)
{
  return *(undefined4 *)(param_1 + 0x230);
}

#pragma code_seg(".text$006E50D0")
int __fastcall FUN_006e50d0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x6c);
      puVar1 != *(undefined4 **)(param_1 + 0x6c); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

#pragma code_seg(".text$006E50F0")
int __fastcall FUN_006e50f0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x70);
      puVar1 != *(undefined4 **)(param_1 + 0x70); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

#pragma code_seg(".text$006E5110")
int __fastcall FUN_006e5110(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x74);
      puVar1 != *(undefined4 **)(param_1 + 0x74); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

#pragma code_seg(".text$006E5130")
int __fastcall FUN_006e5130(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x68);
      puVar1 != *(undefined4 **)(param_1 + 0x68); puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
#pragma code_seg()
