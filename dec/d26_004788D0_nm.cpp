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
void  FUN_0047a930(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4, undefined4 *param_5);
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

#pragma code_seg(".text$004788D0")
undefined1 * __fastcall FUN_004788d0(undefined1 *param_1, int _edx, undefined1 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  FUN_00462f00(param_2 + 0x28);
  return param_1;
}



#pragma code_seg(".text$00478950")
undefined1 * __fastcall FUN_00478950(undefined1 *param_1, int _edx, undefined1 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  FUN_00462c10(param_2 + 0x28);
  return param_1;
}



#pragma code_seg(".text$004789F0")
undefined1 *  FUN_004789f0(undefined1 *param_1, int param_2, undefined1 *param_3)
{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = (param_2 - (int)param_1) / 0x34;
  if (0 < iVar1) {
    puVar4 = (undefined4 *)(param_3 + 8);
    puVar3 = (undefined4 *)(param_1 + 8);
    puVar2 = param_3;
    param_3 = (undefined1 *)iVar1;
    do {
      *puVar2 = *param_1;
      *(undefined1 *)((int)puVar4 + -7) = *(undefined1 *)((int)puVar3 + -7);
      *(undefined1 *)((int)puVar4 + -6) = *(undefined1 *)((int)puVar3 + -6);
      *(undefined1 *)((int)puVar4 + -5) = *(undefined1 *)((int)puVar3 + -5);
      puVar4[-1] = puVar3[-1];
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      puVar4[3] = puVar3[3];
      puVar4[4] = puVar3[4];
      puVar4[5] = puVar3[5];
      puVar4[6] = puVar3[6];
      puVar4[7] = puVar3[7];
      FUN_00462c10(puVar3 + 8);
      param_1 = param_1 + 0x34;
      puVar3 = puVar3 + 0xd;
      puVar2 = puVar2 + 0x34;
      puVar4 = puVar4 + 0xd;
      param_3 = (undefined1 *)((int)param_3 + -1);
    } while (param_3 != (undefined1 *)0x0);
    return puVar2;
  }
  return param_3;
}



#pragma code_seg(".text$00479760")
void __fastcall FUN_00479760(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  for (iVar2 = *param_1; iVar2 != iVar1; iVar2 = iVar2 + 0x34) {
    if (*(int *)(iVar2 + 0x28) != 0) {
      FUN_0090cf63(*(int *)(iVar2 + 0x28));
    }
  }
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  return;
}



#pragma code_seg(".text$00479CE0")
int __fastcall FUN_00479ce0(int *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[1]) {
    iVar1 = param_1[1] - 1;
    param_1[1] = iVar1;
    return iVar1;
  }
  FUN_00479a10();
  (**(code **)(*param_1 + 0x84))(1);
  return 0;
}



#pragma code_seg(".text$0047A7B0")
undefined4 __fastcall FUN_0047a7b0(int *param_1)
{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    piVar1 = param_1 + 0x36;
    (**(code **)(param_1[0x36] + 0x18))(1,1);
    (**(code **)(*piVar1 + 0x18))(0x10,1);
    (**(code **)(*piVar1 + 0x18))(0x100,0);
    (**(code **)(*piVar1 + 0x18))(4,0);
    FUN_0099afa8();
    (**(code **)(*(int *)param_1[1] + 0x38))(param_1,0x920b687,0,0,0);
  }
  return 1;
}



#pragma code_seg(".text$0047A870")
bool __fastcall FUN_0047a870(int param_1, int _edx, int param_2)
{
  return *(int *)(param_1 + 0x164) == param_2;
}



#pragma code_seg(".text$0047A890")
undefined1 __fastcall FUN_0047a890(int param_1)
{
  char cVar1;
  
  if (*(char *)(param_1 + 0x1b8) != '\0') {
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    cVar1 = FUN_0099be0a();
    if (cVar1 != '\0') {
      FUN_0099be1e();
    }
  }
  return 1;
}



#pragma code_seg(".text$0047A8F0")
void __fastcall FUN_0047a8f0(int param_1, int _edx, int param_2, int param_3, int param_4, float *param_5, float *param_6)
{
  *param_5 = (float)param_3 * *(float *)(param_1 + 0x1ac);
  *param_6 = (float)param_4 * *(float *)(param_1 + 0x1ac);
  *param_5 = *param_5 - *(float *)(param_2 + 4);
  *param_6 = *param_6 - *(float *)(param_2 + 0xc);
  return;
}



