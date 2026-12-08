typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_008095c0(int param_1, int _edx, int *param_2);
int __fastcall FUN_00809600(int param_1, int _edx, uint *param_2);
void __fastcall FUN_00809690(int param_1, int _edx, int *param_2);
int __fastcall FUN_00809710(int param_1, int _edx, int *param_2);
uint * __fastcall FUN_008097b0(int param_1, int _edx, uint *param_2);
undefined4 * __fastcall FUN_00809820(int param_1, int _edx, undefined4 *param_2);
int FUN_00809890(...);
void  FUN_00809920();
void  FUN_00809930();
void  FUN_00809940();
void  FUN_00809950();
void  FUN_00809960();
void  FUN_00809970();
void  FUN_00809980();
void  FUN_00809990();
void  FUN_008099a0();
int FUN_008099b0(...);
void  FUN_008099c0();
void  FUN_008099d0();
void  FUN_008099e0();
undefined4 __fastcall FUN_008099f0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00809b00(int param_1, int _edx, int param_2);
void __fastcall FUN_00809b90(int param_1, int _edx, undefined4 *param_2, int *param_3);
void __fastcall FUN_00809e10(int param_1, int _edx, uint param_2, undefined4 *param_3);
int FUN_00809eb0(...);
int FUN_00809f30(...);
int FUN_00809fa0(...);
int FUN_00809ff0(...);
int FUN_0080a010(...);
int FUN_0080a0a0(...);
int FUN_0080a110(...);
int FUN_0080a380(...);
int FUN_0080a4d0(...);
int FUN_0080a580(...);
int FUN_0080a590(...);
int FUN_0080a5b0(...);
int FUN_0080a680(...);
void  FUN_0080a6a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6);
void  FUN_0080a6d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6);
void  FUN_0080a700(int param_1);
undefined4  FUN_0080a720(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4);
int FUN_0080ae60(...);
int FUN_0080ae70(...);
int  FUN_0080ae80(undefined4 param_1, int param_2);
void  FUN_0080aef0(undefined4 param_1, uint param_2, uint *param_3);
int FUN_0080b000(...);
void __fastcall FUN_0080b020(int param_1, int _edx, int *param_2, undefined4 *param_3);
void __fastcall FUN_0080b090(int param_1, int _edx, int *param_2, uint *param_3);
void __fastcall FUN_0080b320(int param_1, int _edx, int *param_2, int param_3);
int FUN_0080b3b0(...);
int FUN_0080b420(...);
void  FUN_0080b490(float *param_1, float *param_2, float *param_3, float *param_4);
int FUN_0080b530(...);
int FUN_0080b680(...);
int FUN_0080b730(...);
int FUN_0080b830(...);
int FUN_0080b910(...);
int FUN_0080b9f0(...);
int FUN_0080bad0(...);
undefined1 __fastcall FUN_0080bbb0(int param_1, int _edx, undefined1 param_2);
int FUN_00448250(...);
int FUN_004664a0(...);
int FUN_004b0390(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00696540(...);
int FUN_008090c0(...);
int FUN_00809130(...);
int FUN_008091b0(...);
int FUN_008091c0(...);
int FUN_008091d0(...);
int FUN_00809330(...);
int FUN_008094f0(...);
int FUN_00809580(...);
int FUN_00809cd0(...);
int FUN_00829bc0(...);
int FUN_008d1030(...);
int FUN_008d1a30(...);
int FUN_008d2790(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00913761(...);
int FUN_0091dd53(...);
int FUN_0091de0f(...);
extern undefined DAT_00abd774;
extern undefined PTR_FUN_00abd85c;
extern undefined PTR_FUN_00abd86c;
extern undefined PTR_FUN_00abd884;
extern undefined PTR_FUN_00abd8b8;
extern undefined PTR_FUN_00abd8c8;
extern undefined PTR_FUN_00abd92c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00abd800;
extern undefined PTR_PTR_00abd84c;

#pragma code_seg(".text$008095C0")
void __fastcall FUN_008095c0(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) +
                    ((uint)param_2[1] % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2))
                    * 4);
  if (piVar1 != (int *)0x0) {
    do {
      if ((piVar1[1] == *param_2) && (piVar1[2] == param_2[1])) {
        return;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}



#pragma code_seg(".text$00809600")
int __fastcall FUN_00809600(int param_1, int _edx, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (*param_2 >> 2) % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  iVar5 = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar4 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    puVar2 = (undefined4 *)*puVar1;
    while (puVar2 != (undefined4 *)0x0) {
      if (puVar2[1] == *param_2) {
        *puVar3 = *puVar2;
        FUN_0090cf63(puVar2);
        puVar2 = (undefined4 *)*puVar3;
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    if (puVar1[1] == *param_2) {
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = *puVar1;
      FUN_0090cf63(puVar1);
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return iVar5;
}



#pragma code_seg(".text$00809690")
void __fastcall FUN_00809690(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 != (undefined4 *)0x0) {
    uVar5 = (uint)puVar1[2] % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar5 * 4);
    if (puVar4 == puVar1) {
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = *puVar4;
      FUN_0090cf63(puVar4);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      return;
    }
    puVar2 = (undefined4 *)*puVar4;
    if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      while (puVar3 = puVar2, puVar3 != puVar1) {
        puVar2 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
        if ((undefined4 *)*puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      *puVar4 = *puVar3;
      FUN_0090cf63(puVar3);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}



#pragma code_seg(".text$00809710")
int __fastcall FUN_00809710(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)param_2[1] % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  iVar5 = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar4 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    puVar2 = (undefined4 *)*puVar1;
    while (puVar2 != (undefined4 *)0x0) {
      if ((puVar2[1] == *param_2) && (puVar2[2] == param_2[1])) {
        *puVar3 = *puVar2;
        FUN_0090cf63(puVar2);
        puVar2 = (undefined4 *)*puVar3;
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    if ((puVar1[1] == *param_2) && (puVar1[2] == param_2[1])) {
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = *puVar1;
      FUN_0090cf63(puVar1);
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return iVar5;
}



#pragma code_seg(".text$008097B0")
uint * __fastcall FUN_008097b0(int param_1, int _edx, uint *param_2)
{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_00448250(*(int *)(param_1 + 0x10) + 1);
  uVar4 = (*param_2 >> 2) % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
  puVar3 = (undefined4 *)FUN_0090cf54(0xc);
  puVar1 = puVar3 + 1;
  *puVar3 = 0;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *param_2;
    puVar3[2] = param_2[1];
  }
  *puVar3 = uVar2;
  *(undefined4 **)(*(int *)(param_1 + 4) + uVar4 * 4) = puVar3;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return puVar1;
}



#pragma code_seg(".text$00809820")
undefined4 * __fastcall FUN_00809820(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_00696540(*(int *)(param_1 + 0x10) + 1);
  uVar4 = (uint)param_2[1] % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
  puVar3 = (undefined4 *)FUN_0090cf54(0x10);
  puVar1 = puVar3 + 1;
  *puVar3 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar3[2] = param_2[1];
    puVar3[3] = param_2[2];
  }
  *puVar3 = uVar2;
  *(undefined4 **)(*(int *)(param_1 + 4) + uVar4 * 4) = puVar3;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return puVar1;
}



#pragma code_seg(".text$00809920")
void  FUN_00809920()
{
  FUN_00809130();
  return;
}



#pragma code_seg(".text$00809930")
void  FUN_00809930()
{
  FUN_008091b0();
  return;
}



#pragma code_seg(".text$00809940")
void  FUN_00809940()
{
  FUN_008091c0();
  return;
}



#pragma code_seg(".text$00809950")
void  FUN_00809950()
{
  FUN_00809130();
  return;
}



#pragma code_seg(".text$00809960")
void  FUN_00809960()
{
  FUN_008091b0();
  return;
}



#pragma code_seg(".text$00809970")
void  FUN_00809970()
{
  FUN_008091c0();
  return;
}



#pragma code_seg(".text$00809980")
void  FUN_00809980()
{
  FUN_00809130();
  return;
}



#pragma code_seg(".text$00809990")
void  FUN_00809990()
{
  FUN_008091b0();
  return;
}



#pragma code_seg(".text$008099A0")
void  FUN_008099a0()
{
  FUN_008091c0();
  return;
}



#pragma code_seg(".text$008099C0")
void  FUN_008099c0()
{
  FUN_00809130();
  return;
}



#pragma code_seg(".text$008099D0")
void  FUN_008099d0()
{
  FUN_008091b0();
  return;
}



#pragma code_seg(".text$008099E0")
void  FUN_008099e0()
{
  FUN_008091c0();
  return;
}



#pragma code_seg(".text$008099F0")
undefined4 __fastcall FUN_008099f0(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar3 = (**(code **)(*param_2 + 0x10))();
  if (iVar3 != -0x753556a1) {
    return 1;
  }
  FUN_004b0390(&piStack_c);
  iVar3 = iStack_8;
  piVar7 = piStack_c;
  if (piStack_c == (int *)0x0) {
    return 1;
  }
  do {
    puVar1 = (undefined4 *)piVar7[3];
    uStack_4 = puVar1[3];
    iStack_8 = puVar1[4];
    piStack_c = (int *)0x7ab50e44;
    param_2 = (int *)0x0;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x58) + 0x10))(&piStack_c,0x1ab50c3f,&param_2,0,0);
    if ((cVar2 != '\0') && (iVar4 = (**(code **)(*param_2 + 0xc))(), iVar4 != 0)) {
      (**(code **)(*(int *)(param_1 + -0x24) + 0x1c))(*puVar1,iVar4);
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 8))();
    }
    piVar5 = (int *)*piVar7;
    if (piVar5 == (int *)0x0) {
      uVar6 = (uint)piVar7[2] % (uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2);
      piVar5 = (int *)0x0;
      do {
        uVar6 = uVar6 + 1;
        if ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) <= uVar6) break;
        piVar5 = *(int **)(*(int *)(iVar3 + 4) + uVar6 * 4);
      } while (piVar5 == (int *)0x0);
    }
    piVar7 = piVar5;
    if (piVar5 == (int *)0x0) {
      return 1;
    }
  } while( true );
}



