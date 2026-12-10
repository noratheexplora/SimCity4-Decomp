typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
uint __fastcall FUN_0082abf0(int param_1, int _edx, uint param_2);
int __fastcall FUN_0082acf0(int param_1);
void __fastcall FUN_0082ad00(int param_1, int _edx, undefined4 *param_2);
int __fastcall FUN_0082ad20(int param_1);
int __fastcall FUN_0082ad30(int param_1, int _edx, byte param_2, byte param_3, byte param_4);
undefined4  FUN_0082ae10(undefined4 param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4);
void __fastcall FUN_0082ae40(int *param_1, int _edx, int *param_2);
int __fastcall FUN_0082ae80(int param_1);
int FUN_0082ae90(...);
int FUN_0082aea0(...);
undefined4 __fastcall FUN_0082af20(int param_1);
undefined4 __fastcall FUN_0082af50(int param_1);
void __fastcall FUN_0082af70(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_0082b1a0(int param_1);
int __fastcall FUN_0082b1d0(int *param_1);
undefined4 * __fastcall FUN_0082b1e0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0082b200(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0082b2f0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4 __fastcall FUN_0082b330(int param_1, int _edx, undefined4 param_2, int param_3);
int FUN_0082b770(...);
int FUN_0082b780(...);
int FUN_0082b7d0(...);
int FUN_0082b820(...);
undefined4  FUN_0082b840();
int FUN_0082b850(...);
int FUN_0082b890(...);
undefined4 __fastcall FUN_0082b8c0(uint param_1);
undefined4 __fastcall FUN_0082b8e0(int param_1);
undefined4 __fastcall FUN_0082bab0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082baf0(int param_1, int _edx, int param_2);
void __fastcall FUN_0082bb40(int param_1);
int FUN_0082bbf0(...);
int FUN_0082bc60(...);
int FUN_0082bc70(...);
int FUN_0082bc80(...);
int FUN_0082bc90(...);
int FUN_0082bd30(...);
int FUN_0082bd90(...);
int FUN_0082bde0(...);
int FUN_0082be00(...);
undefined4  FUN_0082be70();
void __fastcall FUN_0082be80(int param_1);
int FUN_0082be90(...);
void __fastcall FUN_0082bec0(int param_1);
void __fastcall FUN_0082bee0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0082bf00(int param_1, int _edx, int *param_2);
void __fastcall FUN_0082bf20(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0082bf50(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0082bfc0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0082bfe0(int *param_1);
void __fastcall FUN_0082c020(int *param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0082c060(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_0082c0c0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0082c100(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void  FUN_0082c140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_0082c190(int param_1, int _edx, undefined4 param_2);
void  FUN_0082c1c0(undefined4 *param_1);
int __fastcall FUN_0082c1f0(int param_1);
void __fastcall FUN_0082c220(int param_1, int _edx, int param_2, uint param_3);
int FUN_0082c2d0(...);
int FUN_00449500(...);
int FUN_00473ec0(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_0079dd60(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d957(...);
int FUN_0090d964(...);
int FUN_0091dd53(...);
int FUN_0091dd67(...);
int FUN_0091de0f(...);
int FUN_00930b02(...);
int FUN_00930b91(...);
int FUN_009eef04(...);
extern undefined PTR_FUN_00ac1510;
extern undefined PTR_FUN_00ac1538;
extern undefined PTR_FUN_00ac1550;
extern undefined PTR_FUN_00ac162c;
extern undefined PTR_FUN_00ac163c;
extern undefined PTR_FUN_00ac1650;
extern undefined PTR_FUN_00ac1668;
extern undefined PTR_FUN_00ac1694;
extern undefined PTR_PTR_00ac1338;
extern undefined PTR_PTR_00ac14e8;
extern undefined PTR_PTR_00ac15f0;
extern undefined PTR_PTR_00ac161c;

#pragma code_seg(".text$0082ABF0")
uint __fastcall FUN_0082abf0(int param_1, int _edx, uint param_2)
{
  uint uVar1;
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 4:
  case 6:
    uVar1 = (param_2 & 0x1f) + ((param_2 & 0x3e0) + (param_2 & 0x7c00) * 8) * 8;
    return ((uVar1 >> 2 & 0x70707) - 0x1000000) + uVar1 * 8;
  case 5:
    uVar1 = (param_2 & 0xf800) * 0x20 + (param_2 & 0x1f);
    return (uVar1 >> 2 & 0x70007) +
           (param_2 >> 1 & 0x300) + uVar1 * 8 + ((param_2 & 0x7e0) + 0x7f80000) * 0x20;
  case 7:
    return ((((param_2 & 0xf00) + 0xf0000) * 0x10 + (param_2 & 0xf0)) * 0x10 + (param_2 & 0xf)) *
           0x11;
  case 8:
  case 9:
    return param_2 | 0xff000000;
  default:
    return 0;
  }
}



#pragma code_seg(".text$0082ACF0")
int __fastcall FUN_0082acf0(int param_1)
{
  return param_1 + 0x18;
}



#pragma code_seg(".text$0082AD00")
void __fastcall FUN_0082ad00(int param_1, int _edx, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = *(undefined4 *)(param_1 + 0x1c);
  param_2[2] = *(undefined4 *)(param_1 + 0x20);
  param_2[3] = *(undefined4 *)(param_1 + 0x24);
  return;
}



#pragma code_seg(".text$0082AD20")
int __fastcall FUN_0082ad20(int param_1)
{
  return *(int *)(param_1 + 0x44) << 3;
}



#pragma code_seg(".text$0082AD30")
int __fastcall FUN_0082ad30(int param_1, int _edx, byte param_2, byte param_3, byte param_4)
{
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 4:
  case 6:
    return (uint)(param_4 >> 3) + (((param_2 & 0xf8) + 0x1e0) * 0x20 + (param_3 & 0xf8)) * 4;
  case 5:
    return (uint)(param_4 >> 3) + (((param_2 & 0xf8) + 0xf0) * 0x20 + (param_3 & 0xfc)) * 8;
  case 7:
    return ((param_2 & 0xf0) + 0xf00) * 0x10 + (param_3 & 0xf0) + (uint)(param_4 >> 4);
  case 8:
  case 9:
    return ((param_2 + 0xff00) * 0x100 + (uint)param_3) * 0x100 + (uint)param_4;
  default:
    return 0;
  }
}



#pragma code_seg(".text$0082AE10")
undefined4  FUN_0082ae10(undefined4 param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4)
{
  undefined4 uVar1;
  
  uVar1 = FUN_0082abf0(0,0,param_1);
  *param_2 = (char)((uint)uVar1 >> 0x10);
  *param_3 = (char)((uint)uVar1 >> 8);
  *param_4 = (char)uVar1;
  return 1;
}



#pragma code_seg(".text$0082AE40")
void __fastcall FUN_0082ae40(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2[1];
  iVar1 = *param_2 - *param_1;
  *param_1 = *param_1 + iVar1;
  iVar2 = iVar2 - param_1[1];
  param_1[1] = param_1[1] + iVar2;
  param_1[2] = param_1[2] + iVar1;
  param_1[3] = param_1[3] + iVar2;
  return;
}



#pragma code_seg(".text$0082AE80")
int __fastcall FUN_0082ae80(int param_1)
{
  return param_1 + -0xc;
}



#pragma code_seg(".text$0082AF20")
undefined4 __fastcall FUN_0082af20(int param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x40))();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(undefined4 *)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 4) + 0xa8))();
  }
  return *(undefined4 *)(param_1 + 4);
}



#pragma code_seg(".text$0082AF50")
undefined4 __fastcall FUN_0082af50(int param_1)
{
  (**(code **)(*(int *)(param_1 + -0xc) + 0x18))(0x8010);
  return *(undefined4 *)(param_1 + 4);
}



#pragma code_seg(".text$0082AF70")
void __fastcall FUN_0082af70(int param_1, int _edx, int *param_2, int *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_8 [8];
  
  piVar1 = *(int **)(param_1 + 4);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *(int **)(param_1 + 4) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 8);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))();
    }
    *(int **)(param_1 + 8) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = (int *)(**(code **)(*param_3 + 0x30))();
  *(int *)(param_1 + 0xc) = *piVar1;
  *(int *)(param_1 + 0x10) = piVar1[1];
  *(int *)(param_1 + 0x14) = piVar1[2];
  *(int *)(param_1 + 0x18) = piVar1[3];
  puVar2 = (undefined4 *)(**(code **)(*param_3 + 0x3c))(auStack_8);
  *(undefined4 *)(param_1 + 0x20) = *puVar2;
  uVar3 = (**(code **)(*param_3 + 0x44))();
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 4) + 0x44))(0);
  return;
}



