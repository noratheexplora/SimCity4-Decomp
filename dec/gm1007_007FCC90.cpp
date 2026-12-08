//@@block 007FCC90
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_007f8340(...);
void __fastcall FUN_007f8390(int param_1, int _edx, float *param_2);
int FUN_007f9080(...);
undefined4  FUN_007f9160(undefined4 param_1, undefined4 param_2, float *param_3);
undefined4  FUN_007f91c0(int param_1, int *param_2, int param_3);
int FUN_007f9a40(...);
int FUN_007f9ea0(...);
int FUN_007f9f50(...);
int __fastcall FUN_007faf40(int param_1);
undefined4 __fastcall FUN_007faf60(int *param_1, int _edx, int param_2, int *param_3);
uint __fastcall FUN_007faf90(int param_1);
void __fastcall FUN_007fafc0(int param_1, int _edx, undefined1 param_2);
int FUN_007fafe0(...);
undefined4 __fastcall FUN_007fb070(int param_1, int _edx, uint param_2);
undefined4 __fastcall FUN_007fb0c0(int param_1, int _edx, byte param_2);
void  FUN_007fb110();
void  FUN_007fb120();
undefined4 __fastcall FUN_007fb130(int param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_007fb180(int param_1, int _edx, uint param_2, uint param_3);
undefined4 __fastcall FUN_007fb1d0(int param_1);
undefined4 __fastcall FUN_007fb1e0(int *param_1);
undefined4 __fastcall FUN_007fb310(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_007fb340(int param_1, int _edx, char param_2, float param_3);
undefined4 __fastcall FUN_007fb3b0(int param_1, int _edx, uint param_2);
undefined4 __fastcall FUN_007fb410(int param_1, int _edx, byte param_2);
void  FUN_007fb450();
void  FUN_007fb490();
void  FUN_007fb4d0();
void  FUN_007fb510();
int FUN_007fb520(...);
int FUN_007fb530(...);
int FUN_007fb540(...);
void  FUN_007fb580();
void  FUN_007fb590();
void  FUN_007fb5c0();
void  FUN_007fb5d0();
void  FUN_007fb5e0();
void  FUN_007fb5f0();
void  FUN_007fb620();
void  FUN_007fb640(int param_1);
void __fastcall FUN_007fb680(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_007fbe90(int param_1, int _edx, float *param_2);
void __fastcall FUN_007fbf30(int param_1, int _edx, float *param_2);
void __fastcall FUN_007fbfc0(int param_1, int _edx, float *param_2);
void __fastcall FUN_007fc020(int param_1, int _edx, float *param_2);
int FUN_007fc0a0(...);
undefined2 __fastcall FUN_007fc150(int param_1);
undefined4 __fastcall FUN_007fc170(int param_1, int _edx, float param_2);
int FUN_007fc1c0(...);
undefined4 __fastcall FUN_007fc2e0(int param_1, int _edx, uint param_2);
void __fastcall FUN_007fc320(int *param_1, int _edx, int *param_2);
void  FUN_007fc440(int param_1);
void __fastcall FUN_007fc480(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_007fcc90(int param_1, int _edx, float *param_2);
void __fastcall FUN_007fcd30(int param_1, int _edx, float *param_2);
void __fastcall FUN_007fcdc0(int param_1, int _edx, float *param_2);
void __fastcall FUN_007fce20(int param_1, int _edx, float *param_2);
undefined4 __fastcall FUN_007fcea0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_007fcf00(int param_1, int _edx, uint param_2);
int FUN_007fcf60(...);
int FUN_00409670(...);
int FUN_0041d490(...);
int FUN_005d6900(...);
int FUN_005d6ff0(...);
int FUN_005d7660(...);
int FUN_005e55e0(...);
int FUN_007f6710(...);
int FUN_007f7920(...);
int FUN_007f79b0(...);
int FUN_007f7f60(...);
int FUN_007fae90(...);
int FUN_007feea0(...);
int FUN_007ff110(...);
int FUN_00800340(...);
int FUN_00801710(...);
int FUN_00801720(...);
int FUN_00801750(...);
int FUN_00801790(...);
int FUN_008017b0(...);
int FUN_00801900(...);
int FUN_00801910(...);
int FUN_00801940(...);
int FUN_00801be0(...);
int FUN_00801c40(...);
int FUN_00801f40(...);
int FUN_00801fc0(...);
int FUN_0080ae60(...);
int FUN_0080ae70(...);
int FUN_0080b320(...);
int FUN_0080b3b0(...);
int FUN_0090cf9a(...);
int FUN_0090d8e0(...);
int FUN_009eef04(...);
extern undefined DAT_00abcfc4;
extern undefined DAT_00abcfd8;
extern undefined DAT_00b0e334;
extern undefined DAT_00b0e34c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b4e658;

#pragma code_seg(".text$007F8390")
void __fastcall FUN_007f8390(int param_1, int _edx, float *param_2)
{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x46c) * param_2[2];
  param_2[2] = fVar1;
  param_2[2] = fVar1 - *(float *)(param_1 + 0x118);
  fVar1 = *(float *)(param_1 + 0x468) * param_2[1];
  param_2[1] = fVar1;
  param_2[1] = *(float *)(param_1 + 0x114) - fVar1;
  fVar1 = *(float *)(param_1 + 0x464) * *param_2;
  *param_2 = fVar1;
  *param_2 = fVar1 + *(float *)(param_1 + 0x108);
  FUN_007f7920(param_2);
  FUN_007f6710();
  return;
}



#pragma code_seg(".text$007F9160")
undefined4  FUN_007f9160(undefined4 param_1, undefined4 param_2, float *param_3)
{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_007f9080(0,0,param_1,param_2,&local_c,&local_18);
  fVar1 = -(local_8 / local_14);
  *param_3 = local_18 * fVar1 + local_c;
  param_3[1] = local_14 * fVar1 + local_8;
  param_3[2] = local_10 * fVar1 + local_4;
  return 1;
}



#pragma code_seg(".text$007F91C0")
undefined4  FUN_007f91c0(int param_1, int *param_2, int param_3)
{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_84;
  float local_78;
  float local_6c;
  float local_60;
  float local_54;
  float local_48;
  float local_3c;
  undefined1 local_38 [56];
  
  if ((*param_2 != 0) && (*(short *)(*param_2 + 6) != 0)) {
    FUN_0080ae60();
    FUN_0041d490(&local_fc,0xc,3,FUN_00409670);
    FUN_0041d490(&local_d4,0xc,3,FUN_00409670);
    iVar4 = *(int *)(param_2[2] + 8) - *(int *)(param_2[2] + 4);
    iVar2 = iVar4 >> 0x1f;
    uVar5 = 0;
    if (iVar4 / 0xc + iVar2 != iVar2) {
      do {
        FUN_0080b320(param_2,uVar5);
        cVar3 = FUN_0080b3b0(&local_fc);
        while (cVar3 != '\0') {
          switch(*(undefined1 *)(param_3 + 1)) {
          case 0:
            local_b4 = local_dc;
            local_d4 = local_fc;
            local_d0 = local_f8;
            local_cc = local_f4;
            local_c8 = local_f0;
            local_c4 = local_ec;
            local_c0 = local_e8;
            local_bc = local_e4;
            local_b8 = local_e0;
            break;
          case 1:
            local_d4 = local_fc + *(float *)(param_3 + 0x28);
            local_d0 = local_f8 + *(float *)(param_3 + 0x2c);
            local_cc = local_f4 + *(float *)(param_3 + 0x30);
            local_c8 = local_f0 + *(float *)(param_3 + 0x28);
            local_c4 = local_ec + *(float *)(param_3 + 0x2c);
            local_c0 = local_e8 + *(float *)(param_3 + 0x30);
            local_bc = local_e4 + *(float *)(param_3 + 0x28);
            local_b8 = local_e0 + *(float *)(param_3 + 0x2c);
            local_b4 = local_dc + *(float *)(param_3 + 0x30);
            local_6c = local_b4;
            break;
          case 2:
            local_cc = *(float *)(param_3 + 0x34);
            local_d4 = local_fc * local_cc;
            local_d0 = local_f8 * local_cc;
            local_cc = local_f4 * local_cc;
            local_c0 = *(float *)(param_3 + 0x34);
            local_c8 = local_f0 * local_c0;
            local_c4 = local_ec * local_c0;
            local_c0 = local_e8 * local_c0;
            local_3c = *(float *)(param_3 + 0x34);
            local_bc = local_e4 * local_3c;
            local_b8 = local_e0 * local_3c;
            local_3c = local_dc * local_3c;
            local_b4 = local_3c;
            break;
          case 3:
            fVar1 = *(float *)(param_3 + 0x34);
            local_d4 = local_fc * fVar1 + *(float *)(param_3 + 0x28);
            local_d0 = local_f8 * fVar1 + *(float *)(param_3 + 0x2c);
            local_cc = fVar1 * local_f4 + *(float *)(param_3 + 0x30);
            fVar1 = *(float *)(param_3 + 0x34);
            local_c8 = local_f0 * fVar1 + *(float *)(param_3 + 0x28);
            local_c4 = local_ec * fVar1 + *(float *)(param_3 + 0x2c);
            local_c0 = fVar1 * local_e8 + *(float *)(param_3 + 0x30);
            fVar1 = *(float *)(param_3 + 0x34);
            local_b0 = local_e4 * fVar1;
            local_ac = local_e0 * fVar1;
            local_bc = local_b0 + *(float *)(param_3 + 0x28);
            local_b8 = local_ac + *(float *)(param_3 + 0x2c);
            local_b4 = fVar1 * local_dc + *(float *)(param_3 + 0x30);
            local_54 = local_b4;
            break;
          case 4:
            local_d4 = local_fc * *(float *)(param_3 + 4) +
                       local_f8 * *(float *)(param_3 + 8) + local_f4 * *(float *)(param_3 + 0xc);
            local_d0 = local_fc * *(float *)(param_3 + 0x10) +
                       local_f8 * *(float *)(param_3 + 0x14) + local_f4 * *(float *)(param_3 + 0x18)
            ;
            local_cc = local_fc * *(float *)(param_3 + 0x1c) +
                       local_f8 * *(float *)(param_3 + 0x20) + local_f4 * *(float *)(param_3 + 0x24)
            ;
            local_c8 = local_f0 * *(float *)(param_3 + 4) +
                       local_ec * *(float *)(param_3 + 8) + local_e8 * *(float *)(param_3 + 0xc);
            local_c4 = local_f0 * *(float *)(param_3 + 0x10) +
                       local_ec * *(float *)(param_3 + 0x14) + local_e8 * *(float *)(param_3 + 0x18)
            ;
            local_c0 = local_f0 * *(float *)(param_3 + 0x1c) +
                       local_ec * *(float *)(param_3 + 0x20) + local_e8 * *(float *)(param_3 + 0x24)
            ;
            local_bc = local_e4 * *(float *)(param_3 + 4) +
                       local_e0 * *(float *)(param_3 + 8) + local_dc * *(float *)(param_3 + 0xc);
            local_b8 = local_e4 * *(float *)(param_3 + 0x10) +
                       local_e0 * *(float *)(param_3 + 0x14) + local_dc * *(float *)(param_3 + 0x18)
            ;
            local_b4 = local_e4 * *(float *)(param_3 + 0x1c) +
                       local_e0 * *(float *)(param_3 + 0x20) + local_dc * *(float *)(param_3 + 0x24)
            ;
            local_60 = local_b4;
            break;
          case 5:
            local_d4 = local_fc * *(float *)(param_3 + 4) +
                       local_f8 * *(float *)(param_3 + 8) + local_f4 * *(float *)(param_3 + 0xc) +
                       *(float *)(param_3 + 0x28);
            local_d0 = local_fc * *(float *)(param_3 + 0x10) +
                       local_f8 * *(float *)(param_3 + 0x14) + local_f4 * *(float *)(param_3 + 0x18)
                       + *(float *)(param_3 + 0x2c);
            local_cc = local_fc * *(float *)(param_3 + 0x1c) +
                       local_f8 * *(float *)(param_3 + 0x20) + local_f4 * *(float *)(param_3 + 0x24)
                       + *(float *)(param_3 + 0x30);
            local_c8 = local_f0 * *(float *)(param_3 + 4) +
                       local_ec * *(float *)(param_3 + 8) + local_e8 * *(float *)(param_3 + 0xc) +
                       *(float *)(param_3 + 0x28);
            local_c4 = local_f0 * *(float *)(param_3 + 0x10) +
                       local_ec * *(float *)(param_3 + 0x14) + local_e8 * *(float *)(param_3 + 0x18)
                       + *(float *)(param_3 + 0x2c);
            local_c0 = local_f0 * *(float *)(param_3 + 0x1c) +
                       local_ec * *(float *)(param_3 + 0x20) + local_e8 * *(float *)(param_3 + 0x24)
                       + *(float *)(param_3 + 0x30);
            local_a0 = local_e4 * *(float *)(param_3 + 0x10) +
                       local_e0 * *(float *)(param_3 + 0x14) + local_dc * *(float *)(param_3 + 0x18)
            ;
            local_9c = local_e4 * *(float *)(param_3 + 0x1c) +
                       local_e0 * *(float *)(param_3 + 0x20) + local_dc * *(float *)(param_3 + 0x24)
            ;
            local_bc = local_e4 * *(float *)(param_3 + 4) +
                       local_e0 * *(float *)(param_3 + 8) + local_dc * *(float *)(param_3 + 0xc) +
                       *(float *)(param_3 + 0x28);
            local_b8 = local_a0 + *(float *)(param_3 + 0x2c);
            local_b4 = local_9c + *(float *)(param_3 + 0x30);
            local_84 = local_b4;
            break;
          default:
            local_d8 = *(float *)(param_3 + 0x34);
            local_d4 = (local_fc * *(float *)(param_3 + 4) +
                       local_f8 * *(float *)(param_3 + 8) + local_f4 * *(float *)(param_3 + 0xc)) *
                       local_d8 + *(float *)(param_3 + 0x28);
            local_d0 = (local_fc * *(float *)(param_3 + 0x10) +
                       local_f8 * *(float *)(param_3 + 0x14) + local_f4 * *(float *)(param_3 + 0x18)
                       ) * local_d8 + *(float *)(param_3 + 0x2c);
            local_cc = (local_fc * *(float *)(param_3 + 0x1c) +
                       local_f8 * *(float *)(param_3 + 0x20) + local_f4 * *(float *)(param_3 + 0x24)
                       ) * local_d8 + *(float *)(param_3 + 0x30);
            local_c8 = (local_f0 * *(float *)(param_3 + 4) +
                       local_ec * *(float *)(param_3 + 8) + local_e8 * *(float *)(param_3 + 0xc)) *
                       local_d8 + *(float *)(param_3 + 0x28);
            local_c4 = (local_f0 * *(float *)(param_3 + 0x10) +
                       local_ec * *(float *)(param_3 + 0x14) + local_e8 * *(float *)(param_3 + 0x18)
                       ) * local_d8 + *(float *)(param_3 + 0x2c);
            local_c0 = (local_f0 * *(float *)(param_3 + 0x1c) +
                       local_ec * *(float *)(param_3 + 0x20) + local_e8 * *(float *)(param_3 + 0x24)
                       ) * local_d8 + *(float *)(param_3 + 0x30);
            local_48 = local_e4 * *(float *)(param_3 + 0x1c) +
                       local_e0 * *(float *)(param_3 + 0x20) + local_dc * *(float *)(param_3 + 0x24)
            ;
            local_98 = (local_e4 * *(float *)(param_3 + 4) +
                       local_e0 * *(float *)(param_3 + 8) + local_dc * *(float *)(param_3 + 0xc)) *
                       local_d8;
            local_94 = (local_e4 * *(float *)(param_3 + 0x10) +
                       local_e0 * *(float *)(param_3 + 0x14) + local_dc * *(float *)(param_3 + 0x18)
                       ) * local_d8;
            local_bc = local_98 + *(float *)(param_3 + 0x28);
            local_b8 = local_94 + *(float *)(param_3 + 0x2c);
            local_b4 = local_48 * local_d8 + *(float *)(param_3 + 0x30);
            local_78 = local_b4;
          }
          cVar3 = FUN_005d6ff0(param_1,param_1 + 0xc,&local_d4,&local_c8,&local_bc,local_38);
          if ((cVar3 != '\0') &&
             (fVar6 = (float10)FUN_005d7660(param_1,local_38),
             fVar6 < (float10)*(float *)(param_1 + 0x28))) {
            *(float *)(param_1 + 0x28) = (float)fVar6;
            FUN_0080ae70();
            return 1;
          }
          cVar3 = FUN_0080b3b0(&local_fc);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((*(int *)(param_2[2] + 8) - *(int *)(param_2[2] + 4)) / 0xc));
    }
    FUN_0080ae70();
  }
  return 0;
}



#pragma code_seg(".text$007FAF40")
int __fastcall FUN_007faf40(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1;
}



#pragma code_seg(".text$007FAF60")
undefined4 __fastcall FUN_007faf60(int *param_1, int _edx, int param_2, int *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == -0x57e71228) {
    *param_3 = (int)(param_1 + -2);
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  uVar1 = FUN_008017b0();
  return uVar1;
}



#pragma code_seg(".text$007FAF90")
uint __fastcall FUN_007faf90(int param_1)
{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_1 + 0xa4);
  if (puVar1 != (ushort *)0x0) {
    return (uint)puVar1[6] - (uint)*(ushort *)(*(int *)(puVar1 + 4) + (uint)*puVar1 * 2);
  }
  return (uint)*(ushort *)(param_1 + 0x9c);
}



#pragma code_seg(".text$007FAFC0")
void __fastcall FUN_007fafc0(int param_1, int _edx, undefined1 param_2)
{
  *(undefined1 *)(param_1 + 0xc4) = param_2;
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0xe) = param_2;
  }
  return;
}



#pragma code_seg(".text$007FB070")
undefined4 __fastcall FUN_007fb070(int param_1, int _edx, uint param_2)
{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x84);
  if (((param_2 != 0) == (bool)(bVar1 & 1)) && (param_2 == *(byte *)(param_1 + 0x85))) {
    return 0;
  }
  if (param_2 != 0) {
    bVar1 = bVar1 | 1;
  }
  else {
    bVar1 = bVar1 & 0xfe;
  }
  *(byte *)(param_1 + 0x84) = bVar1;
  *(char *)(param_1 + 0x85) = (char)param_2;
  return 2;
}