#pragma code_seg(".text$00809B00")
void __fastcall FUN_00809b00(int param_1, int _edx, int param_2)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  if ((*(int *)(param_1 + 0x70) == param_2) || (*(int *)(param_1 + 0x4c) == 0)) {
    *(int *)(param_1 + 0x70) = param_2;
    return;
  }
  do {
    piVar1 = *(int **)(param_1 + 0x40);
    uVar2 = 0;
    piVar3 = piVar1;
    if (*(int *)(param_1 + 0x44) - (int)piVar1 >> 2 != 0) {
      do {
        if (*piVar3 != 0) {
          local_8 = piVar1[uVar2];
          goto LAB_00809b4b;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar2 < (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2));
    }
    local_8 = 0;
LAB_00809b4b:
    *(undefined4 *)(*(int *)(local_8 + 0xc) + 0xc) = 0;
    local_4 = param_1 + 0x3c;
    FUN_00809690(0,0,&local_8);
    if (*(int *)(param_1 + 0x4c) == 0) {
      *(int *)(param_1 + 0x70) = param_2;
      return;
    }
  } while( true );
}



#pragma code_seg(".text$00809B90")
void __fastcall FUN_00809b90(int param_1, int _edx, undefined4 *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int local_24;
  
  iVar1 = param_3[6];
  iVar2 = param_3[5];
  iVar3 = param_3[1];
  local_24 = *param_3;
  for (puVar9 = *(undefined4 **)
                 (*(int *)(param_1 + 0x2c) +
                 (((uint)param_2 >> 2) %
                 (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2)) * 4);
      (puVar9 != (undefined4 *)0x0 && ((undefined4 *)puVar9[1] != param_2));
      puVar9 = (undefined4 *)*puVar9) {
  }
  if (puVar9 != (undefined4 *)0x0) {
    iVar4 = puVar9[2];
    uVar5 = *(uint *)(iVar4 + 0x1c);
    uVar6 = *(uint *)(iVar4 + 0x18);
    uVar7 = *(uint *)(iVar4 + 0x20);
    param_2 = (undefined4 *)*param_2;
    if (local_24 != 0) {
      puVar9 = (undefined4 *)(param_3[7] + (iVar3 - uVar6) * 4);
      do {
        uVar10 = 0;
        puVar11 = puVar9;
        if (uVar6 != 0) {
          do {
            uVar8 = uVar5 >> ((byte)uVar10 & 0x1f);
            (**(code **)(**(int **)(param_1 + 0x78) + 0xf4))
                      (*param_2,uVar10,0,0,uVar8,uVar7 >> ((byte)uVar10 & 0x1f),iVar2,iVar1,uVar8,
                       *puVar11);
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar10 < uVar6);
        }
        param_2 = param_2 + 1;
        puVar9 = puVar9 + iVar3;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  return;
}



#pragma code_seg(".text$00809E10")
void __fastcall FUN_00809e10(int param_1, int _edx, uint param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  for (puVar1 = *(undefined4 **)
                 (*(int *)(param_1 + 0x2c) +
                 ((param_2 >> 2) % (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2))
                 * 4); (puVar1 != (undefined4 *)0x0 && (puVar1[1] != param_2));
      puVar1 = (undefined4 *)*puVar1) {
  }
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[2];
    *param_3 = *(undefined4 *)(iVar2 + 0x10);
    param_3[1] = *(undefined4 *)(iVar2 + 0xc);
    param_3[2] = *(undefined4 *)(iVar2 + 0x18);
    param_3[3] = *(undefined4 *)(iVar2 + 0x1c);
    param_3[4] = *(undefined4 *)(iVar2 + 0x20);
    *(undefined1 *)(param_3 + 5) = *(undefined1 *)(iVar2 + 0x28);
    *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)(iVar2 + 0x29);
    *(undefined1 *)((int)param_3 + 0x16) = *(undefined1 *)(iVar2 + 0x2a);
    *(undefined1 *)((int)param_3 + 0x17) = *(undefined1 *)(iVar2 + 0x2b);
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(iVar2 + 0x2c);
  }
  return;
}



#pragma code_seg(".text$0080A6A0")
void  FUN_0080a6a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
{
  FUN_008d1030(param_1,param_3,param_2,param_5 >> 2,param_5 >> 2,param_6 >> 2);
  return;
}



#pragma code_seg(".text$0080A6D0")
void  FUN_0080a6d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
{
  FUN_008d1a30(param_1,param_3,param_2,param_5 >> 2,param_5 >> 2,param_6 >> 2);
  return;
}



#pragma code_seg(".text$0080A700")
void  FUN_0080a700(int param_1)
{
  int iVar1;
  
  iVar1 = 1;
  if (1 < param_1) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1);
  }
  return;
}



