typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int * __fastcall FUN_007cf5b0(int *param_1, int _edx, int *param_2);
void  FUN_007cf620(int *param_1, int *param_2);
int FUN_007cf670(...);
int FUN_007cf6b0(...);
int FUN_007cf6f0(...);
int FUN_007d0150(...);
int FUN_007d01c0(...);
int FUN_007d01f0(...);
int FUN_007d0230(...);
undefined4 *  FUN_007d03a0(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_007d0420(int param_1, int _edx, undefined4 param_2);
int FUN_007d0470(...);
int FUN_007d04b0(...);
int FUN_007d0500(...);
int FUN_007d0580(...);
int FUN_007d0630(...);
int FUN_007d06f0(...);
int FUN_007d0720(...);
int FUN_007d0750(...);
int FUN_007d07a0(...);
int FUN_007d07e0(...);
int FUN_007d0950(...);
int FUN_007d0a00(...);
int FUN_007d0a50(...);
int FUN_007d0b40(...);
int FUN_007d0c70(...);
int FUN_007d0cc0(...);
void  FUN_007d0da0();
int FUN_007d0db0(...);
int FUN_007d0dc0(...);
int FUN_007d0eb0(...);
int FUN_007d0fd0(...);
int FUN_007d1030(...);
int FUN_007d1050(...);
int FUN_007d1070(...);
int FUN_007d10b0(...);
void __fastcall FUN_007d1890(int param_1, int _edx, int *param_2);
void __fastcall FUN_007d1b40(int param_1);
int FUN_007d1bb0(...);
int FUN_007d1c40(...);
int FUN_007d1cf0(...);
int FUN_007d1d10(...);
int FUN_007d1db0(...);
int __fastcall FUN_007d26f0(int param_1);
void __fastcall FUN_007d2720(char *param_1);
void __fastcall FUN_007d2730(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_007d2760(int param_1, int _edx, char param_2);
void __fastcall FUN_007d27b0(int param_1, int _edx, char param_2);
void __fastcall FUN_007d2800(int param_1, int _edx, char param_2);
void __fastcall FUN_007d2850(int param_1, int _edx, char param_2);
void __fastcall FUN_007d28f0(int param_1, int _edx, uint param_2, uint param_3);
void __fastcall FUN_007d29c0(int param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4);
void __fastcall FUN_007d29f0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined1 __fastcall FUN_007d2a10(int param_1);
void __fastcall FUN_007d2a30(int param_1);
void  FUN_007d2a50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_007d2a80(undefined4 *param_1, int param_2, undefined4 *param_3);
uint * __fastcall FUN_007d2b50(uint *param_1, int _edx, char param_2, char param_3, char param_4, char param_5, char param_6, int param_7, char param_8, int param_9, int param_10, int param_11, int param_12, float param_13, int param_14, int param_15);
void __fastcall FUN_007d2d20(int param_1);
/* WARNING: Removing unreachable block (ram,0x007d2f74) */ void __fastcall FUN_007d2f50(int param_1, int _edx, uint param_2, float param_3);
int FUN_00407fa0(...);
int FUN_00408420(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_00464130(...);
int FUN_00472dc0(...);
int FUN_004b0390(...);
int FUN_004f0940(...);
int FUN_0051ca60(...);
int FUN_005c87a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00611b00(...);
int FUN_007ce140(...);
int FUN_007ce1f0(...);
int FUN_007ce900(...);
int FUN_007cea80(...);
int FUN_007cece0(...);
int FUN_007ced60(...);
int FUN_007cede0(...);
int FUN_007cef40(...);
int FUN_007cf500(...);
int FUN_007cf560(...);
int FUN_007cf780(...);
int FUN_007cfe10(...);
int FUN_007d13c0(...);
int FUN_007ffed0(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_009306de(...);
int FUN_0093072d(...);
extern undefined DAT_00a80bf0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abb34c;
extern undefined PTR_FUN_00abb36c;
extern undefined PTR_PTR_00abb004;

#pragma code_seg(".text$007CF5B0")
int * __fastcall FUN_007cf5b0(int *param_1, int _edx, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  iVar3 = (param_2[1] - *param_2) / 0x24;
  iVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar3 != 0) {
    iVar2 = FUN_0090cf54(iVar3 * 0x24);
  }
  *param_1 = iVar2;
  param_1[1] = iVar2;
  param_1[2] = iVar2 + iVar3 * 0x24;
  iVar3 = FUN_007cf560(*piVar1,piVar1[1],iVar2,&param_2);
  param_1[1] = iVar3;
  return param_1;
}



#pragma code_seg(".text$007CF620")
void  FUN_007cf620(int *param_1, int *param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    if (param_1[6] != 0) {
      FUN_0090cf63(param_1[6]);
    }
    if (param_1[3] != 0) {
      FUN_0090cf63(param_1[3]);
    }
    if (*param_1 != 0) {
      FUN_0090cf63(*param_1);
    }
  }
  return;
}



#pragma code_seg(".text$007D03A0")
undefined4 *  FUN_007d03a0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = (param_2 - (int)param_1) / 0x18;
  if (0 < iVar3) {
    puVar4 = param_3 + 2;
    puVar2 = param_3;
    do {
      *puVar2 = *param_1;
      if (param_1 == (undefined4 *)0xfffffffc) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = param_1 + 2;
      }
      if (puVar1 != puVar4) {
        FUN_00408a70(*puVar1,puVar1[1],&param_3);
      }
      param_1 = param_1 + 6;
      puVar2 = puVar2 + 6;
      puVar4 = puVar4 + 6;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return puVar2;
  }
  return param_3;
}



#pragma code_seg(".text$007D0420")
undefined4 __fastcall FUN_007d0420(int param_1, int _edx, undefined4 param_2)
{
  int *piVar1;
  char cVar2;
  
  FUN_007cf780();
  piVar1 = (int *)(param_1 + 0x6c);
  (**(code **)(*(int *)(param_1 + 0x6c) + 0x6c))(param_2);
  (**(code **)(*piVar1 + 0xc))(2,1,1);
  cVar2 = (**(code **)(*piVar1 + 0x10))();
  if (cVar2 != '\0') {
    FUN_007cef40();
    (**(code **)(*piVar1 + 0x14))();
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$007D0DA0")
void  FUN_007d0da0()
{
  FUN_007ce140();
  return;
}



#pragma code_seg(".text$007D1890")
void __fastcall FUN_007d1890(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x40);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *(int **)(param_1 + 0x40) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  FUN_007cf780();
  cVar2 = FUN_007cfe10();
  if (cVar2 == '\0') {
    FUN_007d13c0();
  }
  return;
}



#pragma code_seg(".text$007D1B40")
void __fastcall FUN_007d1b40(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        if ((int *)puVar2[2] != (int *)0x0) {
          (**(code **)(*(int *)puVar2[2] + 8))();
        }
        FUN_0090cf63(puVar2);
        puVar2 = puVar1;
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



#pragma code_seg(".text$007D26F0")
int __fastcall FUN_007d26f0(int param_1)
{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00829bc0(100);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}



#pragma code_seg(".text$007D2720")
void __fastcall FUN_007d2720(char *param_1)
{
  if (*param_1 != '\0') {
    *param_1 = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
  }
  return;
}



#pragma code_seg(".text$007D2730")
void __fastcall FUN_007d2730(int param_1, int _edx, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x1ac);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



#pragma code_seg(".text$007D2760")
void __fastcall FUN_007d2760(int param_1, int _edx, char param_2)
{
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x80) & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))(0);
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xfffffffe;
    }
  }
  else if ((*(byte *)(param_1 + 0x80) & 1) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))(1);
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 1;
    return;
  }
  return;
}



