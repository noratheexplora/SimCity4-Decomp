typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0045f670(...);
int FUN_0045f6a0(...);
int FUN_0045f6d0(...);
int FUN_0045f700(...);
int FUN_0045f730(...);
int FUN_0045f780(...);
int FUN_0045f7d0(...);
int FUN_0045f820(...);
int FUN_0045f870(...);
int FUN_0045f8c0(...);
int FUN_0045f910(...);
int FUN_0045f960(...);
int FUN_0045f9b0(...);
void __fastcall FUN_0045f9f0(int *param_1);
void  FUN_0045fb00(int param_1, int param_2, int param_3, int param_4);
undefined2 __fastcall FUN_0045fc80(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0045fca0(int param_1, int _edx, int param_2, int param_3, undefined2 param_4);
undefined4 __fastcall FUN_0045fce0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void  FUN_0045fdc0(int param_1, int param_2, int param_3, int param_4);
undefined4 __fastcall FUN_0045ff50(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0045ff70(int param_1, int _edx, int param_2, int param_3, undefined4 param_4);
int FUN_0045ff90(...);
int FUN_0045ffc0(...);
int FUN_0045fff0(...);
int FUN_00460040(...);
int FUN_00460f80(...);
int FUN_00460fc0(...);
void __fastcall FUN_004610a0(int *param_1, int _edx, uint param_2, undefined4 param_3);
int FUN_004610e0(...);
int FUN_00461120(...);
int FUN_00461190(...);
int FUN_00461210(...);
int FUN_00461310(...);
void __fastcall FUN_00461500(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
int FUN_004617c0(...);
void __fastcall FUN_004618a0(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_004619f0(undefined1 *param_1, int param_2, undefined1 *param_3);
int FUN_00461a10(...);
int FUN_00461ae0(...);
void __fastcall FUN_00461b20(int *param_1, int _edx, uint param_2, undefined4 param_3);
int FUN_0040e490(...);
int FUN_00459e80(...);
int FUN_00460090(...);
int FUN_004614d0(...);
int FUN_004618e0(...);
int FUN_00461b90(...);
int FUN_00461cf0(...);
int FUN_004638b0(...);
int FUN_00464180(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00676da0(...);
int FUN_006d6880(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009eef04(...);
int FUN_00a7ae10(...);
extern undefined DAT_00b214f8;
extern undefined DAT_00b21544;
extern undefined DAT_00b43cec;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00a87934;
extern undefined PTR_FUN_00a87950;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00a87a54;
extern undefined PTR_FUN_00a87a70;
extern undefined PTR_FUN_00a87ae4;
extern undefined PTR_FUN_00a87b00;
extern undefined PTR_FUN_00a87b74;
extern undefined PTR_FUN_00a87b90;
extern undefined PTR_FUN_00a87c04;
extern undefined PTR_FUN_00a87c20;
extern undefined PTR_FUN_00a87c94;
extern undefined PTR_FUN_00a87cb0;
extern undefined PTR_FUN_00a87d24;
extern undefined PTR_FUN_00a87d40;
extern undefined PTR_FUN_00a87db4;
extern undefined PTR_FUN_00a87dd0;
extern undefined PTR_PTR_00a80784;

void __fastcall FUN_0045f9f0(int *param_1);
void  FUN_0045fb00(int param_1, int param_2, int param_3, int param_4);
undefined4 __fastcall FUN_0045fce0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void  FUN_0045fdc0(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_004610a0(int *param_1, int _edx, uint param_2, undefined4 param_3);
void __fastcall FUN_00461500(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_004618a0(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_004619f0(undefined1 *param_1, int param_2, undefined1 *param_3);
void __fastcall FUN_00461b20(int *param_1, int _edx, uint param_2, undefined4 param_3);

#pragma code_seg(".text$0045FC80")
undefined2 __fastcall FUN_0045fc80(int param_1, int _edx, int param_2, int param_3)
{
  return *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 2);
}

#pragma code_seg(".text$0045FCA0")
void __fastcall FUN_0045fca0(int param_1, int _edx, int param_2, int param_3, undefined2 param_4)
{
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 2) = param_4;
  return;
}

#pragma code_seg(".text$0045FF50")
undefined4 __fastcall FUN_0045ff50(int param_1, int _edx, int param_2, int param_3)
{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 4);
}

#pragma code_seg(".text$0045FF70")
void __fastcall FUN_0045ff70(int param_1, int _edx, int param_2, int param_3, undefined4 param_4)
{
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 4) = param_4;
  return;
}
#pragma code_seg()
