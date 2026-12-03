//@@block 0058A540
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0058a420(int *param_1);
int  FUN_0058a460(int param_1, int param_2, int param_3);
undefined4 *  FUN_0058a4c0(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_0058a540(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_0058a5b0(undefined4 *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_0058a630(int *param_1);
int  FUN_0058a670(undefined4 *param_1);
void __fastcall FUN_0058a700(int *param_1, int _edx, uint param_2, undefined4 param_3);
void __fastcall FUN_0058a770(uint *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0058a880(int *param_1);
undefined4 * __fastcall FUN_0058a8c0(undefined4 *param_1, int _edx, undefined4 *param_2);
int FUN_0058a930(...);
int FUN_0058a980(...);
int FUN_0058ab10(...);
int FUN_0058ac10(...);
int FUN_0058ad50(...);
void __fastcall FUN_0058adc0(int *param_1, int _edx, uint param_2, undefined4 param_3);
void __fastcall FUN_0058ae30(int *param_1, int _edx, uint param_2, undefined4 param_3);
int FUN_0058aea0(...);
int FUN_0058af00(...);
int FUN_0058aff0(...);
int FUN_0058b050(...);
int FUN_0058b180(...);
int FUN_0058b300(...);
void  FUN_0058b330(int param_1, int param_2);
int FUN_0058b3a0(...);
int FUN_0058b4a0(...);
int FUN_0058b500(...);
int FUN_0058b580(...);
int FUN_0058b630(...);
int FUN_0058b8b0(...);
int FUN_00407fa0(...);
int FUN_00408420(...);
int FUN_00408a70(...);
int FUN_0041a920(...);
int FUN_0044d3a0(...);
int FUN_00464430(...);
int FUN_0051c9f0(...);
int FUN_005836a0(...);
int FUN_00583750(...);
int FUN_00586ac0(...);
int FUN_00586bf0(...);
int FUN_00586ef0(...);
int FUN_00587010(...);
int FUN_00587170(...);
int FUN_00587850(...);
int FUN_00587ee0(...);
int FUN_005880c0(...);
int FUN_00588260(...);
int FUN_00588510(...);
int FUN_00588560(...);
int FUN_005885d0(...);
int FUN_00588760(...);
int FUN_005887d0(...);
int FUN_00588850(...);
int FUN_005888a0(...);
int FUN_00588b10(...);
int FUN_00588b70(...);
int FUN_00588bc0(...);
int FUN_00588c10(...);
int FUN_00589100(...);
int FUN_00589490(...);
int FUN_005894c0(...);
int FUN_00589e80(...);
int FUN_00589f90(...);
int FUN_0058a020(...);
int FUN_0058a170(...);
int FUN_0058a2d0(...);
int FUN_0058a300(...);
int FUN_0058a330(...);
int FUN_0058a3b0(...);
int FUN_005ab920(...);
int FUN_005af940(...);
int FUN_005b1660(...);
int FUN_005b1c80(...);
int FUN_005b1cb0(...);
int FUN_005db590(...);
int FUN_005e55e0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009dd1d0(...);

struct S408a70_58a540 { void FUN_00408a70(undefined4, undefined4, void*); };
#pragma code_seg(".text$0058A540")
undefined4 *  FUN_0058a540(undefined4 *param_1, int param_2, undefined4 *param_3)
{
    int iVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    undefined4 *puVar4;
    iVar1 = param_2 - (int)param_1 >> 4;
    if (0 < iVar1)
    {
        puVar4 = param_3 + 1;
        puVar3 = param_1 + 1;
        puVar2 = param_3;
        param_3 = (undefined4 *)iVar1;
        do
        {
            *puVar2 = *param_1;
            if (puVar3 != puVar4)
            {
                ((S408a70_58a540*)puVar4)->FUN_00408a70(*puVar3,puVar3[1],&param_3);
            }
            param_1 = param_1 + 4;
            puVar3 = puVar3 + 4;
            puVar2 = puVar2 + 4;
            puVar4 = puVar4 + 4;
            param_3 = (undefined4 *)((int)param_3 + -1);
        }
        while (param_3 != (undefined4 *)0x0);
        return puVar2;
    }
    return param_3;
}
#pragma code_seg()





