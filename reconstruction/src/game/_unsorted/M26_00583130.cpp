typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_005812c0(int param_1);
int FUN_005812f0(...);
int FUN_00581350(...);
void __fastcall FUN_00581380(int param_1, int _edx, int *param_2);
void __fastcall FUN_00581400(int param_1, int _edx, int *param_2);
int FUN_00581490(...);
void __fastcall FUN_00581530(int param_1);
void __fastcall FUN_00581560(int param_1, int _edx, int param_2, int param_3);
int FUN_00581640(...);
int FUN_00581740(...);
int FUN_005817a0(...);
void __fastcall FUN_005817f0(int param_1, int _edx, float param_2);
undefined4 __fastcall FUN_005818e0(uint param_1, int _edx, int param_2, uint *param_3);
uint __fastcall FUN_00581910(int param_1, int _edx, int *param_2);
int FUN_00581960(...);
void __fastcall FUN_005819a0(int param_1);
void __fastcall FUN_005819e0(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_00581be0(int param_1);
int FUN_00581c10(...);
void __fastcall FUN_00581c50(int param_1, int _edx, int *param_2);
int FUN_00581ca0(...);
int FUN_00581d10(...);
int FUN_00581d60(...);
void __fastcall FUN_00581d80(int param_1);
void __fastcall FUN_00581f10(int *param_1);
void __fastcall FUN_00581f80(int param_1);
void __fastcall FUN_00581ff0(int param_1);
undefined4 __fastcall FUN_00582040(int param_1, int _edx, int param_2, int *param_3);
int FUN_00582090(...);
int FUN_00582600(...);
undefined4 __fastcall FUN_00582f00(int param_1, int _edx, int param_2, float *param_3);
int FUN_00582fe0(...);
void __fastcall FUN_00583130(int param_1);
int FUN_00583190(...);
int FUN_005833a0(...);
undefined4 * __fastcall FUN_005833f0(undefined4 *param_1, int _edx, undefined4 *param_2);
int FUN_00583480(...);
void  FUN_00583620(int *param_1, int param_2);
int FUN_005836a0(...);
void __fastcall FUN_00583720(int param_1);
int FUN_00464430(...);
int FUN_004664a0(...);
int FUN_0050c540(...);
int FUN_005447b0(...);
int FUN_00581f20(...);
int FUN_005da4f0(...);
int FUN_005da520(...);
int FUN_005daea0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00602160(...);
int FUN_007cd540(...);
int FUN_007cd810(...);
int FUN_007cdc50(...);
int FUN_008090e0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d957(...);
int FUN_0090d964(...);
int FUN_00913761(...);
int FUN_009eef04(...);
extern undefined DAT_00b0a214;
extern undefined DAT_00b0a218;
extern undefined DAT_00b0a21c;
extern undefined DAT_00b22c00;
extern undefined DAT_00b22c08;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a9ed90;
extern undefined PTR_FUN_00a9eda4;
extern undefined PTR_FUN_00a9edbc;
extern undefined PTR_FUN_00a9edd0;
extern undefined PTR_FUN_00a9edf8;
extern undefined PTR_FUN_00a9ee0c;
extern undefined PTR_FUN_00a9ee24;
extern undefined PTR_FUN_00a9ee38;
extern undefined PTR_FUN_00a9ee48;
extern undefined PTR_FUN_00a9ee78;
extern undefined PTR_FUN_00a9eea4;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9ebcc;
extern undefined PTR_PTR_00a9ebe4;

void __fastcall FUN_005812c0(int param_1);
void __fastcall FUN_00581380(int param_1, int _edx, int *param_2);
void __fastcall FUN_00581400(int param_1, int _edx, int *param_2);
void __fastcall FUN_00581530(int param_1);
void __fastcall FUN_00581560(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_005817f0(int param_1, int _edx, float param_2);
undefined4 __fastcall FUN_005818e0(uint param_1, int _edx, int param_2, uint *param_3);
uint __fastcall FUN_00581910(int param_1, int _edx, int *param_2);
void __fastcall FUN_005819a0(int param_1);
void __fastcall FUN_005819e0(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_00581be0(int param_1);
void __fastcall FUN_00581c50(int param_1, int _edx, int *param_2);
void __fastcall FUN_00581d80(int param_1);
void __fastcall FUN_00581f10(int *param_1);
void __fastcall FUN_00581f80(int param_1);
void __fastcall FUN_00581ff0(int param_1);
undefined4 __fastcall FUN_00582040(int param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_00582f00(int param_1, int _edx, int param_2, float *param_3);
undefined4 * __fastcall FUN_005833f0(undefined4 *param_1, int _edx, undefined4 *param_2);
void  FUN_00583620(int *param_1, int param_2);
void __fastcall FUN_00583720(int param_1);

#pragma code_seg(".text$00583130")
void __fastcall FUN_00583130(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x10));
  }
  return;
}
#pragma code_seg()