#pragma code_seg(".text$0047A930")
void  FUN_0047a930(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4, undefined4 *param_5)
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



#pragma code_seg(".text$0047AA00")
undefined4  FUN_0047aa00(int param_1)
{
  if ((((param_1 != 0x278128a0) && (param_1 != 0x74758926)) && (param_1 != -0x57dc7de2)) &&
     (param_1 != -0x388d4068)) {
    return 0;
  }
  return 1;
}



#pragma code_seg(".text$0047AAF0")
void __fastcall FUN_0047aaf0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  if (*(int **)(param_1 + 300) != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14c) = param_2;
    *(undefined4 *)(param_1 + 0x150) = param_3;
    (**(code **)(**(int **)(param_1 + 300) + 0x20c))(param_2,param_3,1,0);
  }
  return;
}



#pragma code_seg(".text$0047AB30")
void __fastcall FUN_0047ab30(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x15c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *(int **)(param_1 + 0x15c) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return;
}



#pragma code_seg(".text$0047AB70")
uint __fastcall FUN_0047ab70(uint param_1)
{
  uint uVar1;
  
  if (DAT_00b43d18 != 0) {
    uVar1 = FUN_00489700(param_1 + 0x168,*(undefined4 *)(param_1 + 400),
                         *(undefined4 *)(param_1 + 0x188));
    return uVar1;
  }
  return param_1 & 0xffffff00;
}



#pragma code_seg(".text$0047B050")
int  FUN_0047b050(int param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_0090fcef(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
  uVar2 = FUN_0090fcef(*(undefined4 *)(*(int *)(param_2 + 0xc) + 4));
  iVar3 = (uVar1 & 0xf000) - (uVar2 & 0xf000);
  if (iVar3 == 0) {
    iVar3 = (-(uint)(uVar2 < uVar1) & 2) - 1;
  }
  return iVar3;
}



#pragma code_seg(".text$0047B0A0")
void __fastcall FUN_0047b0a0(int *param_1)
{
  if (param_1[0x67] != 4) {
    param_1[0x67] = 4;
    (**(code **)(*param_1 + 0x154))(param_1[0x54],1);
  }
  return;
}



#pragma code_seg(".text$0047B0D0")
void __fastcall FUN_0047b0d0(int *param_1)
{
  if (param_1[0x67] != 8) {
    param_1[0x67] = 8;
    (**(code **)(*param_1 + 0x154))(param_1[0x56],1);
  }
  return;
}



#pragma code_seg(".text$0047B100")
void __fastcall FUN_0047b100(int param_1, int _edx, int param_2)
{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x1b0) != param_2) {
    if (*(char *)(param_1 + 0x1b8) != '\0') {
      *(undefined1 *)(param_1 + 0x1b8) = 0;
      cVar3 = FUN_0099be0a();
      if (cVar3 != '\0') {
        FUN_0099be1e();
      }
    }
    iVar5 = 0;
    *(int *)(param_1 + 0x1b0) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x1b4) = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 400);
      *(undefined4 *)(param_1 + 0x1b4) = 0xffffffff;
      iVar4 = *(int *)(iVar1 + 0x94) - *(int *)(iVar1 + 0x90);
      iVar2 = iVar4 >> 0x1f;
      uVar6 = 0;
      if (iVar4 / 0x34 + iVar2 != iVar2) {
        do {
          if (param_2 == *(int *)(iVar1 + 0x90) + iVar5) {
            *(uint *)(param_1 + 0x1b4) = uVar6;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x34;
        } while (uVar6 < (uint)((*(int *)(*(int *)(param_1 + 400) + 0x94) -
                                *(int *)(*(int *)(param_1 + 400) + 0x90)) / 0x34));
      }
      if (*(int *)(param_1 + 0x1b4) == -1) {
        *(undefined4 *)(param_1 + 0x1b4) = 0;
        return;
      }
    }
  }
  return;
}



#pragma code_seg(".text$0047B310")
void  FUN_0047b310(undefined4 param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = FUN_009eef04();
  *param_2 = uVar1;
  uVar1 = FUN_009eef04();
  param_2[1] = uVar1;
  uVar1 = FUN_009eef04();
  param_2[2] = uVar1;
  uVar1 = FUN_009eef04();
  param_2[3] = uVar1;
  return;
}



#pragma code_seg(".text$0047B390")
void  FUN_0047b390(undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_009eef04();
  *param_1 = uVar1;
  uVar1 = FUN_009eef04();
  param_1[1] = uVar1;
  uVar1 = FUN_009eef04();
  param_1[2] = uVar1;
  uVar1 = FUN_009eef04();
  param_1[3] = uVar1;
  return;
}



