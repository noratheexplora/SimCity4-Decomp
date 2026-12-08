typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_00820db0(...);
int FUN_00820e10(...);
int FUN_00820e70(...);
int FUN_00820ee0(...);
int FUN_00820f50(...);
int FUN_00820fb0(...);
int FUN_00821010(...);
int FUN_008210a0(...);
int FUN_00821130(...);
int FUN_008211a0(...);
int FUN_00821230(...);
int FUN_008212a0(...);
int FUN_00821320(...);
int FUN_00821370(...);
int FUN_008213c0(...);
int FUN_00821400(...);
int FUN_00821450(...);
int FUN_00821500(...);
undefined4 __fastcall FUN_00821570(int param_1, int _edx, int *param_2);
int FUN_008215d0(...);
int FUN_00821630(...);
int FUN_00821660(...);
int __fastcall FUN_008216c0(int param_1);
undefined4 __fastcall FUN_008216d0(int param_1);
int FUN_008216e0(...);
undefined4  FUN_00821890(int param_1);
int * __fastcall FUN_00821c00(int *param_1, int _edx, uint param_2, int param_3, undefined4 param_4);
int FUN_00821c60(...);
undefined1 * __fastcall FUN_00821e20(undefined1 *param_1, int _edx, undefined1 *param_2);
void __fastcall FUN_00821fc0(int param_1, int _edx, int param_2, char param_3);
void __fastcall FUN_00822000(int param_1, int _edx, int param_2);
void __fastcall FUN_00822030(int param_1, int _edx, int param_2);
void __fastcall FUN_00822060(int param_1, int _edx, int param_2);
void __fastcall FUN_00822090(int param_1, int _edx, int param_2);
void __fastcall FUN_008220c0(int param_1, int _edx, int param_2);
void __fastcall FUN_008220f0(int param_1, int _edx, int param_2);
void __fastcall FUN_00822120(int param_1, int _edx, int param_2);
void __fastcall FUN_00822150(int param_1, int _edx, int param_2);
int FUN_008227e0(...);
undefined4 __fastcall FUN_00822d50(int param_1, int _edx, int param_2);
bool __fastcall FUN_00822f30(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00822fc0(int param_1, int _edx, int param_2);
int FUN_00823000(...);
undefined1 __fastcall FUN_008231b0(int param_1, int _edx, undefined4 param_2);
int FUN_00823310(...);
int FUN_008233d0(...);
int FUN_008235f0(...);
int FUN_00823660(...);
int FUN_008236a0(...);
int FUN_00823710(...);
int FUN_00823780(...);
int FUN_008237f0(...);
int FUN_00823860(...);
int FUN_008238d0(...);
int FUN_00823940(...);
int FUN_008239b0(...);
int FUN_00823a20(...);
void  FUN_00823ed0();
int FUN_00823f78(...);
int  FUN_00824388();
int FUN_004081d0(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_0040ebc0(...);
int FUN_0040f1b0(...);
int FUN_00417a70(...);
int FUN_00424380(...);
int FUN_004425c0(...);
int FUN_004426c0(...);
int FUN_0044aa00(...);
int FUN_0044d3a0(...);
int FUN_005e5620(...);
int FUN_005f99b0(...);
int FUN_005fa540(...);
int FUN_008128a0(...);
int FUN_0081fed0(...);
int FUN_008201c0(...);
int FUN_008201e0(...);
int FUN_00820450(...);
int FUN_00821a40(...);
int FUN_00822180(...);
int FUN_008226d0(...);
int FUN_00822a10(...);
int FUN_00822df0(...);
int FUN_00823a90(...);
int FUN_00825688(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090fcef(...);
int FUN_00932a4a(...);
int FUN_00932afe(...);
int FUN_00932c23(...);
int FUN_00932d21(...);
int FUN_009dd0a0(...);
int FUN_009dd1d0(...);
extern undefined DAT_00aaf3e0;
extern undefined DAT_00aaf3e2;
extern undefined DAT_00ac1244;
extern undefined DAT_00ac1248;
extern undefined DAT_00ac1274;
extern undefined DAT_00ac1276;
extern undefined DAT_00b0f6a0;
extern undefined DAT_00b0f6a4;
extern undefined DAT_00b0f6ac;
extern undefined DAT_00b50120;
extern undefined DAT_00bb8ae4;
extern undefined DAT_00bb8b00;
extern undefined DAT_00bb8c00;
extern undefined DAT_00bb8c20;
extern undefined DAT_00bb9000;
extern undefined DAT_00bb9400;
extern undefined DAT_00bb9800;
extern undefined DAT_00bb9c00;
extern undefined DAT_00bb9c80;
extern undefined DAT_00bb9cc0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abfd24;
extern undefined PTR_FUN_00ac0f80;
extern undefined PTR_FUN_00ac1068;

#pragma code_seg(".text$00821570")
undefined4 __fastcall FUN_00821570(int param_1, int _edx, int *param_2)
{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x10))();
  if (iVar1 != 0x10) {
    if (iVar1 == 0x20) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    return 1;
  }
  iVar1 = (**(code **)(*param_2 + 0x38))();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    uVar2 = FUN_0081fed0(iVar1);
    *(undefined8 *)(param_1 + 0x44) = uVar2;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x5c) = 2;
  return 1;
}