#pragma code_seg(".text$007D27B0")
void __fastcall FUN_007d27b0(int param_1, int _edx, char param_2)
{
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x80) & 4) != 0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0xb4))(1);
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xfffffffb;
    }
  }
  else if ((*(byte *)(param_1 + 0x80) & 4) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xb0))(1);
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 4;
    return;
  }
  return;
}



#pragma code_seg(".text$007D2800")
void __fastcall FUN_007d2800(int param_1, int _edx, char param_2)
{
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x80) & 2) != 0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x44))(0);
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xfffffffd;
    }
  }
  else if ((*(byte *)(param_1 + 0x80) & 2) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x44))(1);
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 2;
    return;
  }
  return;
}



#pragma code_seg(".text$007D2850")
void __fastcall FUN_007d2850(int param_1, int _edx, char param_2)
{
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x80) & 0x40) != 0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0xb4))(3);
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xffffffbf;
    }
  }
  else if ((*(byte *)(param_1 + 0x80) & 0x40) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xb0))(3);
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 0x40;
    return;
  }
  return;
}



#pragma code_seg(".text$007D28F0")
void __fastcall FUN_007d28f0(int param_1, int _edx, uint param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x80) >> 0xd & 0xf;
  uVar1 = *(uint *)(param_1 + 0x80) >> 0x11 & 0xf;
  if (((param_2 != 0xffffffff) && (uVar2 != param_2)) ||
     ((param_3 != 0xffffffff && (uVar1 != param_3)))) {
    if (param_2 != 0xffffffff) {
      uVar2 = param_2;
    }
    if (param_3 != 0xffffffff) {
      uVar1 = param_3;
    }
    *(uint *)(param_1 + 0x80) =
         ((uVar1 & 0xf) << 4 | uVar2 & 0xf) << 0xd | *(uint *)(param_1 + 0x80) & 0xffe01fff;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x54))(uVar2,uVar1);
  }
  return;
}



