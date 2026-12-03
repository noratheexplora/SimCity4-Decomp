//@@block 0081FB80
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0081dcb0(...);
int FUN_0081dd70(...);
int FUN_0081ddc0(...);
int FUN_0081dde0(...);
void __fastcall FUN_0081de20(int *param_1, int _edx, int *param_2, int param_3, int param_4, undefined4 param_5, int param_6);
int FUN_0081dee0(...);
int FUN_0081e020(...);
int FUN_0081e400(...);
int FUN_0081e640(...);
int FUN_0081e6d0(...);
int FUN_0081e720(...);
undefined2 __fastcall FUN_0081e760(int param_1);
int FUN_0081e7b0(...);
void __fastcall FUN_0081e7d0(undefined2 *param_1, int _edx, undefined2 param_2, undefined4 param_3);
int FUN_0081e800(...);
int __fastcall FUN_0081e860(int *param_1);
void __fastcall FUN_0081e880(int *param_1);
int FUN_0081e8a0(...);
int FUN_0081e8b0(...);
undefined4 __fastcall FUN_0081e8c0(int param_1);
int FUN_0081e990(...);
int FUN_0081e9e0(...);
int FUN_0081ef00(...);
int FUN_0081f180(...);
undefined4  FUN_0081f450(int *param_1);
int FUN_0081f4a0(...);
int FUN_0081f670(...);
int FUN_0081f6a0(...);
int FUN_0081f6d0(...);
int FUN_0081f6e0(...);
int FUN_0081f6f0(...);
int FUN_0081f750(...);
int FUN_0081f770(...);
int FUN_0081f7d0(...);
int FUN_0081f8d0(...);
undefined4 __fastcall FUN_0081f910(int param_1);
undefined4 __fastcall FUN_0081f920(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0081f980(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_0081f9c0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0081f9e0(int *param_1, int _edx, undefined4 param_2);
int FUN_0081fa60(...);
void __fastcall FUN_0081fb50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
bool __fastcall FUN_0081fb80(int *param_1, int _edx, int *param_2, char *param_3);
char *  FUN_0081fc00();
char *  FUN_0081fc06();
char *  FUN_0081fc0c();
char *  FUN_0081fc12();
char *  FUN_0081fc18();
char *  FUN_0081fc1e();
char *  FUN_0081fc24();
char *  FUN_0081fc2a();
char *  FUN_0081fc30();
char *  FUN_0081fc36();
char *  FUN_0081fc3c();
char *  FUN_0081fc42();
char *  FUN_0081fc48();
char *  FUN_0081fc4e();
char *  FUN_0081fc54();
char *  FUN_0081fc5a();
char *  FUN_0081fc60();
int FUN_00407fa0(...);
int FUN_004081d0(...);
int FUN_00408480(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_00408be0(...);
int FUN_0040d5e0(...);
int FUN_0040ebc0(...);
int FUN_00424380(...);
int FUN_004425c0(...);
int FUN_004426c0(...);
int FUN_0044a4b0(...);
int FUN_0046f820(...);
int FUN_004b5ca0(...);
int FUN_004b5e10(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00662840(...);
int FUN_006809e0(...);
int FUN_0081d920(...);
int FUN_0081db10(...);
int FUN_0081db70(...);
int FUN_0081dbc0(...);
int FUN_0081dc10(...);
int FUN_0081dc60(...);
int FUN_0081e350(...);
int FUN_0081e930(...);
int FUN_0081ebd0(...);
int FUN_0081ed50(...);
int FUN_0081f320(...);
int FUN_008215d0(...);
int FUN_00821630(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090e8a6(...);
int FUN_0090eac5(...);
int FUN_0090f0db(...);
int FUN_0091dd53(...);
int FUN_0091de0f(...);
int FUN_00930b35(...);
int FUN_00930b6d(...);
int FUN_00a6d837(...);
extern undefined DAT_00007f00;
extern undefined DAT_00007f03;
extern undefined DAT_00a916bc;
extern undefined DAT_00a916bd;
extern undefined DAT_00aa1378;
extern undefined DAT_00aa137c;
extern undefined DAT_00ac0160;
extern undefined DAT_00ac0165;
extern undefined DAT_00b4fdb4;
extern undefined DAT_00b4fe4c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ac003c;
extern undefined PTR_FUN_00ac0120;
extern undefined PTR_FUN_00ac0130;
extern undefined PTR_FUN_00ac0348;
extern undefined PTR_FUN_00ac0360;
extern undefined PTR_PTR_00a81174;








































#define G9_4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define G9_16(p) G9_4(p##a) G9_4(p##b) G9_4(p##c) G9_4(p##d)
struct I81FA { G9_16(a) G9_16(b) G9_16(c) G9_4(d) G9_4(e) G9_4(f) virtual void q0(); virtual void q1(); virtual void q2(); virtual bool s63(int *, int, char *); };
struct I81FB { G9_4(a) G9_4(b) virtual void s8(int, int, int); };
#pragma code_seg(".text$0081FB80")
bool __fastcall FUN_0081fb80(int *param_1, int _edx, int *param_2, char *param_3)
{
  bool cVar1;

  cVar1 = ((I81FA *)param_1)->s63(param_2 + 2,(int)param_2 + 0x22,param_3);
  if ((cVar1) && (*param_3 != '\0')) {
    param_2[0x17] = 2;
    ((I81FB *)param_2)->s8(param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  return cVar1;
}

























































