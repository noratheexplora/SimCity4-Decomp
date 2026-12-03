typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined1 * __fastcall FUN_004788d0(undefined1 *param_1, int _edx, undefined1 *param_2);
undefined1 * __fastcall FUN_00478950(undefined1 *param_1, int _edx, undefined1 *param_2);
undefined1 *  FUN_004789f0(undefined1 *param_1, int param_2, undefined1 *param_3);
int FUN_00478aa0(...);
int FUN_00479670(...);
int FUN_004796f0(...);
void __fastcall FUN_00479760(int *param_1);
int FUN_004797a0(...);
int FUN_00479910(...);
int FUN_00479be0(...);
int FUN_00479c20(...);
int __fastcall FUN_00479ce0(int *param_1);
int FUN_00479d10(...);
undefined4 __fastcall FUN_0047a7b0(int *param_1);
int FUN_0047a830(...);
bool __fastcall FUN_0047a870(int param_1, int _edx, int param_2);
undefined1 __fastcall FUN_0047a890(int param_1);
void __fastcall FUN_0047a8f0(int param_1, int _edx, int param_2, int param_3, int param_4, float *param_5, float *param_6);
void __stdcall FUN_0047a930(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4, undefined4 *param_5);
undefined4  FUN_0047aa00(int param_1);
void __fastcall FUN_0047aaf0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0047ab30(int param_1, int _edx, int *param_2);
uint __fastcall FUN_0047ab70(uint param_1);
int FUN_0047ae20(...);
int  FUN_0047b050(int param_1, int param_2);
void __fastcall FUN_0047b0a0(int *param_1);
void __fastcall FUN_0047b0d0(int *param_1);
void __fastcall FUN_0047b100(int param_1, int _edx, int param_2);
void  FUN_0047b310(undefined4 param_1, undefined4 *param_2);
void  FUN_0047b390(undefined4 *param_1);
undefined4 __fastcall FUN_0047b420(int param_1);
void __fastcall FUN_0047b480(int param_1, int _edx, int param_2, char param_3);
undefined4 __fastcall FUN_0047b640(int param_1, int _edx, int param_2, char param_3);
void  FUN_0047b810(uint *param_1, uint *param_2);
int FUN_0047b870(...);
undefined4 __fastcall FUN_0047ba80(int *param_1, int _edx, int *param_2);
int FUN_0047bad0(...);
void __fastcall FUN_0047bb40(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0047c090(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
void __fastcall FUN_0047c150(int param_1);
int FUN_0040d5e0(...);
int FUN_00423320(...);
int FUN_004610a0(...);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_00478140(...);
int FUN_004789c0(...);
int FUN_00479a10(...);
int FUN_0047b1f0(...);
int FUN_0047b2a0(...);
int FUN_0047b890(...);
int FUN_00489700(...);
int FUN_005e5620(...);
int FUN_005ff510(...);
int FUN_00602cc0(...);
int FUN_00602f10(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090ddf1(...);
int FUN_0090fcef(...);
int FUN_00998f83(...);
int FUN_0099a276(...);
int FUN_0099afa8(...);
int FUN_0099bc31(...);
int FUN_0099be0a(...);
int FUN_0099be1e(...);
int FUN_009eef04(...);
extern undefined DAT_00b2166c;
extern undefined DAT_00b43d18;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8738c;
extern undefined PTR_FUN_00a8ceb8;


#pragma code_seg(".text$0047A930")
void __stdcall FUN_0047a930(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4, undefined4 *param_5)
{
  *param_5 = 0x3f000000;
  switch(*param_1) {
  case 0:
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0x80;
    return;
  case 1:
    *param_2 = 0x80;
    *param_3 = 0;
    *param_4 = 0x80;
    return;
  case 2:
    *param_2 = 0;
    *param_3 = 0x80;
    *param_4 = 0x80;
    return;
  case 3:
    *param_2 = 0;
    *param_3 = 0x48;
    *param_4 = 0x48;
    return;
  case 4:
    *param_2 = 0;
    *param_3 = 0x80;
    *param_4 = 0;
    return;
  default:
    *param_2 = 0x80;
    *param_3 = 0x80;
    *param_4 = 0x80;
    return;
  }
}



