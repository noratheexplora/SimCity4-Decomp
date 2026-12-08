typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_0045dd10(int param_1);
int * __fastcall FUN_0045dd50(int *param_1, int _edx, byte param_2);
void  FUN_0045dd80(int *param_1, int *param_2);
int FUN_0045ddb0(...);
void  FUN_0045ddf0(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4);
void  FUN_0045df40(int param_1, int param_2, int param_3, int param_4);
undefined1 __fastcall FUN_0045e0d0(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0045e0f0(int param_1, int _edx, int param_2, int param_3, undefined1 param_4);
int __fastcall FUN_0045e120(int param_1);
void  FUN_0045e230(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_0045e2e0(int param_1, int _edx, undefined1 param_2);
int FUN_0045e410(...);
undefined4 __fastcall FUN_0045e450(int param_1, int _edx, uint param_2, uint param_3);
void  FUN_0045e590(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_0045e630(int param_1, int _edx, undefined2 param_2);
int FUN_0045e760(...);
void __fastcall FUN_0045e7c0(int param_1, int _edx, int param_2, int param_3, float *param_4, float *param_5);
undefined4 __fastcall FUN_0045e7f0(int param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_0045e820(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
void  FUN_0045e910(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_0045e9b0(int param_1, int _edx, undefined4 param_2);
void  FUN_0045eb10(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_0045ebb0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0045ece0(int param_1, int _edx, int param_2, int param_3, float *param_4, float *param_5);
void __fastcall FUN_0045eef0(int param_1, int _edx, int param_2, int param_3, undefined4 param_4, undefined4 param_5);
float10 __fastcall FUN_0045ef50(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
float10  FUN_0045f050(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_0045f0f0(int param_1, int _edx, undefined4 param_2);
float10 __fastcall FUN_0045f210(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0045f230(int param_1, int _edx, int param_2, int param_3, undefined4 param_4);
float10 __fastcall FUN_0045f250(int param_1, int _edx, int param_2, int param_3);
float10 __fastcall FUN_0045f280(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
float10  FUN_0045f380(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_0045f420(int param_1, int _edx, undefined8 param_2);
float10 __fastcall FUN_0045f570(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0045f590(int param_1, int _edx, int param_2, int param_3, undefined8 param_4);
int FUN_0045f5b0(...);
int FUN_0045f5e0(...);
int FUN_0045f610(...);
int FUN_0045f640(...);
int FUN_0045d690(...);
int FUN_0045d9d0(...);
int FUN_0045f9f0(...);
int FUN_004638b0(...);
int FUN_005e5620(...);
int FUN_0090cf63(...);
int FUN_009eef04(...);
extern undefined DAT_00b43cd8;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00a87934;
extern undefined PTR_FUN_00a87950;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00a87a54;
extern undefined PTR_FUN_00a87a70;
extern undefined PTR_PTR_00a80784;

#pragma code_seg(".text$0045DD10")
undefined4 __fastcall FUN_0045dd10(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(DAT_00b43cd8 + 0xf16);
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0xffffffff) {
    if (uVar2 < uVar1) {
      FUN_0045d690();
      *(uint *)(param_1 + 8) = uVar2;
      return 1;
    }
    if (uVar1 < uVar2) {
      FUN_0045d9d0();
    }
  }
  *(uint *)(param_1 + 8) = uVar2;
  return 1;
}



#pragma code_seg(".text$0045DD50")
int * __fastcall FUN_0045dd50(int *param_1, int _edx, byte param_2)
{
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$0045DD80")
void  FUN_0045dd80(int *param_1, int *param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (*param_1 != 0) {
      FUN_0090cf63(*param_1);
    }
  }
  return;
}



#pragma code_seg(".text$0045DDF0")
void  FUN_0045ddf0(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  
  uVar1 = FUN_009eef04();
  *param_3 = uVar1;
  uVar1 = FUN_009eef04();
  *param_4 = uVar1;
  return;
}



#pragma code_seg(".text$0045DF40")
void  FUN_0045df40(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  undefined4 local_10;
  
  if (param_1 < param_1 + param_3) {
    local_10 = (param_1 + param_3) - param_1;
    iVar1 = param_2;
    do {
      for (; iVar1 < param_4 + param_2; iVar1 = iVar1 + 1) {
      }
      local_10 = local_10 + -1;
      iVar1 = param_2;
    } while (local_10 != 0);
  }
  FUN_009eef04();
  return;
}



#pragma code_seg(".text$0045E0D0")
undefined1 __fastcall FUN_0045e0d0(int param_1, int _edx, int param_2, int param_3)
{
  return *(undefined1 *)(param_3 + *(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc));
}



#pragma code_seg(".text$0045E0F0")
void __fastcall FUN_0045e0f0(int param_1, int _edx, int param_2, int param_3, undefined1 param_4)
{
  *(undefined1 *)(param_3 + *(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc)) = param_4;
  return;
}



#pragma code_seg(".text$0045E120")
int __fastcall FUN_0045e120(int param_1)
{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar1;
    return iVar1;
  }
  FUN_0045f9f0();
  return 0;
}



#pragma code_seg(".text$0045E230")
void  FUN_0045e230(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  undefined4 local_10;
  
  if (param_1 < param_1 + param_3) {
    local_10 = (param_1 + param_3) - param_1;
    iVar1 = param_2;
    do {
      for (; iVar1 < param_4 + param_2; iVar1 = iVar1 + 1) {
      }
      local_10 = local_10 + -1;
      iVar1 = param_2;
    } while (local_10 != 0);
  }
  FUN_009eef04();
  return;
}



#pragma code_seg(".text$0045E2E0")
void __fastcall FUN_0045e2e0(int param_1, int _edx, undefined1 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar3 = 0;
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined1 *)(iVar1 + *(int *)(iVar3 + *(int *)(param_1 + 0x38))) = param_2;
          iVar2 = *(int *)(param_1 + 0x24);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  return;
}



#pragma code_seg(".text$0045E450")
undefined4 __fastcall FUN_0045e450(int param_1, int _edx, uint param_2, uint param_3)
{
  if ((param_2 < *(uint *)(param_1 + 0x20)) && (param_3 < *(uint *)(param_1 + 0x24))) {
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$0045E590")
void  FUN_0045e590(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  
  if (param_1 < param_1 + param_3) {
    param_1 = (param_1 + param_3) - param_1;
    do {
      if (param_2 < param_2 + param_4) {
        iVar1 = (param_2 + param_4) - param_2;
        do {
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_009eef04();
  return;
}



#pragma code_seg(".text$0045E630")
void __fastcall FUN_0045e630(int param_1, int _edx, undefined2 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar4 = 0;
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined2 *)(*(int *)(iVar4 + *(int *)(param_1 + 0x38)) + iVar1 * 2) = param_2;
          iVar2 = *(int *)(param_1 + 0x24);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}



#pragma code_seg(".text$0045E7C0")
void __fastcall FUN_0045e7c0(int param_1, int _edx, int param_2, int param_3, float *param_4, float *param_5)
{
  *param_4 = ((float)param_2 + 0.5) * *(float *)(param_1 + 0x28);
  *param_5 = ((float)param_3 + 0.5) * *(float *)(param_1 + 0x2c);
  return;
}



#pragma code_seg(".text$0045E7F0")
undefined4 __fastcall FUN_0045e7f0(int param_1, int _edx, int param_2, int param_3)
{
  byte bVar1;
  
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x1c);
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x38) + (param_2 >> (bVar1 & 0x1f)) * 0xc) +
          (param_3 >> (bVar1 & 0x1f)) * 4);
}



#pragma code_seg(".text$0045E820")
undefined4 __fastcall FUN_0045e820(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  param_4 = param_2 + param_4;
  bVar3 = (byte)*(undefined4 *)(param_1 + 0x1c);
  if ((param_2 >> (bVar3 & 0x1f) == param_4 + -1 >> (bVar3 & 0x1f)) &&
     (param_3 >> (bVar3 & 0x1f) == param_3 + param_5 + -1 >> (bVar3 & 0x1f))) {
    return *(undefined4 *)
            (*(int *)(*(int *)(param_1 + 0x38) + (param_2 >> (bVar3 & 0x1f)) * 0xc) +
            (param_3 >> (bVar3 & 0x1f)) * 4);
  }
  for (; iVar1 = param_3, param_2 < param_4; param_2 = param_2 + 1) {
    for (; iVar1 < param_3 + param_5; iVar1 = iVar1 + 1) {
    }
  }
  uVar2 = FUN_009eef04();
  return uVar2;
}



#pragma code_seg(".text$0045E910")
void  FUN_0045e910(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  
  if (param_1 < param_1 + param_3) {
    param_1 = (param_1 + param_3) - param_1;
    do {
      if (param_2 < param_2 + param_4) {
        iVar1 = (param_2 + param_4) - param_2;
        do {
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_009eef04();
  return;
}



#pragma code_seg(".text$0045E9B0")
void __fastcall FUN_0045e9b0(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar4 = 0;
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(*(int *)(iVar4 + *(int *)(param_1 + 0x38)) + iVar1 * 4) = param_2;
          iVar2 = *(int *)(param_1 + 0x24);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}



#pragma code_seg(".text$0045EB10")
void  FUN_0045eb10(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  
  if (param_1 < param_1 + param_3) {
    param_1 = (param_1 + param_3) - param_1;
    do {
      if (param_2 < param_2 + param_4) {
        iVar1 = (param_2 + param_4) - param_2;
        do {
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_009eef04();
  return;
}



#pragma code_seg(".text$0045EBB0")
void __fastcall FUN_0045ebb0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar4 = 0;
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          iVar2 = *(int *)(iVar4 + *(int *)(param_1 + 0x38));
          *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
          *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_3;
          iVar2 = *(int *)(param_1 + 0x24);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}



#pragma code_seg(".text$0045ECE0")
void __fastcall FUN_0045ece0(int param_1, int _edx, int param_2, int param_3, float *param_4, float *param_5)
{
  *param_4 = (float)param_2 * *(float *)(param_1 + 0x28);
  *param_5 = (float)param_3 * *(float *)(param_1 + 0x2c);
  return;
}



#pragma code_seg(".text$0045EEF0")
void __fastcall FUN_0045eef0(int param_1, int _edx, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc);
  *(undefined4 *)(iVar1 + param_3 * 8) = param_4;
  *(undefined4 *)(iVar1 + 4 + param_3 * 8) = param_5;
  return;
}



#pragma code_seg(".text$0045EF50")
float10 __fastcall FUN_0045ef50(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  longlong lVar5;
  
  lVar2 = 0;
  iVar1 = param_2 + param_4;
  bVar4 = (byte)*(undefined4 *)(param_1 + 0x1c);
  if ((param_2 >> (bVar4 & 0x1f) == iVar1 + -1 >> (bVar4 & 0x1f)) &&
     (param_3 >> (bVar4 & 0x1f) == param_3 + param_5 + -1 >> (bVar4 & 0x1f))) {
    return (float10)*(float *)(*(int *)(*(int *)(param_1 + 0x38) + (param_2 >> (bVar4 & 0x1f)) * 0xc
                                       ) + (param_3 >> (bVar4 & 0x1f)) * 4);
  }
  for (; iVar3 = param_3, param_2 < iVar1; param_2 = param_2 + 1) {
    for (; iVar3 < param_3 + param_5; iVar3 = iVar3 + 1) {
      lVar5 = FUN_009eef04();
      lVar2 = lVar5 + lVar2;
    }
  }
  return (float10)lVar2 / (float10)(param_4 * param_5);
}



#pragma code_seg(".text$0045F050")
float10  FUN_0045f050(int param_1, int param_2, int param_3, int param_4)
{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = 0;
  lVar3 = 0;
  if (param_1 < param_1 + param_3) {
    param_1 = (param_1 + param_3) - param_1;
    do {
      if (param_2 < param_2 + param_4) {
        iVar2 = (param_2 + param_4) - param_2;
        do {
          lVar3 = FUN_009eef04();
          lVar1 = lVar3 + lVar1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + -1;
      lVar3 = lVar1;
    } while (param_1 != 0);
  }
  return (float10)lVar3 / (float10)(param_3 * param_4);
}



#pragma code_seg(".text$0045F0F0")
void __fastcall FUN_0045f0f0(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar3 = 0;
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(*(int *)(iVar3 + *(int *)(param_1 + 0x38)) + iVar1 * 4) = param_2;
          iVar2 = *(int *)(param_1 + 0x24);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  return;
}



#pragma code_seg(".text$0045F210")
float10 __fastcall FUN_0045f210(int param_1, int _edx, int param_2, int param_3)
{
  return (float10)*(float *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 4);
}



#pragma code_seg(".text$0045F230")
void __fastcall FUN_0045f230(int param_1, int _edx, int param_2, int param_3, undefined4 param_4)
{
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 4) = param_4;
  return;
}



#pragma code_seg(".text$0045F250")
float10 __fastcall FUN_0045f250(int param_1, int _edx, int param_2, int param_3)
{
  byte bVar1;
  
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x1c);
  return (float10)*(double *)
                   (*(int *)(*(int *)(param_1 + 0x38) + (param_2 >> (bVar1 & 0x1f)) * 0xc) +
                   (param_3 >> (bVar1 & 0x1f)) * 8);
}



#pragma code_seg(".text$0045F280")
float10 __fastcall FUN_0045f280(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  longlong lVar5;
  
  lVar2 = 0;
  iVar1 = param_2 + param_4;
  bVar4 = (byte)*(undefined4 *)(param_1 + 0x1c);
  if ((param_2 >> (bVar4 & 0x1f) == iVar1 + -1 >> (bVar4 & 0x1f)) &&
     (param_3 >> (bVar4 & 0x1f) == param_3 + param_5 + -1 >> (bVar4 & 0x1f))) {
    return (float10)*(double *)
                     (*(int *)(*(int *)(param_1 + 0x38) + (param_2 >> (bVar4 & 0x1f)) * 0xc) +
                     (param_3 >> (bVar4 & 0x1f)) * 8);
  }
  for (; iVar3 = param_3, param_2 < iVar1; param_2 = param_2 + 1) {
    for (; iVar3 < param_3 + param_5; iVar3 = iVar3 + 1) {
      lVar5 = FUN_009eef04();
      lVar2 = lVar5 + lVar2;
    }
  }
  return (float10)lVar2 / (float10)(param_4 * param_5);
}



#pragma code_seg(".text$0045F380")
float10  FUN_0045f380(int param_1, int param_2, int param_3, int param_4)
{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = 0;
  lVar3 = 0;
  if (param_1 < param_1 + param_3) {
    param_1 = (param_1 + param_3) - param_1;
    do {
      if (param_2 < param_2 + param_4) {
        iVar2 = (param_2 + param_4) - param_2;
        do {
          lVar3 = FUN_009eef04();
          lVar1 = lVar3 + lVar1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + -1;
      lVar3 = lVar1;
    } while (param_1 != 0);
  }
  return (float10)lVar3 / (float10)(param_3 * param_4);
}



#pragma code_seg(".text$0045F420")
void __fastcall FUN_0045f420(int param_1, int _edx, undefined8 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar3 = 0;
    do {
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          *(undefined8 *)(*(int *)(iVar3 + *(int *)(param_1 + 0x38)) + iVar1 * 8) = param_2;
          iVar2 = *(int *)(param_1 + 0x24);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  return;
}



#pragma code_seg(".text$0045F570")
float10 __fastcall FUN_0045f570(int param_1, int _edx, int param_2, int param_3)
{
  return (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 8);
}



#pragma code_seg(".text$0045F590")
void __fastcall FUN_0045f590(int param_1, int _edx, int param_2, int param_3, undefined8 param_4)
{
  *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0xc) + param_3 * 8) = param_4;
  return;
}


