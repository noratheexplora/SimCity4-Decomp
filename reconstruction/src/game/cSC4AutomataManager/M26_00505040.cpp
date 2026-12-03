typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_005000b0(...);
int FUN_005004a0(...);
int FUN_00500680(...);
int FUN_00500980(...);
int FUN_00502850(...);
int FUN_00504be0(...);
void  FUN_00504bf0(int *param_1);
void __fastcall FUN_00504c40(int *param_1);
void  FUN_00504c70(int *param_1, undefined4 param_2, int *param_3, int param_4, int *param_5);
void  FUN_00504cb0(int *param_1, undefined4 param_2, int *param_3, int param_4, int *param_5);
int FUN_00504cf0(...);
int FUN_00504d90(...);
int FUN_00504e30(...);
int FUN_00504e70(...);
int FUN_00504ef0(...);
int FUN_00504f30(...);
void __fastcall FUN_00505040(int param_1, int _edx, undefined2 param_2);
void __fastcall FUN_00505110(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00505140(int param_1, int _edx, undefined4 *param_2);
int FUN_005051c0(...);
undefined4  FUN_00505210(undefined4 *param_1, int *param_2, char param_3);
void __fastcall FUN_00505240(float *param_1, int _edx, float *param_2, float *param_3);
int FUN_00505290(...);
int FUN_005052d0(...);
float10 __fastcall FUN_00505300(int param_1);
int __fastcall FUN_00505330(int param_1);
undefined4 __fastcall FUN_00505350(int *param_1, int _edx, int param_2, int param_3);
undefined1  FUN_00505400();
int FUN_00505410(...);
undefined4 __fastcall FUN_00505480(int *param_1, int _edx, uint param_2, int *param_3);
void __fastcall FUN_00505520(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00505560(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00505580(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005055c0(int *param_1);
char __fastcall FUN_00505690(int *param_1);
void  FUN_00505730(int param_1);
void __fastcall FUN_00505780(int *param_1, int _edx, int param_2);
void __fastcall FUN_00505820(int *param_1);
void __fastcall FUN_00505880(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00505940(int param_1);
int FUN_004334b0(...);
int FUN_004fb180(...);
int FUN_004fd8a0(...);
int FUN_004fdcf0(...);
int FUN_00502520(...);
int FUN_00513e60(...);
int FUN_0052fa60(...);
int FUN_00532190(...);
int FUN_005d6890(...);
int FUN_005d71f0(...);
int FUN_006da8d0(...);
int FUN_0090cf63(...);
int FUN_00913a14(...);
int FUN_00913a46(...);
int FUN_009f0090(...);
extern undefined DAT_00b21b00;
extern undefined DAT_00b21b94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d1c;
extern undefined PTR_FUN_00a94e80;
extern undefined PTR_FUN_00a94e90;
extern undefined PTR_FUN_00a94ea8;
extern undefined PTR_FUN_00a94f0c;
extern undefined PTR_FUN_00a94f28;
extern undefined PTR_FUN_00a94fb0;
extern undefined PTR_FUN_00a95390;
extern undefined PTR_FUN_00a9539c;

void  FUN_00504bf0(int *param_1);
void __fastcall FUN_00504c40(int *param_1);
void  FUN_00504c70(int *param_1, undefined4 param_2, int *param_3, int param_4, int *param_5);
void  FUN_00504cb0(int *param_1, undefined4 param_2, int *param_3, int param_4, int *param_5);
undefined4  FUN_00505210(undefined4 *param_1, int *param_2, char param_3);
void __fastcall FUN_00505240(float *param_1, int _edx, float *param_2, float *param_3);
float10 __fastcall FUN_00505300(int param_1);
int __fastcall FUN_00505330(int param_1);
undefined4 __fastcall FUN_00505350(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00505480(int *param_1, int _edx, uint param_2, int *param_3);
undefined4 __fastcall FUN_005055c0(int *param_1);
char __fastcall FUN_00505690(int *param_1);
void  FUN_00505730(int param_1);
void __fastcall FUN_00505780(int *param_1, int _edx, int param_2);
void __fastcall FUN_00505820(int *param_1);
void __fastcall FUN_00505880(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00505940(int param_1);

#pragma code_seg(".text$00505040")
void __fastcall FUN_00505040(int param_1, int _edx, undefined2 param_2)
{
  *(undefined2 *)(param_1 + 0x2ca) = param_2;
  return;
}

#pragma code_seg(".text$00505110")
void __fastcall FUN_00505110(int param_1, int _edx, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 0x264) = *param_2;
  *(undefined4 *)(param_1 + 0x268) = param_2[1];
  *(undefined4 *)(param_1 + 0x26c) = param_2[2];
  return;
}

#pragma code_seg(".text$00505140")
void __fastcall FUN_00505140(int param_1, int _edx, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 0x270) = *param_2;
  *(undefined4 *)(param_1 + 0x274) = param_2[1];
  *(undefined4 *)(param_1 + 0x278) = param_2[2];
  return;
}

#pragma code_seg(".text$00505400")
undefined1  FUN_00505400()
{
  return DAT_00b21b94;
}

#pragma code_seg(".text$00505520")
void __fastcall FUN_00505520(int param_1, int _edx, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x40);
  param_2[1] = *(undefined4 *)(param_1 + 0x44);
  param_2[2] = *(undefined4 *)(param_1 + 0x48);
  return;
}

#pragma code_seg(".text$00505560")
void __fastcall FUN_00505560(int param_1, int _edx, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 0x4c) = *param_2;
  *(undefined4 *)(param_1 + 0x50) = param_2[1];
  *(undefined4 *)(param_1 + 0x54) = param_2[2];
  return;
}

#pragma code_seg(".text$00505580")
void __fastcall FUN_00505580(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3)
{
  *param_2 = *(undefined4 *)(param_1 + 0x16c);
  param_2[1] = *(undefined4 *)(param_1 + 0x170);
  param_2[2] = *(undefined4 *)(param_1 + 0x174);
  *param_3 = *(undefined4 *)(param_1 + 0x178);
  param_3[1] = *(undefined4 *)(param_1 + 0x17c);
  param_3[2] = *(undefined4 *)(param_1 + 0x180);
  return;
}
#pragma code_seg()