#pragma code_seg(".text$007FB0C0")
undefined4 __fastcall FUN_007fb0c0(int param_1, int _edx, byte param_2)
{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x84);
  if (param_2 == (bVar1 >> 2 & 1)) {
    return 0;
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 0x84) = bVar1 | 4;
    return 2;
  }
  *(byte *)(param_1 + 0x84) = bVar1 & 0xfb;
  return 2;
}



#pragma code_seg(".text$007FB110")
void  FUN_007fb110()
{
  FUN_00801900();
  return;
}



#pragma code_seg(".text$007FB120")
void  FUN_007fb120()
{
  FUN_00801910();
  return;
}



#pragma code_seg(".text$007FB130")
undefined4 __fastcall FUN_007fb130(int param_1, int _edx, int param_2, int *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == -0x57e71228) {
    *param_3 = param_1 + -0x170;
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + -0x16c) + 4) + -0x16c + param_1) + 4))();
    return 1;
  }
  uVar1 = FUN_00801940();
  return uVar1;
}



#pragma code_seg(".text$007FB180")
undefined4 __fastcall FUN_007fb180(int param_1, int _edx, uint param_2, uint param_3)
{
  if ((*(byte *)(param_1 + 0x88) == param_2) && (*(byte *)(param_1 + 0x89) == param_3)) {
    return 0;
  }
  *(char *)(param_1 + 0x88) = (char)param_2;
  *(char *)(param_1 + 0x89) = (char)param_3;
  *(undefined1 *)(param_1 + 0x9d) = 1;
  return 2;
}