#pragma code_seg(".text$0082B1A0")
undefined4 __fastcall FUN_0082b1a0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x28);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x49) != '\0')) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))();
  }
  return 1;
}



#pragma code_seg(".text$0082B1D0")
int __fastcall FUN_0082b1d0(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x30))();
  return *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 4);
}



#pragma code_seg(".text$0082B1E0")
undefined4 * __fastcall FUN_0082b1e0(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *param_2 = uVar1;
  uVar1 = FUN_00449500(uVar1);
  param_2[1] = uVar1;
  return param_2;
}



#pragma code_seg(".text$0082B200")
void __fastcall FUN_0082b200(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  switch(uVar1) {
  case 2:
    *param_2 = uVar1;
    param_2[1] = 8;
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    *param_2 = uVar1;
    param_2[1] = 0x10;
    return;
  case 8:
  case 9:
    *param_2 = uVar1;
    param_2[1] = 0x20;
    return;
  default:
    *param_2 = uVar1;
    param_2[1] = 0;
    return;
  }
}



#pragma code_seg(".text$0082B2F0")
void __fastcall FUN_0082b2f0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_4;
  local_4 = param_6;
  local_10 = param_3;
  local_8 = param_5;
  (**(code **)(*param_1 + 0x50))(param_2,&local_10,param_7);
  return;
}



