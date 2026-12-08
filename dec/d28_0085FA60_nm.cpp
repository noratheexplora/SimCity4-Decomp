typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0085fa60(...);
void  FUN_0085fb40(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085fc20(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085fcb0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_0085fd00(...);
void  FUN_0085fe20(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_0085ff30(uint *param_1, int param_2, int param_3, int param_4);
int FUN_0085ffc0(...);
uint  FUN_008600d0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008601e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00860260(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008602e0(...);
void  FUN_008603e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008604e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00860580(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860610(...);
void  FUN_00860730(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_00860850(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860900(...);
uint  FUN_00860a30(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860b50(...);
void  FUN_00860c20(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860cf0(...);
void  FUN_00860e00(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860f00(...);
uint  FUN_00861010(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00861110(...);
void  FUN_00861200(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008612f0(...);
void  FUN_00861400(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00861510(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008615b0(...);
uint  FUN_008616e0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008617f0(...);
void  FUN_008618d0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008619b0(...);
void  FUN_00861ab0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00861bb0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00861c30(...);
void  FUN_00861d50(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00861e70(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00861ee0(...);
void  FUN_00861fe0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008620e0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862170(...);
void  FUN_00862280(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862390(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862420(...);
void  FUN_00862560(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862690(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862700(...);
void  FUN_008627b0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862850(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008628e0(...);
void  FUN_008629a0(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_00862a60(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862af0(...);
void  FUN_00862bd0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862c90(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862d10(...);

#pragma code_seg(".text$0085FB40")
void  FUN_0085fb40(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085FC20")
void  FUN_0085fc20(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    pcVar3 = (char *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar3 = (char)((short)*(undefined2 *)
                               ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                                in_stack_00000028 + in_stack_00000024 + (uVar5 >> 0x10) * 2) >> 0xf)
      ;
      pcVar3 = pcVar3 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085FCB0")
void  FUN_0085fcb0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar3 = *puVar1 - uVar2;
    if (uVar3 != 0) {
      puVar5 = (undefined4 *)((uVar2 & 0xffff) + (uVar2 >> 0x10) * param_4 + param_3);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = 0xffffffff;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = 0xff;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085FE20")
void  FUN_0085fe20(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085FF30")
uint  FUN_0085ff30(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    pbVar6 = (byte *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar7 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar4 = in_stack_00000040 + (uVar2 >> 0x10);
    uVar5 = uVar4 / in_stack_00000030;
    puVar8 = (undefined2 *)((uVar4 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    puVar10 = puVar8 + uVar7;
    for (iVar9 = *puVar1 - uVar2; iVar9 != 0; iVar9 = iVar9 + -1) {
      bVar3 = (byte)((short)*puVar10 >> 0xf);
      uVar5 = (uint)bVar3;
      *pbVar6 = bVar3;
      pbVar6 = pbVar6 + 1;
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 1;
      if (in_stack_0000002c <= uVar7) {
        uVar7 = 0;
        puVar10 = puVar8;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar5;
}



#pragma code_seg(".text$008600D0")
uint  FUN_008600d0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar4 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    iVar5 = *puVar1 - uVar2;
    uVar2 = (in_stack_00000040 + (uVar2 >> 0x10)) / in_stack_00000030;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      if (in_stack_0000002c <= uVar4) {
        uVar4 = 0;
      }
      uVar2 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar2;
}



#pragma code_seg(".text$008601E0")
void  FUN_008601e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    pcVar3 = (char *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*puVar4 & 0x7fff) != in_stack_00000054) {
        *pcVar3 = (char)((short)*puVar4 >> 0xf);
      }
      pcVar3 = pcVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00860260")
void  FUN_00860260(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*puVar4 & 0x7fff) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008603E0")
void  FUN_008603e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*puVar4 & 0x7fff) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008604E0")
void  FUN_008604e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_00000054;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    pcVar4 = (char *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff));
    param_1 = param_1 + 2;
    uVar6 = in_stack_00000044 * (uVar3 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar3; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar2 = *(ushort *)
               ((in_stack_00000048 * (uVar3 >> 0x10) + in_stack_00000040 >> 0x10) *
                in_stack_00000028 + in_stack_00000024 + (uVar6 >> 0x10) * 2);
      if ((uVar2 & 0x7fff) != in_stack_00000054) {
        *pcVar4 = (char)((short)uVar2 >> 0xf);
      }
      pcVar4 = pcVar4 + 1;
      uVar6 = uVar6 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00860580")
void  FUN_00860580(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    uVar4 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*(ushort *)
            ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 +
             in_stack_00000024 + (uVar4 >> 0x10) * 2) & 0x7fff) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00860730")
void  FUN_00860730(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      if ((*(ushort *)
            ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 +
             in_stack_00000024 + (uVar5 >> 0x10) * 2) & 0x7fff) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00860850")
uint  FUN_00860850(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    pcVar4 = (char *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar5 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar3 = in_stack_00000040 + (uVar2 >> 0x10);
    puVar6 = (ushort *)((uVar3 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    puVar8 = puVar6 + uVar5;
    iVar7 = *puVar1 - uVar2;
    uVar2 = uVar3 / in_stack_00000030;
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      if ((*puVar8 & 0x7fff) != in_stack_00000054) {
        *pcVar4 = (char)((short)*puVar8 >> 0xf);
      }
      pcVar4 = pcVar4 + 1;
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        puVar8 = puVar6;
      }
      uVar2 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar2;
}



#pragma code_seg(".text$00860A30")
uint  FUN_00860a30(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar5 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar3 = in_stack_00000040 + (uVar2 >> 0x10);
    puVar6 = (ushort *)((uVar3 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    puVar8 = puVar6 + uVar5;
    iVar7 = *puVar1 - uVar2;
    uVar2 = uVar3 / in_stack_00000030;
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      if ((*puVar8 & 0x7fff) != in_stack_00000054) {
        *puVar4 = 0xff;
      }
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        puVar8 = puVar6;
      }
      uVar2 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar2;
}



#pragma code_seg(".text$00860C20")
void  FUN_00860c20(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00860E00")
void  FUN_00860e00(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861010")
uint  FUN_00861010(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar4 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    iVar5 = *puVar1 - uVar2;
    uVar2 = (in_stack_00000040 + (uVar2 >> 0x10)) / in_stack_00000030;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      if (in_stack_0000002c <= uVar4) {
        uVar4 = 0;
      }
      uVar2 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar2;
}



#pragma code_seg(".text$00861200")
void  FUN_00861200(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*puVar4 & 0x7fff) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861400")
void  FUN_00861400(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      if ((*(ushort *)
            ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 +
             in_stack_00000024 + (uVar5 >> 0x10) * 2) & 0x7fff) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861510")
void  FUN_00861510(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar5 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    puVar6 = (ushort *)
             (((in_stack_00000040 + (uVar2 >> 0x10)) % in_stack_00000030) * in_stack_00000028 +
             in_stack_00000024);
    puVar3 = puVar6 + uVar5;
    for (iVar7 = *puVar1 - uVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
      if ((*puVar3 & 0x7fff) != in_stack_00000054) {
        *puVar4 = 0xff;
      }
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        puVar3 = puVar6;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008616E0")
uint  FUN_008616e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar5 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar3 = in_stack_00000040 + (uVar2 >> 0x10);
    puVar6 = (ushort *)((uVar3 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    puVar8 = puVar6 + uVar5;
    iVar7 = *puVar1 - uVar2;
    uVar2 = uVar3 / in_stack_00000030;
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      if ((*puVar8 & 0x7fff) != in_stack_00000054) {
        *puVar4 = 0xff;
      }
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        puVar8 = puVar6;
      }
      uVar2 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar2;
}



#pragma code_seg(".text$008618D0")
void  FUN_008618d0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861AB0")
void  FUN_00861ab0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    for (iVar3 = *puVar1 - uVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0xff;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861BB0")
void  FUN_00861bb0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint in_stack_0000002c;
  int in_stack_0000003c;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    uVar4 = ((uVar3 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    param_1 = param_1 + 2;
    uVar5 = *puVar1 - uVar3;
    if (uVar5 != 0) {
      puVar6 = (undefined4 *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff));
      for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = 0xffffffff;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = 0xff;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      do {
        uVar4 = uVar4 + 1;
        if (in_stack_0000002c <= uVar4) {
          uVar4 = 0;
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861D50")
void  FUN_00861d50(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint in_stack_0000002c;
  int in_stack_0000003c;
  
  do {
    puVar1 = param_1 + 1;
    uVar2 = *param_1;
    param_1 = param_1 + 2;
    puVar5 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar4 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    for (iVar3 = *puVar1 - uVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0xff;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      if (in_stack_0000002c <= uVar4) {
        uVar4 = 0;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861E70")
void  FUN_00861e70(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if (*puVar4 != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00861FE0")
void  FUN_00861fe0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if (*puVar4 != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008620E0")
void  FUN_008620e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    uVar4 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if (*(ushort *)
           ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 +
            in_stack_00000024 + (uVar4 >> 0x10) * 2) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862280")
void  FUN_00862280(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      if (*(ushort *)
           ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) * in_stack_00000028 +
            in_stack_00000024 + (uVar5 >> 0x10) * 2) != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862390")
void  FUN_00862390(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar5 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    puVar6 = (ushort *)
             (((in_stack_00000040 + (uVar2 >> 0x10)) % in_stack_00000030) * in_stack_00000028 +
             in_stack_00000024);
    puVar3 = puVar6 + uVar5;
    for (iVar7 = *puVar1 - uVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
      if (*puVar3 != in_stack_00000054) {
        *puVar4 = 0xff;
      }
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        puVar3 = puVar6;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862560")
void  FUN_00862560(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000054;
  ushort *local_c;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar4 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    puVar5 = (ushort *)
             (((in_stack_00000040 + (uVar2 >> 0x10)) % in_stack_00000030) * in_stack_00000028 +
             in_stack_00000024);
    local_c = puVar5 + uVar4;
    for (iVar6 = *puVar1 - uVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
      if (*local_c != in_stack_00000054) {
        *puVar3 = 0xff;
      }
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      local_c = local_c + 1;
      if (in_stack_0000002c <= uVar4) {
        uVar4 = 0;
        local_c = puVar5;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862690")
void  FUN_00862690(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    iVar4 = in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 4;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *(undefined1 *)(iVar4 + 3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 4;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008627B0")
void  FUN_008627b0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862850")
void  FUN_00862850(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = *(undefined1 *)
                 ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                  in_stack_00000028 + in_stack_00000024 + 3 + (uVar5 >> 0x10) * 4);
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008629A0")
void  FUN_008629a0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    param_1 = param_1 + 2;
    for (iVar4 = *puVar1 - uVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862A60")
uint  FUN_00862a60(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    pbVar5 = (byte *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar6 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar3 = in_stack_00000040 + (uVar2 >> 0x10);
    uVar4 = uVar3 / in_stack_00000030;
    iVar7 = (uVar3 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024;
    iVar9 = iVar7 + uVar6 * 4;
    for (iVar8 = *puVar1 - uVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar4 = (uint)*(byte *)(iVar9 + 3);
      *pbVar5 = *(byte *)(iVar9 + 3);
      pbVar5 = pbVar5 + 1;
      uVar6 = uVar6 + 1;
      iVar9 = iVar9 + 4;
      if (in_stack_0000002c <= uVar6) {
        uVar6 = 0;
        iVar9 = iVar7;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar4;
}



#pragma code_seg(".text$00862BD0")
void  FUN_00862bd0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint in_stack_0000002c;
  int in_stack_0000003c;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar4 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      if (in_stack_0000002c <= uVar4) {
        uVar4 = 0;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00862C90")
void  FUN_00862c90(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    puVar4 = (uint *)(in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 4
                     );
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*puVar4 & 0xffffff) != in_stack_00000054) {
        *puVar3 = (char)(*puVar4 >> 0x18);
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