#pragma code_seg(".text$007FB1D0")
undefined4 __fastcall FUN_007fb1d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xac);
}



#pragma code_seg(".text$007FB1E0")
undefined4 __fastcall FUN_007fb1e0(int *param_1)
{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x30))();
  if (1 < iVar2) {
    if ('\0' < *(char *)((int)param_1 + 0xa9)) {
      bVar1 = *(byte *)((int)param_1 + 0x9f);
      if ((int)(bVar1 + 1) < iVar2) {
        *(byte *)((int)param_1 + 0x9f) = bVar1 + 1;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return 1;
      }
      if ((char)param_1[0x2a] == '\x03') {
        *(undefined1 *)((int)param_1 + 0x9f) = 0;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return 1;
      }
      if ((char)param_1[0x2a] == '\x02') {
        *(byte *)((int)param_1 + 0x9f) = bVar1 - 1;
        *(undefined1 *)((int)param_1 + 0xa9) = 0xff;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return 1;
      }
      *(undefined1 *)((int)param_1 + 0xa9) = 0;
      param_1[0x29] = 0;
      *(undefined1 *)(param_1 + 0x27) = 1;
      return 1;
    }
    if (*(char *)((int)param_1 + 0xa9) < '\0') {
      if (*(char *)((int)param_1 + 0x9f) != '\0') {
        *(char *)((int)param_1 + 0x9f) = *(char *)((int)param_1 + 0x9f) + -1;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return 1;
      }
      if ((char)param_1[0x2a] == '\x03') {
        *(char *)((int)param_1 + 0x9f) = (char)iVar2 + -1;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return 1;
      }
      if ((char)param_1[0x2a] == '\x02') {
        *(undefined1 *)((int)param_1 + 0x9f) = 1;
        *(undefined1 *)((int)param_1 + 0xa9) = 1;
        *(undefined1 *)(param_1 + 0x27) = 1;
        return 1;
      }
      *(undefined1 *)((int)param_1 + 0xa9) = 0;
      param_1[0x29] = 0;
    }
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  return 1;
}