#pragma code_seg(".text$0082B330")
undefined4 __fastcall FUN_0082b330(int param_1, int _edx, undefined4 param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  if (param_3 != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_3);
  }
  iVar1 = **(int **)(param_1 + 0x10);
  uVar2 = FUN_0082abf0(0,0,param_2);
  (**(code **)(iVar1 + 0x50))(0,uVar2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x80))();
  (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0x10) + 0xa0))();
  return 1;
}



#pragma code_seg(".text$0082B840")
undefined4  FUN_0082b840()
{
  return 0xab2ea3aa;
}



#pragma code_seg(".text$0082B8C0")
undefined4 __fastcall FUN_0082b8c0(uint param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_008793ec();
  (**(code **)(*piVar1 + 0x28))(-(uint)(param_1 != 4) & param_1);
  return 1;
}



#pragma code_seg(".text$0082B8E0")
undefined4 __fastcall FUN_0082b8e0(int param_1)
{
  if (*(uint *)(param_1 + 0x24) % 5 == 0) {
    (**(code **)(*(int *)(param_1 + -4) + 0x20))(5);
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return 1;
}



#pragma code_seg(".text$0082BAB0")
undefined4 __fastcall FUN_0082bab0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar2 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar2 == puVar1) {
      return 0;
    }
    cVar3 = (**(code **)(*(int *)puVar2[2] + 0xc))(param_2,param_3);
    if (cVar3 != '\0') break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return 1;
}



#pragma code_seg(".text$0082BAF0")
void __fastcall FUN_0082baf0(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 4))();
  for (piVar1 = (int *)**(int **)(param_1 + 0x24);
      (piVar1 != *(int **)(param_1 + 0x24) && (piVar1[2] != param_2)); piVar1 = (int *)*piVar1) {
  }
  if (piVar1 != *(int **)(param_1 + 0x24)) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
    FUN_0090cf63(piVar1);
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 8))();
  return;
}



#pragma code_seg(".text$0082BB40")
void __fastcall FUN_0082bb40(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 4))();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    piVar3 = (int *)puVar2[2];
    cVar4 = (**(code **)(*piVar3 + 0x24))();
    if ((cVar4 != '\0') &&
       (iVar5 = (**(code **)(*piVar3 + 0x2c))(), 4 < (uint)(*(int *)(param_1 + 0x28) - iVar5))) {
      (**(code **)(*piVar3 + 0x18))();
    }
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 8))();
  return;
}



#pragma code_seg(".text$0082BE70")
undefined4  FUN_0082be70()
{
  return 0xae6320e;
}



#pragma code_seg(".text$0082BE80")
void __fastcall FUN_0082be80(int param_1)
{
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
  return;
}



#pragma code_seg(".text$0082BEC0")
void __fastcall FUN_0082bec0(int param_1)
{
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x60);
  return;
}



