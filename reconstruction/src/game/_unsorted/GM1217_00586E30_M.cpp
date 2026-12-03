//@@block 00586E30
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int *  FUN_00586bb0(int *param_1, int param_2, int *param_3);
int *  FUN_00586bf0(int *param_1, int *param_2, int *param_3);
int *  FUN_00586c30(int *param_1, int param_2, int *param_3);
int *  FUN_00586c70(int *param_1, int *param_2, int *param_3);
int *  FUN_00586cb0(int *param_1, int param_2, int *param_3);
int *  FUN_00586cf0(int param_1, int *param_2, int *param_3);
int *  FUN_00586d50(int *param_1, int param_2, int *param_3);
int *  FUN_00586dc0(int *param_1, int param_2, int *param_3);
int *  FUN_00586e30(int param_1, int *param_2, int *param_3);
int *  FUN_00586e90(int param_1, int *param_2, int *param_3);
int FUN_00586ef0(...);
int FUN_00587010(...);
void  FUN_00587140(int *param_1, int *param_2);
int FUN_00587170(...);
void __fastcall FUN_00587230(int param_1, int _edx, int *param_2);
void __fastcall FUN_005877d0(int *param_1);
void __fastcall FUN_00587810(int *param_1);
void __fastcall FUN_00587850(int *param_1);
undefined4 * __fastcall FUN_00587890(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_00587920(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 *  FUN_00587960(undefined4 *param_1, int param_2, undefined4 *param_3);
int  FUN_005879c0(int param_1, int param_2, int param_3);
int FUN_00587a00(...);
int FUN_00587ba0(...);
int FUN_00587d40(...);
void  FUN_00587ee0(int param_1, int param_2);
void __fastcall FUN_00587f20(int param_1);
undefined4 * __fastcall FUN_00587f30(undefined4 *param_1);
undefined4 * __fastcall FUN_00588080(undefined4 *param_1, int _edx, undefined4 *param_2);
int FUN_005880c0(...);
int FUN_00588190(...);
int FUN_00588260(...);
void  FUN_00588360(int param_1, int param_2, undefined4 param_3);
undefined4 *  FUN_005883c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_00588420(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
int  FUN_00588480(int param_1, int param_2, int param_3);
void  FUN_005884d0(int param_1, int param_2, int param_3);
undefined4 *  FUN_00588560(undefined4 *param_1, int param_2, undefined4 *param_3);
int  FUN_005885d0(int param_1, int param_2, int param_3);
int  FUN_00588630(int param_1, int param_2, int param_3);
int FUN_00464430(...);
int FUN_00464760(...);
int FUN_004b0390(...);
int FUN_0050bcb0(...);
int FUN_0050c540(...);
int FUN_0051c950(...);
int FUN_0051c9b0(...);
int FUN_005833f0(...);
int FUN_00586b00(...);
int FUN_00586b70(...);
int FUN_005af940(...);
int FUN_005b1c80(...);
int FUN_00676cc0(...);
int FUN_0079fa90(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00a829b0;
extern undefined PTR_FUN_00a82a20;

struct RC586 { void AddRef(); void Release(); };
#pragma code_seg(".text$00586E30")
int *  FUN_00586e30(int param_1, int *param_2, int *param_3)
{
    int iVar1;
    int iVar2;
    int *piVar3;
    iVar2 = (int)param_2 - param_1 >> 2;
    piVar3 = param_2;
    if (iVar2 > 0)
    {
        param_2 = (int *)iVar2;
        do
        {
            piVar3 = piVar3 + -1;
            param_3 = param_3 + -1;
            if (piVar3 != param_3)
            {
                iVar2 = *piVar3;
                iVar1 = *param_3;
                if (iVar2 != iVar1)
                {
                    if (iVar2 != 0)
                    {
                        ((RC586*)iVar2)->AddRef();
                    }
                    *param_3 = iVar2;
                    if (iVar1 != 0)
                    {
                        ((RC586*)iVar1)->Release();
                    }
                }
            }
            param_2 = (int *)((int)param_2 + -1);
        }
        while (param_2 != (int *)0x0);
        return param_3;
    }
    else
    {
        return param_3;
    }
}
#pragma code_seg()




