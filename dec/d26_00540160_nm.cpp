typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_00540160(...);
undefined4 * __fastcall FUN_005402d0(int param_1, int _edx, uint *param_2);
void __fastcall FUN_005403b0(int param_1, int _edx, char param_2);
int FUN_005403f0(...);
int FUN_005407d0(...);
int FUN_00540820(...);
int FUN_005408b0(...);
int * __fastcall FUN_00540910(undefined4 param_1);
int __fastcall FUN_00540960(int param_1, int _edx, undefined4 param_2);
uint __fastcall FUN_00540a00(int param_1, int _edx, undefined4 param_2, uint param_3);
void __fastcall FUN_005423d0(int param_1);
int __fastcall FUN_005425c0(int param_1, int _edx, byte param_2, uint param_3, uint param_4, char param_5);
int FUN_00542800(...);
void  FUN_00542880(int param_1, byte param_2, byte param_3, byte param_4);
void  FUN_005428b0(undefined4 param_1, uint param_2, byte param_3, byte param_4, byte param_5, char param_6);
int FUN_00542ee0(...);
int FUN_00542f50(...);
undefined4 __fastcall FUN_00543b40(int *param_1, int _edx, undefined4 param_2);
undefined1 __fastcall FUN_00543b80(int *param_1, int _edx, int param_2);
float10 __fastcall FUN_00543bc0(int param_1);
undefined4 __fastcall FUN_00543c10(int *param_1);
int FUN_00543c70(...);
char __fastcall FUN_00543db0(int param_1, int _edx, int *param_2);
bool  FUN_00543e80(int param_1);
void __fastcall FUN_00543ec0(int param_1);
void __fastcall FUN_00543f10(int *param_1);
int FUN_00544240(...);
int __fastcall FUN_005442d0(int param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00544300(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00544410(int *param_1);
undefined *  FUN_00544440(int param_1);
int FUN_00544460(...);
float10 __fastcall FUN_00544480(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005444f0(int *param_1);
void __fastcall FUN_005445f0(int *param_1, int _edx, int param_2);
int FUN_00544620(...);
bool __fastcall FUN_00544650(int param_1, int _edx, int *param_2);
int FUN_00544780(...);
int * __fastcall FUN_005447b0(int *param_1, int _edx, int *param_2);
void  FUN_005447e0();
int FUN_0045d4f0(...);
int FUN_004b0390(...);
int FUN_004f0940(...);
int FUN_004fba20(...);
int FUN_004fc6b0(...);
int FUN_00504ef0(...);
int FUN_0050bcb0(...);
int FUN_0050c3b0(...);
int FUN_0052f1c0(...);
int FUN_0052f380(...);
int FUN_0052f490(...);
int FUN_0052f7c0(...);
int FUN_0052fa60(...);
int FUN_00532190(...);
int FUN_0053dc50(...);
int FUN_0053ff10(...);
int FUN_005400d0(...);
int FUN_00543d60(...);
int FUN_00544890(...);
int FUN_00546cb0(...);
int FUN_00546f30(...);
int FUN_00547800(...);
int FUN_0054d560(...);
int FUN_0054d5c0(...);
int FUN_0054d790(...);
int FUN_0054d7f0(...);
int FUN_00551de0(...);
int FUN_005535d0(...);
int FUN_005845d0(...);
int FUN_00584660(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005da580(...);
int FUN_005e5620(...);
int FUN_007d2b50(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_0090da1e(...);
int FUN_00913a46(...);
int FUN_0097538e(...);
int FUN_00975633(...);
extern undefined DAT_00b09ff0;
extern undefined DAT_00b09ffc;
extern undefined DAT_00b21bdc;
extern undefined DAT_00b21c60;
extern undefined DAT_00b21ca5;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a99e38;
extern undefined PTR_FUN_00a99e70;
extern undefined PTR_FUN_00a99f30;
extern undefined PTR_FUN_00a99f48;
extern undefined PTR_FUN_00a99f90;
extern undefined PTR_FUN_00a99fa0;
extern undefined PTR_FUN_00a99fb8;
extern undefined PTR_FUN_00a9a01c;
extern undefined PTR_FUN_00a9a038;
extern undefined PTR_FUN_00a9a0c0;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00a99d78;

#pragma code_seg(".text$005402D0")
undefined4 * __fastcall FUN_005402d0(int param_1, int _edx, uint *param_2)
{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_2c [4];
  undefined1 local_1c;
  uint local_18;
  int local_14;
  undefined4 local_8;
  undefined1 local_4;
  
  uVar1 = *param_2;
  bVar3 = false;
  bVar2 = false;
  puVar5 = *(undefined4 **)
            (*(int *)(param_1 + 4) +
            (uVar1 % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_00540311:
      bVar3 = true;
      bVar2 = true;
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      local_18 = uVar1;
      FUN_0050bcb0(local_2c);
      local_8 = local_2c[3];
      local_4 = local_1c;
      iVar4 = FUN_005400d0(&local_18);
      puVar5 = (undefined4 *)(iVar4 + 4);
      iVar4 = 0;
LAB_00540360:
      if ((bVar2) && (local_14 != 0)) {
        FUN_0090cf63(local_14);
      }
      if ((bVar3) && (iVar4 != 0)) {
        FUN_0090cf63(iVar4);
      }
      return puVar5;
    }
    if (puVar5[1] == uVar1) {
      if (puVar5 != (undefined4 *)0x0) {
        puVar5 = puVar5 + 2;
        iVar4 = local_2c[0];
        goto LAB_00540360;
      }
      goto LAB_00540311;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



#pragma code_seg(".text$005403B0")
void __fastcall FUN_005403b0(int param_1, int _edx, char param_2)
{
  if (param_2 != '\0') {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 1;
    return;
  }
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfe;
  return;
}



#pragma code_seg(".text$00540910")
int * __fastcall FUN_00540910(undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(DAT_00b09ff0 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0090cf9a();
  }
  *(undefined4 *)(DAT_00b09ff0 + 8) = *puVar1;
  *(int *)(DAT_00b09ff0 + 0xc) = *(int *)(DAT_00b09ff0 + 0xc) + 1;
  piVar2 = (int *)FUN_005408b0(0,0,param_1);
  (**(code **)(*piVar2 + 4))();
  return piVar2;
}



#pragma code_seg(".text$00540960")
int __fastcall FUN_00540960(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  int local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_8;
  undefined1 local_4;
  
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = param_2;
  FUN_0050bcb0(local_2c);
  local_8 = 0;
  local_4 = 0;
  FUN_004f0940(*(int *)(param_1 + 0x2c) + 1);
  FUN_0053ff10(local_2c,&local_18);
  iVar1 = local_2c[0];
  if (local_14 != 0) {
    FUN_0090cf63(local_14);
  }
  if (((char)local_24 != '\0') && (iVar1 != 0)) {
    return iVar1 + 8;
  }
  return 0;
}



#pragma code_seg(".text$00540A00")
uint __fastcall FUN_00540a00(int param_1, int _edx, undefined4 param_2, uint param_3)
{
  int iVar1;
  int local_2c [4];
  undefined1 local_1c;
  uint local_18;
  int local_14;
  undefined4 local_8;
  undefined1 local_4;
  
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_18 = param_3;
  FUN_0050bcb0(local_2c);
  local_8 = local_2c[3];
  local_4 = local_1c;
  FUN_004f0940(*(int *)(param_1 + 0x2c) + 1);
  FUN_0053ff10(local_2c,&local_18);
  iVar1 = local_2c[0];
  if (local_14 != 0) {
    FUN_0090cf63(local_14);
  }
  if ((char)local_2c[2] != '\0') {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined1 *)(iVar1 + 0x18) = 0;
    FUN_004fc6b0(1,param_2);
    *(undefined1 *)((param_3 >> 0x18 & 0xf) + 0x31 + param_1) = 1;
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 2;
    local_2c[2] = local_2c[2] & 0xff;
  }
  return local_2c[2];
}



#pragma code_seg(".text$005423D0")
void __fastcall FUN_005423d0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 local_21;
  uint local_20;
  int local_1c;
  int *local_18;
  int *local_10;
  int local_c;
  int local_4;
  
  local_1c = param_1;
  FUN_004b0390(&local_10);
  do {
    do {
      piVar6 = local_10;
      if (piVar6 == (int *)0x0) {
        return;
      }
      uVar4 = piVar6[1];
      uVar5 = uVar4 >> 0x10;
      if (((uVar4 & 0xf0000000) == 0) && ((uVar4 >> 0x18 & 0xf) == 2)) {
        local_20 = uVar4 >> 8 & 0xff;
        uVar3 = ((uVar5 & 0xff | 0x200) << 8 | uVar4 & 0xff) << 8 | local_20;
        for (puVar1 = *(undefined4 **)
                       (*(int *)(param_1 + 0x20) +
                       (uVar3 % (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2)) *
                       4); (puVar1 != (undefined4 *)0x0 && (puVar1[1] != uVar3));
            puVar1 = (undefined4 *)*puVar1) {
        }
        while (puVar1 != (undefined4 *)0x0) {
          if (0x19 < (byte)uVar5) {
            if (puVar1 != (undefined4 *)0x0) goto LAB_00542564;
            break;
          }
          uVar5 = (uint)(byte)((byte)uVar5 + 1);
          uVar3 = ((uVar5 | 0x200) << 8 | uVar4 & 0xff) << 8 | local_20;
          for (puVar1 = *(undefined4 **)
                         (*(int *)(param_1 + 0x20) +
                         (uVar3 % (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2))
                         * 4); (puVar1 != (undefined4 *)0x0 && (puVar1[1] != uVar3));
              puVar1 = (undefined4 *)*puVar1) {
          }
        }
        local_18 = piVar6;
        local_4 = param_1 + 0x1c;
        iVar2 = FUN_00540960(0,0,uVar3);
        piVar6 = local_18;
        if (iVar2 != 0) {
          FUN_0053dc50((local_18[3] - local_18[2]) / 0xc);
          iVar7 = piVar6[3];
          if (iVar7 != piVar6[2]) {
            do {
              puVar1 = *(undefined4 **)(iVar2 + 4);
              if (puVar1 == *(undefined4 **)(iVar2 + 8)) {
                FUN_0050c3b0(puVar1,iVar7 + -0xc,&local_21,1,1);
              }
              else {
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *(undefined4 *)(iVar7 + -0xc);
                  puVar1[1] = *(undefined4 *)(iVar7 + -8);
                  puVar1[2] = *(undefined4 *)(iVar7 + -4);
                }
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 0xc;
              }
              iVar7 = iVar7 + -0xc;
            } while (iVar7 != piVar6[2]);
          }
          *(int *)(iVar2 + 0xc) = piVar6[5];
          *(char *)(iVar2 + 0x10) = (char)piVar6[6];
        }
      }
LAB_00542564:
      local_10 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
    uVar4 = (uint)piVar6[1] % (uint)(*(int *)(local_c + 8) - *(int *)(local_c + 4) >> 2);
    local_10 = (int *)0x0;
    do {
      uVar4 = uVar4 + 1;
      if ((uint)(*(int *)(local_c + 8) - *(int *)(local_c + 4) >> 2) <= uVar4) break;
      local_10 = *(int **)(*(int *)(local_c + 4) + uVar4 * 4);
    } while (local_10 == (int *)0x0);
  } while( true );
}



#pragma code_seg(".text$005425C0")
int __fastcall FUN_005425c0(int param_1, int _edx, byte param_2, uint param_3, uint param_4, char param_5)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_18;
  int *local_10;
  int local_c;
  int local_4;
  
  local_18 = 0;
  FUN_004b0390(&local_10);
  piVar8 = local_10;
  if (local_10 == (int *)0x0) {
    return 0;
  }
  do {
    uVar3 = piVar8[1];
    bVar5 = (byte)(uVar3 >> 0x10);
    uVar6 = uVar3 >> 8;
    uVar2 = uVar3 >> 0x1c;
    if ((param_3 == 0) || (param_3 == (uVar3 >> 0x18 & 0xf))) {
      if (param_2 != 0xff) {
        if (param_2 != bVar5) goto LAB_00542797;
        uVar6 = uVar3 >> 8 & 0xff;
      }
      uVar7 = uVar6;
      if (param_5 != '\0') {
        uVar7 = uVar3 & 0xff;
        uVar3 = uVar6;
      }
      uVar3 = (((uVar2 << 4 | param_4) << 8 | (uint)bVar5) << 8 | uVar7 & 0xff) << 8 | uVar3 & 0xff;
      for (puVar11 = *(undefined4 **)
                      (*(int *)(param_1 + 0x20) +
                      (uVar3 % (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2)) * 4
                      ); (puVar11 != (undefined4 *)0x0 && (puVar11[1] != uVar3));
          puVar11 = (undefined4 *)*puVar11) {
      }
      local_4 = param_1 + 0x1c;
      if ((puVar11 == (undefined4 *)0x0) && (iVar4 = FUN_00540960(0,0,uVar3), iVar4 != 0)) {
        FUN_0053dc50((piVar8[3] - piVar8[2]) / 0xc);
        if (param_5 == '\0') {
          puVar11 = (undefined4 *)piVar8[2];
          if (puVar11 != (undefined4 *)piVar8[3]) {
            do {
              puVar1 = *(undefined4 **)(iVar4 + 4);
              if (puVar1 == *(undefined4 **)(iVar4 + 8)) {
                FUN_0050c3b0(puVar1,puVar11,&param_5,1,1);
              }
              else {
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar11;
                  puVar1[1] = puVar11[1];
                  puVar1[2] = puVar11[2];
                }
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0xc;
              }
              puVar11 = puVar11 + 3;
            } while (puVar11 != (undefined4 *)piVar8[3]);
          }
        }
        else {
          iVar10 = piVar8[3];
          if (iVar10 != piVar8[2]) {
            do {
              puVar11 = *(undefined4 **)(iVar4 + 4);
              if (puVar11 == *(undefined4 **)(iVar4 + 8)) {
                FUN_0050c3b0(puVar11,iVar10 + -0xc,&param_5,1,1);
              }
              else {
                if (puVar11 != (undefined4 *)0x0) {
                  *puVar11 = *(undefined4 *)(iVar10 + -0xc);
                  puVar11[1] = *(undefined4 *)(iVar10 + -8);
                  puVar11[2] = *(undefined4 *)(iVar10 + -4);
                }
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0xc;
              }
              iVar10 = iVar10 + -0xc;
            } while (iVar10 != piVar8[2]);
          }
        }
        *(int *)(iVar4 + 0xc) = piVar8[5];
        local_18 = local_18 + 1;
        *(char *)(iVar4 + 0x10) = (char)piVar8[6];
      }
    }
LAB_00542797:
    piVar9 = (int *)*piVar8;
    if (piVar9 == (int *)0x0) {
      uVar3 = (uint)piVar8[1] % (uint)(*(int *)(local_c + 8) - *(int *)(local_c + 4) >> 2);
      piVar9 = (int *)0x0;
      do {
        uVar3 = uVar3 + 1;
        if ((uint)(*(int *)(local_c + 8) - *(int *)(local_c + 4) >> 2) <= uVar3) break;
        piVar9 = *(int **)(*(int *)(local_c + 4) + uVar3 * 4);
      } while (piVar9 == (int *)0x0);
    }
    piVar8 = piVar9;
    if (piVar9 == (int *)0x0) {
      return local_18;
    }
  } while( true );
}



#pragma code_seg(".text$00542880")
void  FUN_00542880(int param_1, byte param_2, byte param_3, byte param_4)
{
  FUN_00540960(0,0,((param_1 << 8 | (uint)param_4) << 8 | (uint)param_2) << 8 | (uint)param_3);
  return;
}



#pragma code_seg(".text$005428B0")
void  FUN_005428b0(undefined4 param_1, uint param_2, byte param_3, byte param_4, byte param_5, char param_6)
{
  FUN_00540a00(0,0,param_1,(((((param_6 != '\0') + 1) * 0x10 | param_2) << 8 | (uint)param_5) << 8 |
                       (uint)param_3) << 8 | (uint)param_4);
  return;
}



#pragma code_seg(".text$00543B40")
undefined4 __fastcall FUN_00543b40(int *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xe0))();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 4) != 0x68) {
    uVar2 = FUN_0052f490(param_2);
    return uVar2;
  }
  (**(code **)(*param_1 + 800))(param_2);
  return 1;
}