#pragma code_seg(".text$007FB310")
undefined4 __fastcall FUN_007fb310(int param_1, int _edx, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return 2;
}



#pragma code_seg(".text$007FB340")
undefined4 __fastcall FUN_007fb340(int param_1, int _edx, char param_2, float param_3)
{
  if (param_2 != '\0') {
    if (param_3 == -100.0) {
      return 2;
    }
    if ((param_3 != -200.0) && (param_3 <= 0.99)) {
      *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
      *(float *)(param_1 + 0x30) = param_3;
      return 2;
    }
  }
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfd;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  return 2;
}



#pragma code_seg(".text$007FB3B0")
undefined4 __fastcall FUN_007fb3b0(int param_1, int _edx, uint param_2)
{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x20);
  if (((param_2 != 0) == (bool)(bVar1 & 1)) && (param_2 == *(byte *)(param_1 + 0x21))) {
    return 0;
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 0x20) = bVar1 | 1;
    *(char *)(param_1 + 0x21) = (char)param_2;
    return 2;
  }
  *(byte *)(param_1 + 0x20) = bVar1 & 0xfe;
  *(undefined1 *)(param_1 + 0x21) = 0;
  return 2;
}



#pragma code_seg(".text$007FB410")
undefined4 __fastcall FUN_007fb410(int param_1, int _edx, byte param_2)
{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x20);
  if (param_2 == (bVar1 >> 2 & 1)) {
    return 0;
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 0x20) = bVar1 | 4;
    return 2;
  }
  *(byte *)(param_1 + 0x20) = bVar1 & 0xfb;
  return 2;
}