#pragma code_seg(".text$008216C0")
int __fastcall FUN_008216c0(int param_1)
{
  return param_1 + 8;
}



#pragma code_seg(".text$008216D0")
undefined4 __fastcall FUN_008216d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xbc);
}



#pragma code_seg(".text$00821890")
undefined4  FUN_00821890(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 8) != *(int *)(param_1 + 4)) {
    iVar4 = 0;
    while( true ) {
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = *piVar5;
      if (((uint)(iVar3 - iVar2) < iVar4 + 2U) ||
         (iVar4 = FUN_004426c0(iVar4 + iVar2,iVar3,&DAT_00aaf3e0,&DAT_00aaf3e2,param_1),
         iVar4 == iVar3)) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = iVar4 - iVar2;
      }
      if ((uint)(*(int *)(param_1 + 8) - *piVar5) <= uVar1) break;
      iVar4 = uVar1 + 1;
      if ((uVar1 == 0) || (*(char *)((uVar1 - 1) + *piVar5) != '.')) {
        FUN_004425c0(uVar1,2);
      }
    }
  }
  iVar4 = *piVar5;
  if (((*(int *)(param_1 + 8) != iVar4) &&
      (*(char *)((*(int *)(param_1 + 8) - iVar4) + -1 + iVar4) == '.')) &&
     ((*(int *)(param_1 + 8) - iVar4 == 1 ||
      (*(char *)((*(int *)(param_1 + 8) - iVar4) + -2 + iVar4) == '/')))) {
    FUN_004425c0((*(int *)(param_1 + 8) - *piVar5) + -1,1);
  }
  if (3 < (uint)(*(int *)(param_1 + 8) - *piVar5)) {
    while( true ) {
      iVar4 = *(int *)(param_1 + 8);
      iVar3 = *piVar5;
      if (((uint)(iVar4 - iVar3) < 4) ||
         (iVar2 = FUN_004426c0(iVar3,iVar4,&DAT_00ac1244,&DAT_00ac1248,param_1), iVar2 == iVar4)) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = iVar2 - iVar3;
      }
      if ((uint)(*(int *)(param_1 + 8) - *piVar5) <= uVar1) break;
      if (uVar1 == 0) {
        FUN_004425c0(0,3);
      }
      else {
        iVar4 = uVar1 - 1;
        if (iVar4 != -1) {
          do {
            if (*(char *)(*piVar5 + iVar4) == '/') break;
            iVar4 = iVar4 + -1;
          } while (iVar4 != -1);
        }
        FUN_004425c0(iVar4 + 1,(uVar1 - (iVar4 + 1)) + 4);
      }
    }
  }
  if (3 < (uint)(*(int *)(param_1 + 8) - *piVar5)) {
    iVar4 = *(int *)(param_1 + 8) - *piVar5;
    iVar2 = iVar4 + -3;
    iVar3 = FUN_005f99b0(0x2f,0xffffffff);
    if (((iVar3 == iVar2) && (iVar3 = *piVar5, *(char *)(iVar3 + 1 + iVar2) == '.')) &&
       (*(char *)(iVar3 + 2 + iVar2) == '.')) {
      for (iVar4 = iVar4 + -4; (iVar4 != -1 && (*(char *)(iVar3 + iVar4) != '/'));
          iVar4 = iVar4 + -1) {
      }
      FUN_004425c0(iVar4 + 1,(iVar2 - (iVar4 + 1)) + 3);
    }
  }
  return 1;
}



#pragma code_seg(".text$00821C00")
int * __fastcall FUN_00821c00(int *param_1, int _edx, uint param_2, int param_3, undefined4 param_4)
{
  if ((uint)(param_1[1] - *param_1) < param_2) {
    FUN_009dd0a0("basic_string");
  }
  if (-param_3 - 2U < (uint)(param_1[1] - *param_1)) {
    FUN_009dd1d0("basic_string");
  }
  FUN_00821a40(*param_1 + param_2,param_3,param_4);
  return param_1;
}



