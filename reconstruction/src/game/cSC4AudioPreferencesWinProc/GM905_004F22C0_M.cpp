//@@block 004F22C0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  FUN_004f04d0(int param_1, int *param_2);
int FUN_004f0510(...);
int FUN_004f0570(...);
/* WARNING: Removing unreachable block (ram,0x004f0793) */ /* WARNING: Removing unreachable block (ram,0x004f07d1) */ /* WARNING: Removing unreachable block (ram,0x004f07e7) */ /* WARNING: Removing unreachable block (ram,0x004f07f5) */ /* WARNING: Removing unreachable block (ram,0x004f07f9) */ /* WARNING: Removing unreachable block (ram,0x004f07fe) */ /* WARNING: Removing unreachable block (ram,0x004f0805) */ /* WARNING: Removing unreachable block (ram,0x004f080c) */ /* WARNING: Removing unreachable block (ram,0x004f082e) */ /* WARNING: Removing unreachable block (ram,0x004f0868) */ /* WARNING: Removing unreachable block (ram,0x004f0871) */ /* WARNING: Removing unreachable block (ram,0x004f0875) */ /* WARNING: Removing unreachable block (ram,0x004f0813) */ undefined4 __fastcall FUN_004f0740(int param_1);
void __fastcall FUN_004f08f0(int *param_1, int _edx, int param_2);
int FUN_004f0940(...);
int FUN_004f0a30(...);
undefined4 __fastcall FUN_004f0ac0(int param_1, int _edx, uint param_2);
int FUN_004f0b40(...);
int FUN_004f0c20(...);
int FUN_004f0d40(...);
int FUN_004f0de0(...);
int FUN_004f0e80(...);
int FUN_004f0ea0(...);
int FUN_004f1070(...);
int FUN_004f10c0(...);
int FUN_004f1210(...);
int FUN_004f12b0(...);
int FUN_004f12e0(...);
int FUN_004f1330(...);
int FUN_004f14b0(...);
int FUN_004f18c0(...);
int FUN_004f1930(...);
int FUN_004f19e0(...);
int FUN_004f1a50(...);
int FUN_004f1e50(...);
undefined *  FUN_004f1f70(int param_1);
uint  FUN_004f1f90(int param_1, int param_2);
int FUN_004f2020(...);
undefined1 __fastcall FUN_004f2140(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_004f21b0(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004f2210(int param_1);
void __fastcall FUN_004f2230(int param_1);
void  FUN_004f22c0();
int  FUN_004f23d0(uint *param_1, undefined4 *param_2);
int FUN_004f2450(...);
int FUN_004f2520(...);
void  FUN_004f2580();
int __fastcall FUN_004f26d0(int *param_1);
int FUN_004f2720(...);
int FUN_00430310(...);
int FUN_0043aba0(...);
int FUN_00449010(...);
int FUN_004495c0(...);
int FUN_00489cf0(...);
int FUN_004f0480(...);
int FUN_004f1470(...);
int FUN_004f1a80(...);
int FUN_004f1d60(...);
int FUN_004f2075(...);
int FUN_004f20a0(...);
int FUN_004f20e0(...);
int FUN_004f8d30(...);
int FUN_0051c950(...);
int FUN_005650a0(...);
int FUN_005d6f90(...);
int FUN_005d7360(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e95c0(...);
int FUN_005ea080(...);
int FUN_005fd480(...);
int FUN_007257c0(...);
int FUN_0079fa90(...);
int FUN_00829bc0(...);
int FUN_008793ec(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_009eef04(...);
int FUN_00a6ef70(...);
extern undefined DAT_00a829b0;
extern undefined DAT_00b09884;
extern undefined DAT_00b09888;
extern undefined DAT_00b0988c;
extern undefined DAT_00b21a20;
extern undefined DAT_00b21a34;
extern undefined DAT_00b21a3c;
extern undefined DAT_00b21a40;
extern undefined DAT_00b21a88;
extern undefined DAT_00b21a90;
extern undefined DAT_00b21a94;
extern undefined DAT_00b21ac0;
extern undefined DAT_00b21ac4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00a94190;
extern undefined PTR_FUN_00a941a0;
extern undefined PTR_FUN_00a941b8;
extern undefined PTR_FUN_00a941d4;
extern undefined PTR_FUN_00a941e8;
extern undefined PTR_FUN_00a94200;
extern undefined PTR_FUN_00a9421c;
extern undefined PTR_FUN_00a94264;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a931c4;
extern undefined PTR_PTR_00a94018;































#pragma code_seg(".text$004F22C0")
struct I4F22 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int Get7(); };
struct R4F22 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool Get(int *key, unsigned id, I4F22 **out, int a, int b); };
void  FUN_004f22c0()
{
  I4F22 *piVar3;
  int local_c [3];
  int uVar2;

  local_c[0] = 0x6534284a;
  local_c[1] = 0xca25875d;
  local_c[2] = 0x6a359c5d;
  if ((*(R4F22**)&DAT_00b43ca8)->Get(local_c,0xa52160f5,&piVar3,0,0)) {
    uVar2 = piVar3->Get7();
    FUN_005fd480(uVar2,0x4a7cb3ba,&DAT_00b21a3c);
    FUN_005fd480(uVar2,0x4a7cb3bb,&DAT_00b21a40);
    FUN_005fd480(uVar2,0x4a7cb3bc,&DAT_00b09884);
    FUN_005fd480(uVar2,0x4a7cb3bd,&DAT_00b09888);
    FUN_005fd480(uVar2,0x4a7cb3bf,&DAT_00b0988c);
    piVar3->Release();
  }
  return;
}