#pragma code_seg(".text$007FB450")
void  FUN_007fb450()
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_0090d8e0(0xe);
  iVar5 = 0x4e;
  piVar1 = (int *)(iVar2 + 0x3ea0);
  piVar4 = (int *)0;
  do {
    piVar3 = piVar1;
    *piVar3 = (int)piVar4;
    iVar5 = iVar5 + -1;
    piVar1 = piVar3 + -0x34;
    piVar4 = piVar3;
  } while (iVar5 != 0);
  *(int **)(iVar2 + 8) = piVar3;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}



#pragma code_seg(".text$007FB490")
void  FUN_007fb490()
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_0090d8e0(0xc);
  iVar5 = 0x5c;
  piVar1 = (int *)(iVar2 + 0xfb4);
  piVar4 = (int *)0;
  do {
    piVar3 = piVar1;
    *piVar3 = (int)piVar4;
    iVar5 = iVar5 + -1;
    piVar1 = piVar3 + -0xb;
    piVar4 = piVar3;
  } while (iVar5 != 0);
  *(int **)(iVar2 + 8) = piVar3;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}



#pragma code_seg(".text$007FB4D0")
void  FUN_007fb4d0()
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_0090d8e0(0xf);
  iVar5 = 0x58;
  piVar1 = (int *)(iVar2 + 0x7e7c);
  piVar4 = (int *)0;
  do {
    piVar3 = piVar1;
    *piVar3 = (int)piVar4;
    iVar5 = iVar5 + -1;
    piVar1 = piVar3 + -0x5d;
    piVar4 = piVar3;
  } while (iVar5 != 0);
  *(int **)(iVar2 + 8) = piVar3;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}



