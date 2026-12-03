//@@block 004708B0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_004708B0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_004708B0;
void __fastcall FUN_0046f8d0_004708B0(int *param_1);
void __fastcall FUN_0046f910_004708B0(int *param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0046f9d0_004708B0(int *param_1);
undefined4  FUN_0046fab0_004708B0(undefined4 param_1);
int FUN_0046fb10_004708B0(...);
undefined1 __fastcall FUN_0046fd50_004708B0(int param_1);
void __fastcall FUN_0046fdd0_004708B0(int param_1, int _edx, int param_2);
uint __fastcall FUN_0046fe00_004708B0(int param_1, int _edx, uint param_2);
void  FUN_0046fe80_004708B0(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_0046fec0_004708B0(int param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_0046ffc0_004708B0(float *param_1, bool _edx, float *param_2);
int * __fastcall FUN_00470010_004708B0(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
uint __fastcall FUN_00470130_004708B0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00470250_004708B0(int param_1, int _edx, char param_2);
undefined1 *  FUN_004702b0_004708B0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3);
void  FUN_00470330_004708B0(char *param_1, char *param_2, int param_3);
int  FUN_004703b0_004708B0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_004703f0_004708B0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
char *  FUN_00470430_004708B0(int param_1, int param_2, char *param_3);
void  FUN_004706e0_004708B0(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_004707d0_004708B0(undefined1 *param_1, int param_2);
char *  FUN_004708b0_004708B0(int param_1, int param_2, char *param_3);
int FUN_00470b50_004708B0(...);
void __fastcall FUN_00470bc0_004708B0(undefined1 *param_1);
int FUN_00470ca0_004708B0(...);
int FUN_00470dc0_004708B0(...);
int FUN_00470ec0_004708B0(...);
int FUN_00471070_004708B0(...);
int FUN_004710a0_004708B0(...);
undefined4 __fastcall FUN_00471170_004708B0(int *param_1);
int FUN_004711c0_004708B0(...);
int FUN_00471290_004708B0(...);
int FUN_004712e0_004708B0(...);
int FUN_004713c0_004708B0(...);
int FUN_004714e0_004708B0(...);
int FUN_004715e0_004708B0(...);
int FUN_00471620_004708B0(...);
int FUN_004717b0_004708B0(...);
int FUN_00471900_004708B0(...);
int FUN_00471ba0_004708B0(...);
int FUN_00408480_004708B0(...);
int FUN_004089b0_004708B0(...);
int FUN_0040daf0_004708B0(...);
int FUN_00417730_004708B0(...);
int FUN_0046f820_004708B0(...);
int FUN_0046f860_004708B0(...);
int FUN_0046fbf0_004708B0(...);
int FUN_004710d0_004708B0(...);
int FUN_00474150_004708B0(...);
int FUN_0049a050_004708B0(...);
int FUN_005d75d0_004708B0(...);
int FUN_005d99a0_004708B0(...);
int FUN_005d9fd0_004708B0(...);
int FUN_005da580_004708B0(...);
int FUN_005da8c0_004708B0(...);
int FUN_005e55e0_004708B0(...);
int FUN_005e5620_004708B0(...);
int FUN_005e8980_004708B0(...);
int FUN_005e8c40_004708B0(...);
int FUN_005e8c90_004708B0(...);
int FUN_005e8cd0_004708B0(...);
int FUN_005e9220_004708B0(...);
int FUN_005f4250_004708B0(...);
int FUN_005fd480_004708B0(...);
int FUN_005fe210_004708B0(...);
int FUN_0090cf54_004708B0(...);
int FUN_0090cf63_004708B0(...);
int FUN_0090eac5_004708B0(...);
int FUN_0090fe93_004708B0(...);
int FUN_009130be_004708B0(...);
extern undefined DAT_00b18ba8_004708B0;
extern undefined DAT_00b21640_004708B0;
extern undefined DAT_00b43cec_004708B0;
extern undefined DAT_00b6289c_004708B0;
extern undefined PTR_FUN_00a80810_004708B0;
extern undefined PTR_FUN_00a88344_004708B0;
extern undefined PTR_FUN_00a88358_004708B0;
extern undefined PTR_FUN_00a883bc_004708B0;
extern undefined PTR_FUN_00a883d8_004708B0;
extern undefined PTR_FUN_00a88460_004708B0;
extern undefined PTR_PTR_00a88308_004708B0;

#pragma code_seg(".text$004708B0")
char *  FUN_004708b0_004708B0(int param_1, int param_2, char *param_3)
{
    char *pcVar1;
    {
        undefined4 *puVar3;
        char *pcVar2;
        int iVar4;
        iVar4 = (param_2 - param_1) / 0x38;
        if (iVar4 >= 4)
        {
            unsigned iVar5;
            iVar5 = (iVar4 - 4U >> 2) + 1;
            pcVar2 = param_3 + -0x20;
            puVar3 = (undefined4 *)(param_2 + -0x20);
            param_3 = param_3 + iVar5 * -0xe0;
            param_2 = param_2 + iVar5 * -0xe0;
            iVar4 = iVar4 + iVar5 * -4;
            do
            {
                pcVar2[-0x18] = pcVar2[-0x18] + '\x01';
                *(undefined4 *)(pcVar2 + -0x14) = puVar3[-5];
                *(undefined4 *)(pcVar2 + -0x10) = puVar3[-4];
                *(undefined4 *)(pcVar2 + -0xc) = puVar3[-3];
                *(undefined4 *)(pcVar2 + -8) = puVar3[-2];
                *(undefined4 *)(pcVar2 + -4) = puVar3[-1];
                *(undefined4 *)pcVar2 = *puVar3;
                *(undefined4 *)(pcVar2 + 4) = puVar3[1];
                *(undefined4 *)(pcVar2 + 8) = puVar3[2];
                *(undefined4 *)(pcVar2 + 0xc) = puVar3[3];
                *(undefined4 *)(pcVar2 + 0x10) = puVar3[4];
                *(undefined4 *)(pcVar2 + 0x14) = puVar3[5];
                *(undefined4 *)(pcVar2 + 0x18) = puVar3[6];
                {
                    *(undefined4 *)(pcVar2 + 0x1c) = puVar3[7];
                }
                pcVar2[-0x17] = *(char *)((int)puVar3 + -0x17);
                pcVar2[-0x50] = pcVar2[-0x50] + '\x01';
                *(undefined4 *)(pcVar2 + -0x4c) = puVar3[-0x13];
                *(undefined4 *)(pcVar2 + -0x48) = puVar3[-0x12];
                *(undefined4 *)(pcVar2 + -0x44) = puVar3[-0x11];
                *(undefined4 *)(pcVar2 + -0x40) = puVar3[-0x10];
                *(undefined4 *)(pcVar2 + -0x3c) = puVar3[-0xf];
                *(undefined4 *)(pcVar2 + -0x38) = puVar3[-0xe];
                *(undefined4 *)(pcVar2 + -0x34) = puVar3[-0xd];
                *(undefined4 *)(pcVar2 + -0x30) = puVar3[-0xc];
                *(undefined4 *)(pcVar2 + -0x2c) = puVar3[-0xb];
                *(undefined4 *)(pcVar2 + -0x28) = puVar3[-10];
                *(undefined4 *)(pcVar2 + -0x24) = puVar3[-9];
                *(undefined4 *)(pcVar2 + -0x20) = puVar3[-8];
                *(undefined4 *)(pcVar2 + -0x1c) = puVar3[-7];
                pcVar2[-0x4f] = *(char *)((int)puVar3 + -0x4f);
                pcVar2[-0x88] = pcVar2[-0x88] + '\x01';
                *(undefined4 *)(pcVar2 + -0x84) = puVar3[-0x21];
                *(undefined4 *)(pcVar2 + -0x80) = puVar3[-0x20];
                *(undefined4 *)(pcVar2 + -0x7c) = puVar3[-0x1f];
                *(undefined4 *)(pcVar2 + -0x78) = puVar3[-0x1e];
                *(undefined4 *)(pcVar2 + -0x74) = puVar3[-0x1d];
                *(undefined4 *)(pcVar2 + -0x70) = puVar3[-0x1c];
                *(undefined4 *)(pcVar2 + -0x6c) = puVar3[-0x1b];
                *(undefined4 *)(pcVar2 + -0x68) = puVar3[-0x1a];
                *(undefined4 *)(pcVar2 + -100) = puVar3[-0x19];
                *(undefined4 *)(pcVar2 + -0x60) = puVar3[-0x18];
                *(undefined4 *)(pcVar2 + -0x5c) = puVar3[-0x17];
                *(undefined4 *)(pcVar2 + -0x58) = puVar3[-0x16];
                *(undefined4 *)(pcVar2 + -0x54) = puVar3[-0x15];
                pcVar2[-0x87] = *(char *)((int)puVar3 + -0x87);
                pcVar2[-0xc0] = pcVar2[-0xc0] + '\x01';
                *(undefined4 *)(pcVar2 + -0xbc) = puVar3[-0x2f];
                *(undefined4 *)(pcVar2 + -0xb8) = puVar3[-0x2e];
                *(undefined4 *)(pcVar2 + -0xb4) = puVar3[-0x2d];
                {
                    undefined4 * c_55 = puVar3;
                    *(undefined4 *)(pcVar2 + -0xb0) = c_55[-0x2c];
                }
                *(undefined4 *)(pcVar2 + -0xac) = puVar3[-0x2b];
                *(undefined4 *)(pcVar2 + -0xa8) = puVar3[-0x2a];
                *(undefined4 *)(pcVar2 + -0xa4) = puVar3[-0x29];
                *(undefined4 *)(pcVar2 + -0xa0) = puVar3[-0x28];
                *(undefined4 *)(pcVar2 + -0x9c) = puVar3[-0x27];
                *(undefined4 *)(pcVar2 + -0x98) = puVar3[-0x26];
                *(undefined4 *)(pcVar2 + -0x94) = puVar3[-0x25];
                *(undefined4 *)(pcVar2 + -0x90) = puVar3[-0x24];
                *(undefined4 *)(pcVar2 + -0x8c) = puVar3[-0x23];
                pcVar2[-0xbf] = *(char *)((int)puVar3 + -0xbf);
                puVar3 = puVar3 + -0x38;
                pcVar2 = pcVar2 + -0xe0;
                iVar5 = iVar5 + -1;
            }
            while (iVar5 != 0);
        }
        if (0 < iVar4)
        {
            pcVar2 = param_3 + 0x18;
            puVar3 = (undefined4 *)(param_2 + 0x18);
            do
            {
                pcVar2 = pcVar2 + -0x38;
                puVar3 = puVar3 + -0xe;
                param_3 = param_3 + -0x38;
                *param_3 = *param_3 + 1;
                iVar4 = iVar4 + -1;
                *(undefined4 *)(pcVar2 + -0x14) = puVar3[-5];
                *(undefined4 *)(pcVar2 + -0x10) = puVar3[-4];
                *(undefined4 *)(pcVar2 + -0xc) = puVar3[-3];
                undefined4 * c_79 = puVar3;
                *(undefined4 *)(pcVar2 + -8) = c_79[-2];
                *(undefined4 *)(pcVar2 + -4) = puVar3[-1];
                *(undefined4 *)pcVar2 = *puVar3;
                *(undefined4 *)(pcVar2 + 4) = puVar3[1];
                *(undefined4 *)(pcVar2 + 8) = puVar3[2];
                *(undefined4 *)(pcVar2 + 0xc) = puVar3[3];
                *(undefined4 *)(pcVar2 + 0x10) = puVar3[4];
                *(undefined4 *)(pcVar2 + 0x14) = puVar3[5];
                *(undefined4 *)(pcVar2 + 0x18) = puVar3[6];
                *(undefined4 *)(pcVar2 + 0x1c) = puVar3[7];
                pcVar2[-0x17] = *(char *)((int)puVar3 + -0x17);
            }
            while (iVar4 != 0);
        }
    }
    return param_3;
}
#pragma code_seg()