#pragma code_seg(".text$0047B420")
undefined4 __fastcall FUN_0047b420(int param_1)
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 400);
  iVar2 = (*(int *)(iVar1 + 0x94) - *(int *)(iVar1 + 0x90)) / 0x34;
  iVar4 = 0;
  if (0 < iVar2) {
    pcVar3 = *(char **)(iVar1 + 0x90);
    do {
      if (*pcVar3 == '\x03') {
        return *(undefined4 *)(*(char **)(iVar1 + 0x90) + iVar4 * 0x34 + 0x20);
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x34;
    } while (iVar4 < iVar2);
  }
  return 0;
}



#pragma code_seg(".text$0047B480")
void __fastcall FUN_0047b480(int param_1, int _edx, int param_2, char param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)((uint)*(byte *)(*(int *)(param_1 + 400) + 0x20) << 4);
  fVar1 = (float)((uint)*(byte *)(*(int *)(param_1 + 400) + 0x21) << 4);
  if (param_3 == '\0') {
    if (*(float *)(param_2 + 4) < 0.05) {
      fVar2 = 0.05 - *(float *)(param_2 + 4);
      *(float *)(param_2 + 4) = fVar2 + *(float *)(param_2 + 4);
      *(float *)(param_2 + 0x18) = fVar2 + *(float *)(param_2 + 0x18);
      *(float *)(param_2 + 0x10) = fVar2 + *(float *)(param_2 + 0x10);
    }
    if (*(float *)(param_2 + 0xc) < 0.05) {
      fVar2 = 0.05 - *(float *)(param_2 + 0xc);
      *(float *)(param_2 + 0xc) = fVar2 + *(float *)(param_2 + 0xc);
      *(float *)(param_2 + 0x1c) = fVar2 + *(float *)(param_2 + 0x1c);
      *(float *)(param_2 + 0x14) = fVar2 + *(float *)(param_2 + 0x14);
    }
    fVar3 = fVar3 - 0.05;
    if (fVar3 < *(float *)(param_2 + 4)) {
      fVar3 = *(float *)(param_2 + 4) - fVar3;
      *(float *)(param_2 + 4) = *(float *)(param_2 + 4) - fVar3;
      *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) - fVar3;
      *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) - fVar3;
    }
    fVar1 = fVar1 - 0.05;
    if (*(float *)(param_2 + 0xc) <= fVar1) goto LAB_0047b61c;
    fVar1 = *(float *)(param_2 + 0xc) - fVar1;
  }
  else {
    if (*(float *)(param_2 + 0x18) < 0.05) {
      fVar2 = 0.05 - *(float *)(param_2 + 0x18);
      *(float *)(param_2 + 4) = fVar2 + *(float *)(param_2 + 4);
      *(float *)(param_2 + 0x18) = fVar2 + *(float *)(param_2 + 0x18);
      *(float *)(param_2 + 0x10) = fVar2 + *(float *)(param_2 + 0x10);
    }
    if (*(float *)(param_2 + 0x1c) < 0.05) {
      fVar2 = 0.05 - *(float *)(param_2 + 0x1c);
      *(float *)(param_2 + 0xc) = fVar2 + *(float *)(param_2 + 0xc);
      *(float *)(param_2 + 0x1c) = fVar2 + *(float *)(param_2 + 0x1c);
      *(float *)(param_2 + 0x14) = fVar2 + *(float *)(param_2 + 0x14);
    }
    fVar3 = fVar3 - 0.05;
    if (fVar3 < *(float *)(param_2 + 0x10)) {
      fVar3 = *(float *)(param_2 + 0x10) - fVar3;
      *(float *)(param_2 + 4) = *(float *)(param_2 + 4) - fVar3;
      *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) - fVar3;
      *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) - fVar3;
    }
    fVar1 = fVar1 - 0.05;
    if (*(float *)(param_2 + 0x14) <= fVar1) goto LAB_0047b61c;
    fVar1 = *(float *)(param_2 + 0x14) - fVar1;
  }
  *(float *)(param_2 + 0xc) = *(float *)(param_2 + 0xc) - fVar1;
  *(float *)(param_2 + 0x1c) = *(float *)(param_2 + 0x1c) - fVar1;
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) - fVar1;
LAB_0047b61c:
  if (*(float *)(param_2 + 4) < 0.0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}