#pragma code_seg(".text$007FB510")
void  FUN_007fb510()
{
  FUN_007feea0();
  return;
}



#pragma code_seg(".text$007FB580")
void  FUN_007fb580()
{
  FUN_00801710();
  return;
}



#pragma code_seg(".text$007FB590")
void  FUN_007fb590()
{
  FUN_00801fc0();
  return;
}



#pragma code_seg(".text$007FB5C0")
void  FUN_007fb5c0()
{
  FUN_00801be0();
  return;
}



#pragma code_seg(".text$007FB5D0")
void  FUN_007fb5d0()
{
  FUN_00801720();
  return;
}



#pragma code_seg(".text$007FB5E0")
void  FUN_007fb5e0()
{
  FUN_00801750();
  return;
}



#pragma code_seg(".text$007FB5F0")
void  FUN_007fb5f0()
{
  FUN_00801790();
  return;
}



#pragma code_seg(".text$007FB620")
void  FUN_007fb620()
{
  FUN_00801f40();
  return;
}



#pragma code_seg(".text$007FB640")
void  FUN_007fb640(int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 == 0xd0) {
    puVar1 = *(undefined4 **)(DAT_00b0e334 + 8);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0090cf9a();
    }
    *(undefined4 *)(DAT_00b0e334 + 8) = *puVar1;
    *(int *)(DAT_00b0e334 + 0xc) = *(int *)(DAT_00b0e334 + 0xc) + 1;
    return;
  }
  FUN_005e55e0();
  return;
}



#pragma code_seg(".text$007FB680")
void __fastcall FUN_007fb680(int param_1, int _edx, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 0x5c) = *param_2;
  *(undefined4 *)(param_1 + 0x60) = param_2[1];
  *(undefined4 *)(param_1 + 100) = param_2[2];
  *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) | 1;
  *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + '\x01';
  return;
}



#pragma code_seg(".text$007FBE90")
void __fastcall FUN_007fbe90(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x38) * *param_2 +
          *(float *)(param_1 + 0x3c) * param_2[1] + *(float *)(param_1 + 0x40) * param_2[2];
  fVar3 = *(float *)(param_1 + 0x44) * *param_2 +
          *(float *)(param_1 + 0x48) * param_2[1] + *(float *)(param_1 + 0x4c) * param_2[2];
  fVar4 = *(float *)(param_1 + 0x50) * *param_2 +
          *(float *)(param_1 + 0x54) * param_2[1] + *(float *)(param_1 + 0x58) * param_2[2];
  *param_2 = fVar2;
  param_2[1] = fVar3;
  param_2[2] = fVar4;
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = fVar2 * fVar1;
  *param_2 = fVar2;
  fVar3 = fVar3 * fVar1;
  param_2[1] = fVar3;
  fVar4 = fVar4 * fVar1;
  param_2[2] = fVar4;
  *param_2 = fVar2 + *(float *)(param_1 + 0x5c);
  param_2[1] = fVar3 + *(float *)(param_1 + 0x60);
  param_2[2] = fVar4 + *(float *)(param_1 + 100);
  return;
}



#pragma code_seg(".text$007FBF30")
void __fastcall FUN_007fbf30(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x3c);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x4c);
  fVar8 = *(float *)(param_1 + 0x48);
  fVar9 = *(float *)(param_1 + 0x44);
  fVar10 = *(float *)(param_1 + 0x68);
  fVar11 = *(float *)(param_1 + 0x5c);
  fVar12 = *(float *)(param_1 + 0x60);
  param_2[2] = fVar10 * (fVar1 * *(float *)(param_1 + 0x50) +
                        fVar2 * *(float *)(param_1 + 0x54) + fVar3 * *(float *)(param_1 + 0x58)) +
               *(float *)(param_1 + 100);
  *param_2 = (fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4) * fVar10 + fVar11;
  param_2[1] = (fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7) * fVar10 + fVar12;
  return;
}



