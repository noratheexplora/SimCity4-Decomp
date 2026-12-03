typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int  FUN_007de140(int param_1, int param_2, undefined4 param_3);
void  FUN_007de170(int param_1, int param_2);
void  FUN_007de1b0(int param_1, int param_2);
int FUN_007de1f0(...);
int FUN_007de320(...);
int FUN_007de470(...);
undefined4 *  FUN_007de5c0(int param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_007de660(int param_1, int param_2, undefined4 *param_3);
void  FUN_007de710(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_007de790(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_007de810(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_007de8b0(undefined4 *param_1, int param_2, undefined4 *param_3);
int FUN_007de960(...);
int FUN_007de9f0(...);
int FUN_007dea00(...);
int FUN_007deb10(...);
int FUN_007dec40(...);
int FUN_007ded60(...);
int FUN_007deeb0(...);
int FUN_007deed0(...);
int FUN_007defa0(...);
int FUN_007df080(...);
int FUN_007df160(...);
int FUN_007df240(...);
int FUN_007df320(...);
int FUN_007df400(...);
int FUN_007df4e0(...);
int FUN_007df5c0(...);
int FUN_007df6a0(...);
int FUN_007df780(...);
int FUN_007df860(...);
int FUN_007df940(...);
int FUN_007dfa20(...);
int FUN_007dfb00(...);
int FUN_007dfbe0(...);
int FUN_007dfcc0(...);
int FUN_007dfda0(...);
int FUN_007dfe80(...);
int FUN_007dff60(...);
int FUN_007e0040(...);
int FUN_007e0120(...);
int FUN_007e0200(...);
int FUN_007e02e0(...);
int FUN_007e03c0(...);
int FUN_007e04a0(...);
int FUN_007e0580(...);
int FUN_007e0660(...);
int FUN_007e0740(...);
int FUN_007e0820(...);
int FUN_007e0900(...);
int FUN_007e09e0(...);
int FUN_007e0ac0(...);
int FUN_007e0ba0(...);
int FUN_007e0c80(...);
int FUN_007e0d60(...);
int FUN_007e0e40(...);
int FUN_007e0f20(...);
int FUN_007e1000(...);
int FUN_007e10d0(...);
int FUN_007e11b0(...);
int FUN_00408a70(...);
int FUN_0044d3a0(...);
int FUN_00586ac0(...);
int FUN_005e5620(...);
int FUN_007de030(...);
int FUN_007de0a0(...);
int FUN_007de110(...);
int FUN_007efee0(...);
int FUN_007eff10(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_00a7eb50(...);
int FUN_00a7eb70(...);
int FUN_00a7eb90(...);
extern undefined DAT_00b4e374;
extern undefined DAT_00b4e378;
extern undefined DAT_00b4e380;
extern undefined DAT_00b4e384;
extern undefined DAT_00b4e388;
extern undefined DAT_00b4e390;
extern undefined DAT_00b4e394;
extern undefined DAT_00b4e398;
extern undefined DAT_00b4e3a0;
extern undefined DAT_00b4e3a8;
extern undefined DAT_00b4e3ac;
extern undefined DAT_00b4e3b4;
extern undefined DAT_00b4e3b8;
extern undefined PTR_FUN_00abb6a8;
extern undefined PTR_FUN_00abb6c0;

int  FUN_007de140(int param_1, int param_2, undefined4 param_3);
undefined4 *  FUN_007de5c0(int param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_007de660(int param_1, int param_2, undefined4 *param_3);
void  FUN_007de710(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_007de790(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_007de810(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_007de8b0(undefined4 *param_1, int param_2, undefined4 *param_3);

#pragma code_seg(".text$007DE170")
void  FUN_007de170(int param_1, int param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 4));
    }
  }
  return;
}

#pragma code_seg(".text$007DE1B0")
void  FUN_007de1b0(int param_1, int param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 4));
    }
  }
  return;
}
#pragma code_seg()