#pragma code_seg(".text$00543B80")
undefined1 __fastcall FUN_00543b80(int *param_1, int _edx, int param_2)
{
  char cVar1;
  
  cVar1 = FUN_0052f1c0(param_2);
  if (cVar1 == '\0') {
    if (param_2 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 0x68) {
      (**(code **)(*param_1 + 0x4c))(0);
    }
  }
  return 1;
}



#pragma code_seg(".text$00543BC0")
float10 __fastcall FUN_00543bc0(int param_1)
{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = (int *)(**(code **)(**(int**)&DAT_00b43cec + 0x104))();
  if (*(int *)(param_1 + 0x2c4) != 0) {
    cVar1 = (**(code **)(*piVar2 + 0x58))(*(int *)(param_1 + 0x2c4));
    if (cVar1 != '\0') {
      fVar3 = (float10)(**(code **)(*piVar2 + 0x5c))(*(undefined4 *)(param_1 + 0x2c4));
      return fVar3;
    }
  }
  return (float10)16.0;
}



#pragma code_seg(".text$00543C10")
undefined4 __fastcall FUN_00543c10(int *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(**(code **)(**(int**)&DAT_00b43cec + 0x120))();
  cVar1 = (**(code **)(*piVar2 + 0x28))();
  iVar3 = (**(code **)(*param_1 + 0x68))();
  if (iVar3 == 2) {
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x74))();
    }
  }
  else if ((iVar3 == 5) && (cVar1 == '\0')) {
    (**(code **)(*param_1 + 100))(2);
    return 1;
  }
  return 1;
}