#pragma code_seg(".text$007FBFC0")
void __fastcall FUN_007fbfc0(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_1 + 0x40);
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x38);
  fVar5 = *(float *)(param_1 + 0x48);
  fVar6 = *(float *)(param_1 + 0x4c);
  fVar7 = param_2[2];
  fVar8 = *(float *)(param_1 + 0x44);
  fVar9 = *param_2;
  param_2[2] = *param_2 * *(float *)(param_1 + 0x50) +
               *(float *)(param_1 + 0x58) * param_2[2] + *(float *)(param_1 + 0x54) * param_2[1];
  *param_2 = fVar4 * *param_2 + fVar2 * fVar3 + fVar1 * param_2[1];
  param_2[1] = fVar8 * fVar9 + fVar6 * fVar7 + fVar5 * param_2[1];
  return;
}



#pragma code_seg(".text$007FC020")
void __fastcall FUN_007fc020(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = param_2[1];
  fVar1 = *param_2;
  fVar9 = param_2[2];
  fVar2 = *(float *)(param_1 + 0x40);
  fVar3 = *(float *)(param_1 + 0x3c);
  fVar4 = *(float *)(param_1 + 0x38);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar7 = *(float *)(param_1 + 0x44);
  param_2[2] = fVar1 * *(float *)(param_1 + 0x50) +
               fVar8 * *(float *)(param_1 + 0x54) + fVar9 * *(float *)(param_1 + 0x58);
  *param_2 = fVar1 * fVar4 + fVar8 * fVar3 + fVar9 * fVar2;
  param_2[1] = fVar1 * fVar7 + fVar8 * fVar6 + fVar9 * fVar5;
  return;
}



#pragma code_seg(".text$007FC150")
undefined2 __fastcall FUN_007fc150(int param_1)
{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    return *(undefined2 *)(*(int *)(param_1 + 0xa4) + 4);
  }
  puVar1 = (undefined2 *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))();
  return *puVar1;
}



#pragma code_seg(".text$007FC170")
undefined4 __fastcall FUN_007fc170(int param_1, int _edx, float param_2)
{
  int iVar1;
  
  if (param_2 == -200.0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))();
    *(float *)(param_1 + 0xbc) = (float)*(ushort *)(iVar1 + 2) * 0.001;
    return 0;
  }
  *(float *)(param_1 + 0xbc) = param_2;
  return 0;
}



#pragma code_seg(".text$007FC2E0")
undefined4 __fastcall FUN_007fc2e0(int param_1, int _edx, uint param_2)
{
  char cVar1;
  
  if (param_2 != *(ushort *)(param_1 + 0x9c)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(param_2,param_1 + 0xc);
    if (cVar1 == '\0') {
      return 0;
    }
    *(short *)(param_1 + 0x9c) = (short)param_2;
  }
  return 1;
}



#pragma code_seg(".text$007FC320")
void __fastcall FUN_007fc320(int *param_1, int _edx, int *param_2)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 8))();
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))();
    }
    *param_1 = (int)param_2;
    iVar2 = (**(code **)(*param_2 + 0xc))();
    param_1[1] = iVar2 + 0x20;
    piVar3 = (int *)(**(code **)(*(int *)*param_1 + 0xc))();
    iVar2 = *piVar3;
    fVar1 = (float)iVar2;
    param_1[7] = iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1[2] = (int)(6.2831855 / fVar1);
    iVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
    fVar1 = (float)*(int *)(iVar2 + 4);
    if (*(int *)(iVar2 + 4) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1[4] = (int)(6.2831855 / fVar1);
    iVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
    fVar1 = (float)*(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 8) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1[6] = (int)(6.2831855 / fVar1);
    iVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
    param_1[3] = *(int *)(iVar2 + 0xc);
    (**(code **)(*(int *)*param_1 + 0xc))();
    iVar2 = FUN_009eef04();
    param_1[8] = iVar2 + 1;
    iVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
    param_1[5] = *(int *)(iVar2 + 0x14);
    (**(code **)(*(int *)*param_1 + 0xc))();
    iVar2 = FUN_009eef04();
    param_1[9] = iVar2 + 1;
    param_1[10] = param_1[8] * (iVar2 + 1);
  }
  return;
}



#pragma code_seg(".text$007FC440")
void  FUN_007fc440(int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 == 0x174) {
    puVar1 = *(undefined4 **)(DAT_00b0e34c + 8);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0090cf9a();
    }
    *(undefined4 *)(DAT_00b0e34c + 8) = *puVar1;
    *(int *)(DAT_00b0e34c + 0xc) = *(int *)(DAT_00b0e34c + 0xc) + 1;
    return;
  }
  FUN_005e55e0();
  return;
}



#pragma code_seg(".text$007FC480")
void __fastcall FUN_007fc480(int param_1, int _edx, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) | 1;
  *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
  return;
}