#pragma code_seg(".text$00821E20")
undefined1 * __fastcall FUN_00821e20(undefined1 *param_1, int _edx, undefined1 *param_2)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  if (param_2 != param_1) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    if (param_2 == (undefined1 *)0xfffffff8) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(param_2 + 0xc);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0xc)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffffe4) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x20);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x20)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffffd0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x34);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x34)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffffbc) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x48);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x48)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffffa8) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x5c);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x5c)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffff94) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x70);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x70)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffff80) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x84);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x84)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffff6c) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0x98);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0x98)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    if (puVar1 == (undefined1 *)0xffffff58) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(puVar1 + 0xac);
    }
    if (puVar2 != (undefined4 *)(param_1 + 0xac)) {
      FUN_00408a70(*puVar2,puVar2[1],&param_2);
    }
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(puVar1 + 0xbc);
  }
  return param_1;
}



#pragma code_seg(".text$00821FC0")
void __fastcall FUN_00821fc0(int param_1, int _edx, int param_2, char param_3)
{
  undefined4 *puVar1;
  
  if (param_3 != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0xc)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_3);
  }
  return;
}



#pragma code_seg(".text$00822000")
void __fastcall FUN_00822000(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x20)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$00822030")
void __fastcall FUN_00822030(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x34)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$00822060")
void __fastcall FUN_00822060(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x48)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$00822090")
void __fastcall FUN_00822090(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x5c)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$008220C0")
void __fastcall FUN_008220c0(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x70)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$008220F0")
void __fastcall FUN_008220f0(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x84)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$00822120")
void __fastcall FUN_00822120(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x98)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$00822150")
void __fastcall FUN_00822150(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0xac)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  return;
}



#pragma code_seg(".text$00822D50")
undefined4 __fastcall FUN_00822d50(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  if (param_1 == -0x58) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x5c);
  }
  if (puVar1[1] - (int)*puVar1 == 9) {
    bVar5 = true;
    iVar2 = 9;
    pcVar3 = (char *)*puVar1;
    pcVar4 = "localhost";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      FUN_004425c0(0,0xffffffff);
    }
  }
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x70)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  FUN_004425c0(0,0xffffffff);
  return 1;
}



#pragma code_seg(".text$00822F30")
bool __fastcall FUN_00822f30(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x70)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  FUN_004425c0(0,0xffffffff);
  return *(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x70);
}



#pragma code_seg(".text$00822FC0")
undefined4 __fastcall FUN_00822fc0(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 4);
  }
  if (puVar1 != (undefined4 *)(param_1 + 0x70)) {
    FUN_00408a70(*puVar1,puVar1[1],&param_2);
  }
  FUN_004425c0(0,0xffffffff);
  return 1;
}



#pragma code_seg(".text$008231B0")
undefined1 __fastcall FUN_008231b0(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_00822180(param_2);
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 2) || (iVar1 == 3)) {
LAB_008232dc:
    FUN_008226d0(param_2);
  }
  else {
    if (iVar1 == 4) {
      FUN_008227e0(0,0,param_2);
      uVar2 = FUN_00822d50(0,0,param_2);
      *(undefined1 *)(param_1 + 1) = uVar2;
      return uVar2;
    }
    if (iVar1 == 5) {
      FUN_008226d0(param_2);
      FUN_008227e0(0,0,param_2);
      uVar2 = FUN_00822df0(param_2);
      *(undefined1 *)(param_1 + 1) = uVar2;
      return uVar2;
    }
    if (iVar1 == 6) {
      uVar2 = FUN_00822f30(0,0,param_2);
      *(undefined1 *)(param_1 + 1) = uVar2;
      return uVar2;
    }
    if (iVar1 == 7) {
      uVar2 = FUN_00822f30(0,0,param_2);
      *(undefined1 *)(param_1 + 1) = uVar2;
      return uVar2;
    }
    if (iVar1 == 8) goto LAB_008232dc;
    if (iVar1 != 9) {
      if (iVar1 == 1) {
        uVar2 = FUN_00822fc0(0,0,param_2);
        *(undefined1 *)(param_1 + 1) = uVar2;
        return uVar2;
      }
      goto LAB_008232f6;
    }
  }
  FUN_008227e0(0,0,param_2);
  uVar2 = FUN_00822a10(param_2);
LAB_008232f6:
  *(undefined1 *)(param_1 + 1) = uVar2;
  return uVar2;
}



#pragma code_seg(".text$00823ED0")
void  FUN_00823ed0()
{
  FUN_00823a90();
  return;
}



#pragma code_seg(".text$00824388")
int  FUN_00824388()
{
  uint uVar1;
  
  uVar1 = *(uint *)(&DAT_00bb9c00 + (DAT_00bb8ae4 >> 0x1a) * 4);
  FUN_00825688(uVar1 & 0xff);
  return (int)uVar1 >> 0x16;
}