#pragma code_seg(".text$00543DB0")
char __fastcall FUN_00543db0(int param_1, int _edx, int *param_2)
{
  char cVar1;
  
  (**(code **)(*param_2 + 0x1c))(2);
  cVar1 = FUN_0052fa60(param_2);
  if (cVar1 != '\0') {
    FUN_005d99a0(param_2,*(undefined4 *)(param_1 + 0x2d0));
  }
  return cVar1;
}



#pragma code_seg(".text$00543E80")
bool  FUN_00543e80(int param_1)
{
  char cVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0x10)) {
    FUN_00543d60();
  }
  cVar1 = FUN_0052f7c0(param_1);
  if (cVar1 != '\0') {
    return true;
  }
  return param_1 != 0;
}



#pragma code_seg(".text$00543EC0")
void __fastcall FUN_00543ec0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x2d8) != 0) {
    piVar1 = (int *)(**(code **)(**(int**)&DAT_00b43cec + 0xb0))();
    (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_1 + 0x2d8),0);
    piVar1 = *(int **)(param_1 + 0x2d8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2d8) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  FUN_0052f380();
  return;
}



#pragma code_seg(".text$00543F10")
void __fastcall FUN_00543f10(int *param_1)
{
  int *piVar1;
  
  if (param_1[0xb6] != 0) {
    piVar1 = (int *)(**(code **)(**(int**)&DAT_00b43cec + 0xb0))();
    (**(code **)(*piVar1 + 0x20))(param_1[0xb6],0);
    piVar1 = (int *)param_1[0xb6];
    if (piVar1 != (int *)0x0) {
      param_1[0xb6] = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  (**(code **)(*param_1 + 100))(2);
  return;
}



#pragma code_seg(".text$005442D0")
int __fastcall FUN_005442d0(int param_1, int _edx, byte param_2)
{
  if (*(int **)(param_1 + 0x2d8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2d8) + 8))();
  }
  FUN_00504ef0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00544300")
undefined4 __fastcall FUN_00544300(int *param_1, int _edx, int *param_2)
{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piStack_10;
  int iStack_4;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0xc))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x24))(0xe9aee3dc);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x24))(0xe9aee3dd);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
    iVar4 = (**(code **)(*piVar3 + 0x19c))();
    iStack_4 = 0;
    uVar9 = 0;
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x14))();
      iStack_4 = (**(code **)(*piVar2 + 0x17c))();
      uVar9 = (**(code **)(*piVar2 + 0x10))();
    }
    uVar8 = 0;
    iVar5 = (**(code **)(*piVar3 + 0x10))();
    if (iVar5 != 0) {
      do {
        if ((uint)param_1[0xf] <= (uint)param_1[0x12]) {
          return 1;
        }
        if ((iStack_4 == 0) || (uVar9 <= uVar8)) {
          uVar1 = 1;
        }
        else {
          uVar1 = *(undefined1 *)(uVar8 + iStack_4);
        }
        iVar5 = *param_1;
        uVar6 = (**(code **)(*param_2 + 0xc))(uVar1,0,2,2);
        (**(code **)(iVar5 + 0x118))(*(undefined4 *)(iVar4 + uVar8 * 4),uVar6);
        uVar8 = uVar8 + 1;
        uVar7 = (**(code **)(*piVar3 + 0x10))();
        param_1 = piStack_10;
      } while (uVar8 < uVar7);
    }
  }
  return 1;
}



