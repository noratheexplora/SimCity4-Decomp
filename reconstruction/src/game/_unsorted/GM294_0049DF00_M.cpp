typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined1  FUN_0049c7c0();
undefined4  FUN_0049c7e0(int param_1);
void  FUN_0049c800(undefined2 *param_1, undefined2 *param_2, undefined2 *param_3);
void __fastcall FUN_0049c820(int param_1, int _edx, int *param_2);
void __fastcall FUN_0049c860(int param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
void  FUN_0049c9b0();
undefined4  FUN_0049caf0(int param_1);
int FUN_0049cbe0(...);
void __fastcall FUN_0049cc30(int *param_1);
void __fastcall FUN_0049cd90(int param_1);
void __fastcall FUN_0049ce20(int *param_1, int _edx, int param_2);
int FUN_0049cea0(...);
void __fastcall FUN_0049cf50(undefined1 *param_1);
int FUN_0049cf90(...);
int FUN_0049d020(...);
int FUN_0049d070(...);
void  FUN_0049d0c0(undefined4 param_1);
int FUN_0049d5a0(...);
int FUN_0049d820(...);
undefined4 __fastcall FUN_0049d910(int *param_1, int _edx, uint param_2, int *param_3);
void  FUN_0049d990(undefined4 *param_1, undefined4 *param_2);
void  FUN_0049d9b0(undefined4 *param_1, undefined4 *param_2);
void __fastcall FUN_0049d9d0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
void  FUN_0049d9f0(int param_1, int param_2, int *param_3, int *param_4);
void  FUN_0049da10(int param_1, int param_2, int *param_3, int *param_4);
void  FUN_0049da30(undefined4 param_1, int param_2, int *param_3, int *param_4);
void  FUN_0049da50(int param_1, int param_2, int *param_3, int *param_4);
void  FUN_0049da80(int param_1, int param_2, float *param_3, float *param_4);
void  FUN_0049daf0(int param_1, int param_2, float *param_3, float *param_4);
void  FUN_0049db20(int param_1, int param_2, float *param_3, float *param_4);
void __fastcall FUN_0049db50(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3, int *param_4, int *param_5);
int  FUN_0049dba0(int param_1, int param_2, int *param_3, int *param_4);
void  FUN_0049dec0(int *param_1, int *param_2);
void __stdcall FUN_0049df00(int *param_1, int *param_2, int *param_3, int *param_4);
int __fastcall FUN_0049df80(int param_1);
int __fastcall FUN_0049dfb0(int *param_1);
undefined4 __fastcall FUN_0049e000(int *param_1);
undefined4 __fastcall FUN_0049e050(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_0049e0e0(float param_1, float param_2, int *param_3, int *param_4);
void  FUN_0049e150(float param_1, float param_2, int *param_3, int *param_4);
int FUN_00441a60(...);
int FUN_004422a0(...);
int FUN_00465710(...);
int FUN_0049c8b0(...);
int FUN_0049ca70(...);
int FUN_0049cb10(...);
int FUN_0049cc60(...);
int FUN_0049d0e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005f42e0(...);
int FUN_005f4620(...);
int FUN_005fafc0(...);
int FUN_005fb320(...);
int FUN_005fd450(...);
int FUN_005fd4f0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009eef04(...);
extern undefined DAT_00b09530;
extern undefined DAT_00b09534;
extern undefined DAT_00b21734;
extern undefined DAT_00b21738;
extern undefined DAT_00b43ca8;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a8f6c4;
extern undefined PTR_FUN_00a8f6d8;
extern undefined PTR_PTR_00a81174;

#pragma code_seg(".text$0049DF00")
void __stdcall FUN_0049df00(int *param_1, int *param_2, int *param_3, int *param_4)
{
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  if (*param_2 < 0) {
    *param_2 = 0;
  }
  if (*param_1 >= 0xc0) {
    *param_1 = 0xbf;
  }
  if (*param_2 >= 0xc0) {
    *param_2 = 0xbf;
  }
  if (*param_3 < 0) {
    *param_3 = 0;
  }
  if (*param_4 < 0) {
    *param_4 = 0;
  }
  if (*param_3 >= 0xc0) {
    *param_3 = 0xbf;
  }
  if (*param_4 >= 0xc0) {
    *param_4 = 0xbf;
  }
  return;
}