#pragma code_seg(".text$0047B640")
undefined4 __fastcall FUN_0047b640(int param_1, int _edx, int param_2, char param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)((uint)*(byte *)(*(int *)(param_1 + 400) + 0x20) << 4);
  fVar2 = (float)((uint)*(byte *)(*(int *)(param_1 + 400) + 0x21) << 4);
  if (param_3 == '\0') {
    if (*(float *)(param_2 + 0x10) < 0.0) {
      return 0;
    }
    if (*(float *)(param_2 + 0x14) < 0.0) {
      return 0;
    }
    if (*(float *)(param_2 + 0x18) < fVar1 == (*(float *)(param_2 + 0x18) == fVar1)) {
      return 0;
    }
    fVar1 = *(float *)(param_2 + 0x1c);
  }
  else {
    if (*(float *)(param_2 + 0x18) < 0.0) {
      return 0;
    }
    if (*(float *)(param_2 + 0x1c) < 0.0) {
      return 0;
    }
    if (*(float *)(param_2 + 0x10) < fVar1 == (*(float *)(param_2 + 0x10) == fVar1)) {
      return 0;
    }
    fVar1 = *(float *)(param_2 + 0x14);
  }
  if (fVar1 < fVar2 == (fVar1 == fVar2)) {
    return 0;
  }
  return 1;
}



#pragma code_seg(".text$0047B810")
void  FUN_0047b810(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    uVar2 = param_1[-1];
    puVar3 = param_1;
    while (uVar1 < uVar2) {
      *puVar3 = uVar2;
      uVar2 = puVar3[-2];
      puVar3 = puVar3 + -1;
    }
    *puVar3 = uVar1;
  }
  return;
}



#pragma code_seg(".text$0047BA80")
undefined4 __fastcall FUN_0047ba80(int *param_1, int _edx, int *param_2)
{
  undefined4 uVar1;
  
  if (*param_2 == 3) {
    if ((param_2[1] == 0x287259f6) && (param_2[2] == 0x42b7c353)) {
      (**(code **)(*param_1 + 0x264))(1,1);
    }
    return 1;
  }
  if (*param_2 != 0x920b687) {
    uVar1 = FUN_0099a276();
    return uVar1;
  }
  FUN_0047b890();
  return 1;
}



#pragma code_seg(".text$0047BB40")
void __fastcall FUN_0047bb40(int param_1, int _edx, undefined4 param_2)
{
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  local_8 = (float)((uint)*(byte *)(*(int *)(param_1 + 400) + 0x20) << 4);
  local_4 = (float)((uint)*(byte *)(*(int *)(param_1 + 400) + 0x21) << 4);
  local_10 = 0;
  local_c = 0;
  FUN_0047b2a0(param_2,&local_10);
  return;
}



#pragma code_seg(".text$0047C090")
void __fastcall FUN_0047c090(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6)
{
  int iVar1;
  int iVar2;
  
  if ((param_4 == *param_1) ||
     ((param_6 == 0 && ((param_3 != 0 || (*param_5 < *(uint *)(param_4 + 0x10))))))) {
    iVar2 = FUN_0090cf54(0x14);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *param_5;
    }
    *(int *)(param_4 + 8) = iVar2;
    iVar1 = *param_1;
    if (param_4 == iVar1) {
      *(int *)(iVar1 + 4) = iVar2;
      *(int *)(*param_1 + 0xc) = iVar2;
    }
    else if (param_4 == *(int *)(iVar1 + 8)) {
      *(int *)(iVar1 + 8) = iVar2;
    }
  }
  else {
    iVar2 = FUN_0090cf54(0x14);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *param_5;
    }
    *(int *)(param_4 + 0xc) = iVar2;
    if (param_4 == *(int *)(*param_1 + 0xc)) {
      *(int *)(*param_1 + 0xc) = iVar2;
    }
  }
  *(int *)(iVar2 + 4) = param_4;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  FUN_0040d5e0(iVar2,*param_1 + 4);
  param_1[1] = param_1[1] + 1;
  *param_2 = iVar2;
  return;
}



#pragma code_seg(".text$0047C150")
void __fastcall FUN_0047c150(int param_1)
{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x144);
  while( true ) {
    if (iVar1 == 0) {
      if (*(int **)(param_1 + 0x128) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x128) + 0x14))(0);
      }
      return;
    }
    cVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x140) + 8) + 0x10) + 0x264))(1,1);
    if (cVar2 == '\0') break;
    iVar1 = *(int *)(param_1 + 0x144);
  }
  return;
}