#pragma code_seg(".text$00544410")
undefined4 __fastcall FUN_00544410(int *param_1)
{
  (**(code **)(*param_1 + 0x5c))(DAT_00b21bdc);
  *(undefined1 *)(param_1 + 0x28f) = DAT_00b21ca5;
  return 1;
}



#pragma code_seg(".text$00544440")
undefined *  FUN_00544440(int param_1)
{
  undefined *puVar1;
  
  if ((param_1 != 1) && (param_1 != 7)) {
    puVar1 = (undefined *)FUN_0054d560();
    return puVar1;
  }
  return &DAT_00b21c60;
}



#pragma code_seg(".text$00544480")
float10 __fastcall FUN_00544480(int param_1, int _edx, undefined4 param_2)
{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0xa3d) == '\0') {
    return (float10)1.0;
  }
  fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0xa84) + 0x5c))(param_2);
  return fVar1 * (float10)0.02 + (float10)1.0;
}



#pragma code_seg(".text$005444F0")
void __fastcall FUN_005444f0(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(param_1[1] + 0x14))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x278))();
  }
  FUN_0054d790();
  return;
}



#pragma code_seg(".text$005445F0")
void __fastcall FUN_005445f0(int *param_1, int _edx, int param_2)
{
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 8)) {
    (**(code **)(*param_1 + 0x78))(0x10000,0);
  }
  FUN_005535d0(param_2);
  return;
}