#pragma code_seg(".text$007FCC90")
void __fastcall FUN_007fcc90(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  struct { float x, y, z; } v;
  v.x = *(float *)(param_1 + 0x3c) * *param_2 + (*(float *)(param_1 + 0x40) * param_2[1] + *(float *)(param_1 + 0x44) * param_2[2]);
  v.y = *(float *)(param_1 + 0x48) * *param_2 + (*(float *)(param_1 + 0x4c) * param_2[1] + *(float *)(param_1 + 0x50) * param_2[2]);
  v.z = *(float *)(param_1 + 0x54) * *param_2 + (*(float *)(param_1 + 0x58) * param_2[1] + *(float *)(param_1 + 0x5c) * param_2[2]);
  *param_2 = v.x;
  param_2[1] = v.y;
  param_2[2] = v.z;
  fVar3 = v.y; fVar4 = v.z;
  fVar1 = *(float *)(param_1 + 0x6c);
  fVar2 = v.x * fVar1;
  *param_2 = fVar2;
  fVar3 = fVar3 * fVar1;
  param_2[1] = fVar3;
  fVar4 = fVar4 * fVar1;
  param_2[2] = fVar4;
  *param_2 = fVar2 + *(float *)(param_1 + 0x60);
  param_2[1] = fVar3 + *(float *)(param_1 + 100);
  param_2[2] = fVar4 + *(float *)(param_1 + 0x68);
  return;
}



#pragma code_seg(".text$007FCD30")
void __fastcall FUN_007fcd30(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x44);
  fVar5 = *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x3c);
  fVar7 = *(float *)(param_1 + 0x50);
  fVar8 = *(float *)(param_1 + 0x4c);
  fVar9 = *(float *)(param_1 + 0x48);
  fVar10 = *(float *)(param_1 + 0x6c);
  fVar11 = *(float *)(param_1 + 0x60);
  fVar12 = *(float *)(param_1 + 100);
  param_2[2] = fVar10 * (fVar1 * *(float *)(param_1 + 0x54) +
                        fVar2 * *(float *)(param_1 + 0x58) + fVar3 * *(float *)(param_1 + 0x5c)) +
               *(float *)(param_1 + 0x68);
  *param_2 = (fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4) * fVar10 + fVar11;
  param_2[1] = (fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7) * fVar10 + fVar12;
  return;
}



#pragma code_seg(".text$007FCDC0")
void __fastcall FUN_007fcdc0(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x50);
  fVar7 = param_2[2];
  fVar8 = *(float *)(param_1 + 0x48);
  fVar9 = *param_2;
  param_2[2] = *param_2 * *(float *)(param_1 + 0x54) +
               *(float *)(param_1 + 0x5c) * param_2[2] + *(float *)(param_1 + 0x58) * param_2[1];
  *param_2 = fVar4 * *param_2 + fVar2 * fVar3 + fVar1 * param_2[1];
  param_2[1] = fVar8 * fVar9 + fVar6 * fVar7 + fVar5 * param_2[1];
  return;
}



#pragma code_seg(".text$007FCE20")
void __fastcall FUN_007fce20(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = param_2[1];
  fVar1 = *param_2;
  fVar9 = param_2[2];
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x40);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = *(float *)(param_1 + 0x50);
  fVar6 = *(float *)(param_1 + 0x4c);
  fVar7 = *(float *)(param_1 + 0x48);
  param_2[2] = fVar1 * *(float *)(param_1 + 0x54) +
               fVar8 * *(float *)(param_1 + 0x58) + fVar9 * *(float *)(param_1 + 0x5c);
  *param_2 = fVar1 * fVar4 + fVar8 * fVar3 + fVar9 * fVar2;
  param_2[1] = fVar1 * fVar7 + fVar8 * fVar6 + fVar9 * fVar5;
  return;
}



#pragma code_seg(".text$007FCEA0")
undefined4 __fastcall FUN_007fcea0(int param_1, int _edx, int param_2)
{
  short *psVar1;
  ushort uVar2;
  undefined2 *puVar3;
  
  puVar3 = *(undefined2 **)(param_1 + 0x34);
  if ((puVar3 != (undefined2 *)0x0) && (param_2 < (int)(uint)(ushort)puVar3[1])) {
    *puVar3 = (short)param_2;
    psVar1 = (short *)(*(int *)(puVar3 + 4) + param_2 * 2);
    puVar3[2] = psVar1[1] - *psVar1;
    uVar2 = *(ushort *)(*(int *)(param_1 + 0x34) + 0xc);
    if (uVar2 != *(byte *)(param_1 + 0x9f)) {
      *(char *)(param_1 + 0x9f) = (char)uVar2;
      *(undefined1 *)(param_1 + 0x9c) = 1;
    }
    return 2;
  }
  return 0;
}



#pragma code_seg(".text$007FCF00")
undefined4 __fastcall FUN_007fcf00(int param_1, int _edx, uint param_2)
{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_1 + 0x34);
  if (puVar1 != (ushort *)0x0) {
    if ((int)(uint)puVar1[2] < (int)param_2) {
      param_2 = (int)param_2 % (int)(uint)puVar1[2];
    }
    puVar1[6] = *(short *)(*(int *)(puVar1 + 4) + (uint)*puVar1 * 2) + (short)param_2;
    param_2 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 0xc);
  }
  if (param_2 != *(byte *)(param_1 + 0x9f)) {
    *(undefined1 *)(param_1 + 0x9c) = 1;
    *(char *)(param_1 + 0x9f) = (char)param_2;
  }
  return 2;
}