#pragma code_seg(".text$0080A720")
undefined4  FUN_0080a720(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4)
{
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 5:
    *param_3 = 3;
    *param_4 = 0xe;
    return 1;
  default:
    return 0;
  case 4:
  case 6:
    *param_3 = 3;
    *param_4 = 10;
    return 1;
  case 7:
    *param_3 = 3;
    *param_4 = 0xd;
    return 1;
  case 8:
  case 9:
    *param_3 = 3;
    *param_4 = 1;
    return 1;
  }
}



#pragma code_seg(".text$0080AE80")
int  FUN_0080ae80(undefined4 param_1, int param_2)
{
  switch(param_1) {
  case 0:
    return param_2 / 3;
  case 1:
  case 2:
  case 7:
    return param_2 + -2;
  case 3:
    return param_2;
  case 4:
  case 6:
    return param_2 / 2;
  case 5:
    return param_2 + -1;
  default:
    return 0;
  }
}



#pragma code_seg(".text$0080AEF0")
void  FUN_0080aef0(undefined4 param_1, uint param_2, uint *param_3)
{
  uint uVar1;
  bool bVar2;
  
  switch(param_1) {
  case 0:
    param_2 = param_2 * 3;
    *param_3 = param_2;
    param_3[1] = param_2 + 1;
    param_3[2] = param_2 + 2;
    return;
  case 1:
    *param_3 = param_2;
    param_3[1] = param_2 + 1;
    param_3[2] = param_2 + 2;
    return;
  case 2:
    *param_3 = 0;
    param_3[1] = param_2 + 1;
    param_3[2] = param_2 + 2;
    return;
  case 3:
    *param_3 = param_2;
    param_3[1] = param_2;
    param_3[2] = param_2;
    return;
  case 4:
    param_2 = param_2 * 2;
    *param_3 = param_2;
    param_3[1] = param_2 + 1;
    param_3[2] = param_2;
    return;
  case 5:
    *param_3 = param_2;
    param_3[1] = param_2 + 1;
    param_3[2] = param_2;
    return;
  case 6:
    uVar1 = param_2 * 2;
    param_2 = param_2 & 0x80000001;
    bVar2 = param_2 == 0;
    if ((int)param_2 < 0) {
      bVar2 = (param_2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    *param_3 = uVar1;
    if (!bVar2) {
      param_3[1] = uVar1 + 2;
      param_3[2] = uVar1 + 3;
      return;
    }
    break;
  case 7:
    uVar1 = param_2 & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    uVar1 = uVar1 + param_2;
    *param_3 = uVar1;
    break;
  default:
    goto switchD_0080aefd_default;
  }
  param_3[1] = uVar1 + 1;
  param_3[2] = uVar1 + 2;
switchD_0080aefd_default:
  return;
}



#pragma code_seg(".text$0080B020")
void __fastcall FUN_0080b020(int param_1, int _edx, int *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*param_2 * *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14));
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  puVar1 = (undefined4 *)(param_2[1] * *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14));
  param_3[3] = *puVar1;
  param_3[4] = puVar1[1];
  param_3[5] = puVar1[2];
  iVar2 = param_2[2] * *(int *)(param_1 + 0x10);
  iVar3 = iVar2 + *(int *)(param_1 + 0x14);
  param_3[6] = *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x14));
  param_3[7] = *(undefined4 *)(iVar3 + 4);
  param_3[8] = *(undefined4 *)(iVar3 + 8);
  return;
}