#pragma code_seg(".text$00544650")
bool __fastcall FUN_00544650(int param_1, int _edx, int *param_2)
{
  char cVar1;
  
  (**(code **)(*param_2 + 0x1c))(5);
  cVar1 = FUN_00551de0(param_2);
  if (cVar1 != '\0') {
    FUN_005d9fd0(param_2,*(undefined1 *)(param_1 + 0x250));
    FUN_005da580(param_2,param_1 + 0x254);
    (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x264));
    (**(code **)(*param_2 + 0x24))(*(undefined4 *)(param_1 + 0x24c));
  }
  cVar1 = (**(code **)(*param_2 + 0x48))();
  return cVar1 == '\0';
}



#pragma code_seg(".text$005447B0")
int * __fastcall FUN_005447b0(int *param_1, int _edx, int *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *param_1 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return param_1;
}



#pragma code_seg(".text$005447E0")
void  FUN_005447e0()
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_0090d8e0(0x10);
  iVar5 = 0x69;
  piVar1 = (int *)(iVar2 + 0xfd90);
  piVar4 = (int *)0;
  do {
    piVar3 = piVar1;
    *piVar3 = (int)piVar4;
    iVar5 = iVar5 + -1;
    piVar1 = piVar3 + -0x9c;
    piVar4 = piVar3;
  } while (iVar5 != 0);
  *(int **)(iVar2 + 8) = piVar3;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}


