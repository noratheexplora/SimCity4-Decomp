typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0057d300(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
char  FUN_0057d4a0();
int FUN_0057d4c0(...);
void __fastcall FUN_0057d620(int *param_1);
int FUN_0057d660(...);
int FUN_0057d6b0(...);
void __fastcall FUN_0057d720(int param_1);
int FUN_0057d7e0(...);
bool __fastcall FUN_0057d810(int param_1, int _edx, int *param_2);
void  FUN_0057d8d0(int *param_1, int param_2, int *param_3);
void  FUN_0057d930(int param_1, int param_2, int *param_3);
int FUN_0057d9a0(...);
int FUN_0057da20(...);
int FUN_0057daa0(...);
int FUN_0057dac0(...);
int FUN_0057dba0(...);
int FUN_0057dc20(...);
int FUN_0057df50(...);
int FUN_0057dfa0(...);
undefined4  FUN_0057e740(int *param_1);
int FUN_0057eaa0(...);
int FUN_0057eb10(...);
int FUN_0057ec40(...);
undefined1 __fastcall FUN_0057ec80(int param_1);
void __fastcall FUN_0057ecd0(int param_1);
int __fastcall FUN_0057eda0(int param_1, int _edx, int *param_2);
int FUN_0057edf0(...);
int FUN_0057ef20(...);
undefined4  FUN_0057efa0(int *param_1);
int FUN_0057efd0(...);
int FUN_0057f030(...);
int FUN_0057f180(...);
int FUN_0057f1d0(...);
int FUN_0057f220(...);
int FUN_0057f260(...);
int FUN_0057f310(...);
void __fastcall FUN_0057f360(int *param_1);
void __fastcall FUN_0057f3d0(int param_1);
int __fastcall FUN_0057f430(int param_1);
undefined4 __fastcall FUN_0057f440(int param_1);
int FUN_0043fe10(...);
int FUN_00440850(...);
int FUN_004afad0(...);
int FUN_005650a0(...);
int FUN_00577460(...);
int FUN_00577470(...);
int FUN_00577a70(...);
int FUN_00578160(...);
int FUN_005781e0(...);
int FUN_00578310(...);
int FUN_0057d280(...);
int FUN_0057d420(...);
int FUN_0057dfe0(...);
int FUN_0057eb80(...);
int FUN_0057ed10(...);
int FUN_0057ee40(...);
int FUN_0057f090(...);
int FUN_005d99a0(...);
int FUN_005da240(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_0075d5b0(...);
int FUN_0075d5c0(...);
int FUN_0075e270(...);
int FUN_0075e820(...);
int FUN_0075f8c0(...);
int FUN_007d0410(...);
int FUN_0088fedf(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_0090f574(...);
int FUN_009457c6(...);
int FUN_00a6d837(...);
extern undefined DAT_00b0a200;
extern undefined DAT_00b22bb9;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9e788;
extern undefined PTR_FUN_00a9e798;
extern undefined PTR_FUN_00a9e7c8;
extern undefined PTR_FUN_00a9e7f0;
extern undefined PTR_FUN_00a9e800;
extern undefined PTR_FUN_00a9e818;
extern undefined PTR_FUN_00a9e838;
extern undefined PTR_FUN_00a9e874;
extern undefined PTR_FUN_00a9e88c;
extern undefined PTR_FUN_00a9e89c;
extern undefined PTR_FUN_00a9e8cc;
extern undefined PTR_FUN_00a9e910;
extern undefined PTR_FUN_00a9e920;
extern undefined PTR_FUN_00a9e940;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9e0e4;
extern undefined PTR_PTR_00a9e8ec;

void __fastcall FUN_0057d300(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
char  FUN_0057d4a0();
void __fastcall FUN_0057d620(int *param_1);
void __fastcall FUN_0057d720(int param_1);
bool __fastcall FUN_0057d810(int param_1, int _edx, int *param_2);
void  FUN_0057d8d0(int *param_1, int param_2, int *param_3);
void  FUN_0057d930(int param_1, int param_2, int *param_3);
undefined4  FUN_0057e740(int *param_1);
undefined1 __fastcall FUN_0057ec80(int param_1);
void __fastcall FUN_0057ecd0(int param_1);
int __fastcall FUN_0057eda0(int param_1, int _edx, int *param_2);
undefined4  FUN_0057efa0(int *param_1);
void __fastcall FUN_0057f360(int *param_1);
void __fastcall FUN_0057f3d0(int param_1);

#pragma code_seg(".text$0057F430")
int __fastcall FUN_0057f430(int param_1)
{
  if (*(int *)(param_1 + 0x28) != 0) {
    return *(int *)(param_1 + 0x28) + 8;
  }
  return 0;
}

#pragma code_seg(".text$0057F440")
undefined4 __fastcall FUN_0057f440(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = 2;
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 0:
    return 0;
  case 1:
    return 2;
  case 2:
  case 3:
    return 1;
  case 4:
    uVar1 = 3;
  }
  return uVar1;
}
#pragma code_seg()