#pragma code_seg(".text$0080B090")
void __fastcall FUN_0080b090(int param_1, int _edx, int *param_2, uint *param_3)
{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (int)*(char *)(*param_2 + iVar2);
    param_3[1] = (int)*(char *)(param_2[1] + iVar2);
    param_3[2] = (int)*(char *)(param_2[2] + iVar2);
    return;
  case 1:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (uint)*(byte *)(*param_2 + iVar2);
    param_3[1] = (uint)*(byte *)(param_2[1] + iVar2);
    param_3[2] = (uint)*(byte *)(param_2[2] + iVar2);
    return;
  case 2:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (int)*(short *)(iVar2 + *param_2 * 2);
    param_3[1] = (int)*(short *)(iVar2 + param_2[1] * 2);
    param_3[2] = (int)*(short *)(iVar2 + param_2[2] * 2);
    return;
  case 3:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = (uint)*(ushort *)(iVar2 + *param_2 * 2);
    param_3[1] = (uint)*(ushort *)(iVar2 + param_2[1] * 2);
    param_3[2] = (uint)*(ushort *)(iVar2 + param_2[2] * 2);
    return;
  case 4:
  case 5:
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_3 = *(uint *)(iVar2 + *param_2 * 4);
    param_3[1] = *(uint *)(iVar2 + param_2[1] * 4);
    param_3[2] = *(uint *)(iVar2 + param_2[2] * 4);
    return;
  case 6:
    iVar2 = *(int *)(param_1 + 0x1c);
    fVar1 = *(float *)(iVar2 + *param_2 * 4);
    fVar3 = (fVar1 - 0.5) + 12582912.0;
    uVar4 = (int)fVar3 + 0xb4c00001;
    uVar5 = (int)fVar3 + 0xb4c00000;
    if (fVar1 == (float)(int)uVar4) {
      uVar5 = uVar4;
    }
    *param_3 = uVar5;
    fVar1 = *(float *)(iVar2 + param_2[1] * 4);
    fVar3 = (fVar1 - 0.5) + 12582912.0;
    uVar4 = (int)fVar3 + 0xb4c00001;
    uVar5 = (int)fVar3 + 0xb4c00000;
    if (fVar1 == (float)(int)uVar4) {
      uVar5 = uVar4;
    }
    param_3[1] = uVar5;
    fVar1 = *(float *)(iVar2 + param_2[2] * 4);
    break;
  case 7:
    iVar2 = *(int *)(param_1 + 0x1c);
    fVar3 = (float)*(double *)(iVar2 + *param_2 * 8);
    fVar1 = (fVar3 - 0.5) + 12582912.0;
    uVar4 = (int)fVar1 + 0xb4c00001;
    uVar5 = (int)fVar1 + 0xb4c00000;
    if (fVar3 == (float)(int)uVar4) {
      uVar5 = uVar4;
    }
    *param_3 = uVar5;
    fVar3 = (float)*(double *)(iVar2 + param_2[1] * 8);
    fVar1 = (fVar3 - 0.5) + 12582912.0;
    uVar4 = (int)fVar1 + 0xb4c00001;
    uVar5 = (int)fVar1 + 0xb4c00000;
    if (fVar3 == (float)(int)uVar4) {
      uVar5 = uVar4;
    }
    param_3[1] = uVar5;
    fVar1 = (float)*(double *)(iVar2 + param_2[2] * 8);
    break;
  default:
    goto switchD_0080b09f_default;
  }
  fVar3 = (fVar1 - 0.5) + 12582912.0;
  uVar5 = (int)fVar3 + 0xb4c00001;
  uVar4 = (int)fVar3 + 0xb4c00000;
  if (fVar1 == (float)(int)uVar5) {
    uVar4 = uVar5;
  }
  param_3[2] = uVar4;
