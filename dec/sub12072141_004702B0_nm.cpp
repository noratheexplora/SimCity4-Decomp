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

#pragma code_seg(".text$004702B0")
undefined1 *  FUN_004702b0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
    undefined4 *puVar1;
    undefined4 *puVar2;
    if (param_1 != param_2)
    {
        undefined4 * c_118 = *(undefined4 * *)&puVar2;
        puVar2 = (undefined4 *)(param_3 + 0x20);
        puVar1 = (undefined4 *)(param_1 + 0x20);
        do
        {
            if (param_3 != (undefined1 *)0x0)
            {
                *param_3 = *param_1;
                puVar2[-7] = puVar1[-7];
                puVar2[-6] = puVar1[-6];
                puVar2[-5] = puVar1[-5];
                puVar2[-4] = puVar1[-4];
                puVar2[-3] = puVar1[-3];
                puVar2[-2] = puVar1[-2];
                puVar2[-1] = puVar1[-1];
                *puVar2 = *puVar1;
                puVar2[1] = puVar1[1];
            }
            param_1 = param_1 + 0x28;
            puVar1 = puVar1 + 10;
            param_3 = param_3 + 0x28;
            puVar2 = puVar2 + 10;
        }
        while (param_1 != param_2);
    }
    return param_3;
}
#pragma code_seg()

// submitted: devol-tool; model none (volatile removed by script)
// improves: 004702B0
// cleaner: volatile removed (automatic)