#pragma code_seg(".text$007D29C0")
void __fastcall FUN_007d29c0(int param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4)
{
  (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
            (param_2,param_4,3,*(int *)(param_1 + 0x1fc) + param_3 * 2);
  return;
}



#pragma code_seg(".text$007D29F0")
void __fastcall FUN_007d29f0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(**(int **)(param_1 + 0x30) + 0x10))(param_2,param_3,3,param_4);
  return;
}



#pragma code_seg(".text$007D2A10")
undefined1 __fastcall FUN_007d2a10(int param_1)
{
  return *(undefined1 *)(param_1 + 0x90);
}



#pragma code_seg(".text$007D2A30")
void __fastcall FUN_007d2a30(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0x30) + 0x84))(0x3f800000);
  return;
}



#pragma code_seg(".text$007D2A50")
void  FUN_007d2a50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}



#pragma code_seg(".text$007D2A80")
void  FUN_007d2a80(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 - (int)param_1 >> 4;
  if (3 < iVar1) {
    iVar2 = (iVar1 - 4U >> 2) + 1;
    iVar1 = iVar1 + iVar2 * -4;
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      param_3[7] = param_1[7];
      param_3[8] = param_1[8];
      param_3[9] = param_1[9];
      param_3[10] = param_1[10];
      param_3[0xb] = param_1[0xb];
      param_3[0xc] = param_1[0xc];
      param_3[0xd] = param_1[0xd];
      param_3[0xe] = param_1[0xe];
      param_3[0xf] = param_1[0xf];
      param_1 = param_1 + 0x10;
      param_3 = param_3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (0 < iVar1) {
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_1 = param_1 + 4;
      param_3 = param_3 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



#pragma code_seg(".text$007D2B50")
uint * __fastcall FUN_007d2b50(uint *param_1, int _edx, char param_2, char param_3, char param_4, char param_5, char param_6, int param_7, char param_8, int param_9, int param_10, int param_11, int param_12, float param_13, int param_14, int param_15)
{
  uint uVar1;
  
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  *param_1 = (uint)(param_2 != '\0');
  if (param_3 == '\0') {
    uVar1 = *param_1 & 0xfffffffd;
  }
  else {
    uVar1 = *param_1 | 2;
  }
  *param_1 = uVar1;
  if (param_4 == '\0') {
    uVar1 = *param_1 & 0xfffffffb;
  }
  else {
    uVar1 = *param_1 | 4;
  }
  *param_1 = uVar1;
  if (param_5 == '\0') {
    uVar1 = *param_1 & 0xfffffff7;
  }
  else {
    uVar1 = *param_1 | 8;
  }
  *param_1 = uVar1;
  if (param_6 == '\0') {
    uVar1 = *param_1 & 0xffffffef;
  }
  else {
    uVar1 = *param_1 | 0x10;
  }
  *param_1 = uVar1;
  if (param_7 < 2) {
    uVar1 = *param_1;
    if (param_7 == 0) {
      *param_1 = uVar1 & 0xffffffdf;
      uVar1 = uVar1 & 0xefffffdf;
    }
    else {
      *param_1 = uVar1 | 0x20;
      uVar1 = uVar1 & 0xefffffff | 0x20;
    }
  }
  else {
    uVar1 = *param_1 | 0x10000020;
  }
  *param_1 = uVar1;
  if (param_8 == '\0') {
    uVar1 = *param_1 & 0xffffffbf;
  }
  else {
    uVar1 = *param_1 | 0x40;
  }
  *param_1 = uVar1;
  if (param_9 == -1) {
    param_1[1] = 0xfffffc7f;
  }
  else {
    *param_1 = *param_1 ^ (param_9 << 7 ^ *param_1) & 0x380;
  }
  if (param_10 == -1) {
    param_1[1] = param_1[1] & 0xfffe1fff;
  }
  else {
    *param_1 = *param_1 ^ (param_10 << 0xd ^ *param_1) & 0x1e000;
  }
  if (param_11 == -1) {
    param_1[1] = param_1[1] & 0xffe1ffff;
  }
  else {
    *param_1 = *param_1 ^ (param_11 << 0x11 ^ *param_1) & 0x1e0000;
  }
  if (param_12 == -1) {
    param_1[1] = param_1[1] & 0xffffe3ff;
  }
  else {
    *param_1 = *param_1 ^ (param_12 << 10 ^ *param_1) & 0x1c00;
  }
  if (param_13 == -1.0) {
    param_1[1] = param_1[1] & 0xfe1fffff;
  }
  else {
    *param_1 = *param_1 ^ ((int)(param_13 * 15.0 + 12582912.0) << 0x15 ^ *param_1) & 0x1e00000;
  }
  if (param_14 == -1) {
    param_1[1] = param_1[1] & 0xf1ffffff;
  }
  else {
    *param_1 = *param_1 ^ (param_14 << 0x19 ^ *param_1) & 0xe000000;
  }
  if (param_15 == -1) {
    param_1[1] = param_1[1] & 0x1fffffff;
    return param_1;
  }
  *param_1 = *param_1 & 0x1fffffff | param_15 << 0x1d;
  return param_1;
}



#pragma code_seg(".text$007D2D20")
void __fastcall FUN_007d2d20(int param_1)
{
  float *pfVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x138) == '\0') {
    iVar2 = FUN_007ffed0();
    *(char *)(param_1 + 0x174) = *(char *)(param_1 + 0x174) + '\x01';
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined1 *)(param_1 + 0x175) = *(undefined1 *)(iVar2 + 1);
    pfVar1 = (float *)(param_1 + 0x1ac);
    if ((*(byte *)(param_1 + 0x175) & 2) == 0) {
      *pfVar1 = *(float *)(param_1 + 0x178);
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x184);
      *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 400);
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x17c);
      *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x188);
      *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x194);
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x180);
      *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x18c);
      *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      *pfVar1 = *(float *)(param_1 + 0x178) * *(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1b0) = *(float *)(param_1 + 0x184) * *(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1b4) = *(float *)(param_1 + 400) * *(float *)(param_1 + 0x1a8);
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(float *)(param_1 + 0x1bc) = *(float *)(param_1 + 0x17c) * *(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1c0) = *(float *)(param_1 + 0x188) * *(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x194) * *(float *)(param_1 + 0x1a8);
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x180) * *(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1d0) = *(float *)(param_1 + 0x18c) * *(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1d4) = *(float *)(param_1 + 0x198) * *(float *)(param_1 + 0x1a8);
    }
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x19c);
    *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x1a4);
    *(undefined4 *)(param_1 + 0x1e8) = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0x30) + 0xa4))(pfVar1);
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  return;
}



#pragma code_seg(".text$007D2F50")
/* WARNING: Removing unreachable block (ram,0x007d2f74) */ void __fastcall FUN_007d2f50(int param_1, int _edx, uint param_2, float param_3)
{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = *(uint *)(param_1 + 0x80) >> 10 & 7;
  local_4 = (float)(*(uint *)(param_1 + 0x80) >> 0x15 & 0xf) * 0.06666667;
  if (((param_2 != 0xffffffff) && (uVar1 != param_2)) || ((param_3 != -1.0 && (local_4 != param_3)))
     ) {
    if (param_2 != 0xffffffff) {
      uVar1 = param_2;
    }
    if (param_3 != -1.0) {
      local_4 = param_3;
    }
    *(uint *)(param_1 + 0x80) =
         (((uint)(local_4 * 15.0 + 12582912.0) & 0xf) << 0xb | uVar1 & 7) << 10 |
         *(uint *)(param_1 + 0x80) & 0xfe1fe3ff;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x58))(uVar1,local_4);
  }
  return;
}


