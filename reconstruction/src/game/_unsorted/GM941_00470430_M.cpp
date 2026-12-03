//@@block 00470430
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0046f8d0(int *param_1);
void __fastcall FUN_0046f910(int *param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0046f9d0(int *param_1);
undefined4  FUN_0046fab0(undefined4 param_1);
int FUN_0046fb10(...);
undefined1 __fastcall FUN_0046fd50(int param_1);
void __fastcall FUN_0046fdd0(int param_1, int _edx, int param_2);
uint __fastcall FUN_0046fe00(int param_1, int _edx, uint param_2);
void  FUN_0046fe80(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_0046fec0(int param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_0046ffc0(float *param_1, int _edx, float *param_2);
int * __fastcall FUN_00470010(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
uint __fastcall FUN_00470130(int param_1, int _edx, int *param_2);
void __fastcall FUN_00470250(int param_1, int _edx, char param_2);
undefined1 *  FUN_004702b0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3);
void  FUN_00470330(char *param_1, char *param_2, int param_3);
void  FUN_004703b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_004703f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
char *  FUN_00470430(int param_1, int param_2, char *param_3);
void  FUN_004706e0(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_004707d0(undefined1 *param_1, int param_2);
char *  FUN_004708b0(int param_1, int param_2, char *param_3);
int FUN_00470b50(...);
void __fastcall FUN_00470bc0(undefined1 *param_1);
int FUN_00470ca0(...);
int FUN_00470dc0(...);
int FUN_00470ec0(...);
int FUN_00471070(...);
int FUN_004710a0(...);
undefined4 __fastcall FUN_00471170(int *param_1);
int FUN_004711c0(...);
int FUN_00471290(...);
int FUN_004712e0(...);
int FUN_004713c0(...);
int FUN_004714e0(...);
int FUN_004715e0(...);
int FUN_00471620(...);
int FUN_004717b0(...);
int FUN_00471900(...);
int FUN_00471ba0(...);
int FUN_00408480(...);
int FUN_004089b0(...);
int FUN_0040daf0(...);
int FUN_00417730(...);
int FUN_0046f820(...);
int FUN_0046f860(...);
int FUN_0046fbf0(...);
int FUN_004710d0(...);
int FUN_00474150(...);
int FUN_0049a050(...);
int FUN_005d75d0(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005da580(...);
int FUN_005da8c0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e8980(...);
int FUN_005e8c40(...);
int FUN_005e8c90(...);
int FUN_005e8cd0(...);
int FUN_005e9220(...);
int FUN_005f4250(...);
int FUN_005fd480(...);
int FUN_005fe210(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090eac5(...);
int FUN_0090fe93(...);
int FUN_009130be(...);
extern undefined DAT_00b18ba8;
extern undefined DAT_00b21640;
extern undefined DAT_00b43cec;
extern undefined DAT_00b6289c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a88344;
extern undefined PTR_FUN_00a88358;
extern undefined PTR_FUN_00a883bc;
extern undefined PTR_FUN_00a883d8;
extern undefined PTR_FUN_00a88460;
extern undefined PTR_PTR_00a88308;




















































#pragma code_seg(".text$00470430")
char *  FUN_00470430(int param_1, int param_2, char *param_3)
{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (param_2 - param_1) / 0x38;
  if (iVar3 >= 4) {
    iVar4 = (iVar3 - 4U >> 2) + 1;
    puVar2 = (undefined4 *)(param_1 + 0x18);
    param_1 = param_1 + iVar4 * 0xe0;
    pcVar1 = param_3 + 0x18;
    iVar3 = iVar3 + iVar4 * -4;
    do {
      *param_3 = *param_3 + '\x01';
      *(undefined4 *)(pcVar1 + -0x14) = puVar2[-5];
      *(undefined4 *)(pcVar1 + -0x10) = puVar2[-4];
      *(undefined4 *)(pcVar1 + -0xc) = puVar2[-3];
      *(undefined4 *)(pcVar1 + -8) = puVar2[-2];
      *(undefined4 *)(pcVar1 + -4) = puVar2[-1];
      *(undefined4 *)pcVar1 = *puVar2;
      *(undefined4 *)(pcVar1 + 4) = puVar2[1];
      *(undefined4 *)(pcVar1 + 8) = puVar2[2];
      *(undefined4 *)(pcVar1 + 0xc) = puVar2[3];
      *(undefined4 *)(pcVar1 + 0x10) = puVar2[4];
      *(undefined4 *)(pcVar1 + 0x14) = puVar2[5];
      *(undefined4 *)(pcVar1 + 0x18) = puVar2[6];
      *(undefined4 *)(pcVar1 + 0x1c) = puVar2[7];
      pcVar1[-0x17] = *(char *)((int)puVar2 + -0x17);
      pcVar1[0x20] = pcVar1[0x20] + '\x01';
      *(undefined4 *)(pcVar1 + 0x24) = puVar2[9];
      *(undefined4 *)(pcVar1 + 0x28) = puVar2[10];
      *(undefined4 *)(pcVar1 + 0x2c) = puVar2[0xb];
      *(undefined4 *)(pcVar1 + 0x30) = puVar2[0xc];
      *(undefined4 *)(pcVar1 + 0x34) = puVar2[0xd];
      *(undefined4 *)(pcVar1 + 0x38) = puVar2[0xe];
      *(undefined4 *)(pcVar1 + 0x3c) = puVar2[0xf];
      *(undefined4 *)(pcVar1 + 0x40) = puVar2[0x10];
      *(undefined4 *)(pcVar1 + 0x44) = puVar2[0x11];
      *(undefined4 *)(pcVar1 + 0x48) = puVar2[0x12];
      *(undefined4 *)(pcVar1 + 0x4c) = puVar2[0x13];
      *(undefined4 *)(pcVar1 + 0x50) = puVar2[0x14];
      *(undefined4 *)(pcVar1 + 0x54) = puVar2[0x15];
      pcVar1[0x21] = *(char *)((int)puVar2 + 0x21);
      pcVar1[0x58] = pcVar1[0x58] + '\x01';
      *(undefined4 *)(pcVar1 + 0x5c) = puVar2[0x17];
      *(undefined4 *)(pcVar1 + 0x60) = puVar2[0x18];
      *(undefined4 *)(pcVar1 + 100) = puVar2[0x19];
      *(undefined4 *)(pcVar1 + 0x68) = puVar2[0x1a];
      *(undefined4 *)(pcVar1 + 0x6c) = puVar2[0x1b];
      *(undefined4 *)(pcVar1 + 0x70) = puVar2[0x1c];
      *(undefined4 *)(pcVar1 + 0x74) = puVar2[0x1d];
      *(undefined4 *)(pcVar1 + 0x78) = puVar2[0x1e];
      *(undefined4 *)(pcVar1 + 0x7c) = puVar2[0x1f];
      *(undefined4 *)(pcVar1 + 0x80) = puVar2[0x20];
      *(undefined4 *)(pcVar1 + 0x84) = puVar2[0x21];
      *(undefined4 *)(pcVar1 + 0x88) = puVar2[0x22];
      *(undefined4 *)(pcVar1 + 0x8c) = puVar2[0x23];
      pcVar1[0x59] = *(char *)((int)puVar2 + 0x59);
      pcVar1[0x90] = pcVar1[0x90] + '\x01';
      *(undefined4 *)(pcVar1 + 0x94) = puVar2[0x25];
      *(undefined4 *)(pcVar1 + 0x98) = puVar2[0x26];
      *(undefined4 *)(pcVar1 + 0x9c) = puVar2[0x27];
      *(undefined4 *)(pcVar1 + 0xa0) = puVar2[0x28];
      *(undefined4 *)(pcVar1 + 0xa4) = puVar2[0x29];
      *(undefined4 *)(pcVar1 + 0xa8) = puVar2[0x2a];
      *(undefined4 *)(pcVar1 + 0xac) = puVar2[0x2b];
      *(undefined4 *)(pcVar1 + 0xb0) = puVar2[0x2c];
      *(undefined4 *)(pcVar1 + 0xb4) = puVar2[0x2d];
      *(undefined4 *)(pcVar1 + 0xb8) = puVar2[0x2e];
      *(undefined4 *)(pcVar1 + 0xbc) = puVar2[0x2f];
      *(undefined4 *)(pcVar1 + 0xc0) = puVar2[0x30];
      *(undefined4 *)(pcVar1 + 0xc4) = puVar2[0x31];
      pcVar1[0x91] = *(char *)((int)puVar2 + 0x91);
      puVar2 = puVar2 + 0x38;
      param_3 = param_3 + 0xe0;
      pcVar1 = pcVar1 + 0xe0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (0 < iVar3) {
    pcVar1 = param_3 + 0x18;
    puVar2 = (undefined4 *)(param_1 + 0x18);
    do {
      *param_3 = *param_3 + '\x01';
      *(undefined4 *)(pcVar1 + -0x14) = puVar2[-5];
      *(undefined4 *)(pcVar1 + -0x10) = puVar2[-4];
      *(undefined4 *)(pcVar1 + -0xc) = puVar2[-3];
      *(undefined4 *)(pcVar1 + -8) = puVar2[-2];
      *(undefined4 *)(pcVar1 + -4) = puVar2[-1];
      *(undefined4 *)pcVar1 = *puVar2;
      *(undefined4 *)(pcVar1 + 4) = puVar2[1];
      *(undefined4 *)(pcVar1 + 8) = puVar2[2];
      *(undefined4 *)(pcVar1 + 0xc) = puVar2[3];
      *(undefined4 *)(pcVar1 + 0x10) = puVar2[4];
      *(undefined4 *)(pcVar1 + 0x14) = puVar2[5];
      *(undefined4 *)(pcVar1 + 0x18) = puVar2[6];
      *(undefined4 *)(pcVar1 + 0x1c) = puVar2[7];
      pcVar1[-0x17] = *(char *)((int)puVar2 + -0x17);
      puVar2 = puVar2 + 0xe;
      param_3 = param_3 + 0x38;
      pcVar1 = pcVar1 + 0x38;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return param_3;
}





