#pragma code_seg(".text$0082BEE0")
void __fastcall FUN_0082bee0(int param_1, int _edx, int *param_2)
{
  *(float *)(param_1 + 0x2c) = (float)*param_2 + *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x30) = (float)param_2[1] + *(float *)(param_1 + 0x30);
  return;
}



#pragma code_seg(".text$0082BF00")
void __fastcall FUN_0082bf00(int param_1, int _edx, int *param_2)
{
  *(float *)(param_1 + 0x2c) = (float)*param_2;
  *(float *)(param_1 + 0x30) = (float)param_2[1];
  return;
}



#pragma code_seg(".text$0082BF20")
void __fastcall FUN_0082bf20(int param_1, int _edx, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x54);
  param_2[1] = *(undefined4 *)(param_1 + 0x58);
  param_2[2] = *(undefined4 *)(param_1 + 0x5c);
  param_2[3] = *(undefined4 *)(param_1 + 0x60);
  return;
}



#pragma code_seg(".text$0082BF50")
void __fastcall FUN_0082bf50(int param_1, int _edx, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x34);
  param_2[1] = *(undefined4 *)(param_1 + 0x38);
  param_2[2] = *(undefined4 *)(param_1 + 0x3c);
  param_2[3] = *(undefined4 *)(param_1 + 0x40);
  return;
}



#pragma code_seg(".text$0082BFC0")
void __fastcall FUN_0082bfc0(int *param_1, int _edx, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x50))(0,param_2);
  return;
}



#pragma code_seg(".text$0082BFE0")
void __fastcall FUN_0082bfe0(int *param_1)
{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = (float)param_1[0xd];
  local_c = (float)param_1[0xe];
  local_8 = (float)param_1[0xf];
  local_4 = (float)param_1[0x10];
  (**(code **)(*param_1 + 0xb4))(3,&local_10,2);
  return;
}



#pragma code_seg(".text$0082C020")
void __fastcall FUN_0082c020(int *param_1, int _edx, int param_2, int param_3)
{
  float local_8;
  float local_4;
  
  local_8 = (float)param_2 + 0.5;
  local_4 = (float)param_3 + 0.5;
  (**(code **)(*param_1 + 0xb0))(0,&local_8,1);
  return;
}



#pragma code_seg(".text$0082C060")
void __fastcall FUN_0082c060(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5)
{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = (float)param_2 + 0.5;
  local_c = (float)param_3 + 0.5;
  local_8 = (float)param_4 + 0.5;
  local_4 = (float)param_5 + 0.5;
  (**(code **)(*param_1 + 0xb0))(1,&local_10,2);
  return;
}



#pragma code_seg(".text$0082C0C0")
void __fastcall FUN_0082c0c0(int *param_1, int _edx, int *param_2)
{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = (float)*param_2;
  local_c = (float)param_2[1];
  local_8 = (float)param_2[2];
  local_4 = (float)param_2[3];
  (**(code **)(*param_1 + 0xb0))(3,&local_10,2);
  return;
}



#pragma code_seg(".text$0082C100")
void __fastcall FUN_0082c100(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5)
{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = (float)param_2;
  local_c = (float)param_3;
  local_8 = (float)param_4;
  local_4 = (float)param_5;
  (**(code **)(*param_1 + 0xb0))(5,&local_10,2);
  return;
}



#pragma code_seg(".text$0082C140")
void  FUN_0082c140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return;
}



#pragma code_seg(".text$0082C190")
void __fastcall FUN_0082c190(int param_1, int _edx, undefined4 param_2)
{
  FUN_0079dd60(param_1 + 0x34,param_2);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))(param_1 + 0x34);
  return;
}



#pragma code_seg(".text$0082C1C0")
void  FUN_0082c1c0(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_009eef04();
  uVar2 = FUN_009eef04();
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



#pragma code_seg(".text$0082C1F0")
int __fastcall FUN_0082c1f0(int param_1)
{
  return (*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0x18;
}



#pragma code_seg(".text$0082C220")
void __fastcall FUN_0082c220(int param_1, int _edx, int param_2, uint param_3)
{
  undefined4 uVar1;
  
  *(uint *)(param_1 + 4 + param_2 * 4) = param_3;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x78))(param_3 >> 0x10,param_3 >> 8,param_3);
  *(undefined4 *)(param_1 + 0x14 + param_2 * 4) = uVar1;
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))(0,4,param_1 + 4);
  }
  return;
}


