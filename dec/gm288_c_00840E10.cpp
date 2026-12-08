typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
#pragma code_seg(".text$00840E10")
void __cdecl G288_00840E10(uint * param_1, int param_2, int param_3, int param_4, int pad_5, int pad_6, int pad_7, int pad_8, int in_stack_00000024, int in_stack_00000028, int pad_11, int pad_12, int pad_13, int pad_14, int in_stack_0000003c, int in_stack_00000040, int in_stack_00000044, int in_stack_00000048, int pad_19, uint in_stack_00000050)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar6 = (ushort *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar7 = *puVar1 - uVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar4 = (uint)*(ushort *)
                     ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                      in_stack_00000028 + in_stack_00000024 + (uVar5 >> 0x10) * 2);
      uVar3 = (uint)*puVar6;
      uVar4 = (((uVar4 & 0x3e0) >> 4) + (uVar4 & 0x3e0) * 2 & 0x7e0) + (uVar4 & 0x7c00) * 2 +
              (uVar4 & 0x1f);
      *puVar6 = (ushort)((((uVar4 & 0x7e0) - (uVar3 & 0x7e0)) * (in_stack_00000050 >> 0x1b) +
                          ((uVar3 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                         (((uVar4 & 0xf81f) - (uVar3 & 0xf81f)) * (in_stack_00000050 >> 0x1b) +
                          0x8010 + (uVar3 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}
#pragma code_seg()