switchD_0080b09f_default:
  return;
}



#pragma code_seg(".text$0080B320")
void __fastcall FUN_0080b320(int param_1, int _edx, int *param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(int *)(param_2[2] + 4) + param_3 * 0xc);
  *(undefined4 *)(param_1 + 4) = *puVar1;
  *(undefined4 *)(param_1 + 8) = puVar1[2];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)*param_2;
  *(uint *)(param_1 + 0x10) = (uint)*(ushort *)(*param_2 + 4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*param_2 + 8);
  *(undefined4 *)(param_1 + 0x18) = 3;
  if ((int *)param_2[1] == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + puVar1[1] * *(int *)(param_1 + 0x10);
  }
  else {
    *(int *)(param_1 + 0x1c) = *(int *)param_2[1] + puVar1[1] * 2;
  }
  uVar2 = FUN_0080ae80(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



#pragma code_seg(".text$0080B490")
void  FUN_0080b490(float *param_1, float *param_2, float *param_3, float *param_4)
{
  *param_4 = (param_3[1] - param_1[1]) * (param_3[2] + param_1[2]) +
             (param_1[2] + param_2[2]) * (param_1[1] - param_2[1]) +
             (param_2[1] - param_3[1]) * (param_3[2] + param_2[2]);
  param_4[1] = (param_1[2] - param_2[2]) * (*param_1 + *param_2) +
               (*param_1 + *param_3) * (param_3[2] - param_1[2]) +
               (param_2[2] - param_3[2]) * (*param_2 + *param_3);
  param_4[2] = (*param_1 - *param_2) * (param_1[1] + param_2[1]) +
               (param_1[1] + param_3[1]) * (*param_3 - *param_1) +
               (param_2[1] + param_3[1]) * (*param_2 - *param_3);
  return;
}



#pragma code_seg(".text$0080BBB0")
undefined1 __fastcall FUN_0080bbb0(int param_1, int _edx, undefined1 param_2)
{
  *(undefined1 *)(param_1 + 0x93) = param_2;
  return 1;
}


