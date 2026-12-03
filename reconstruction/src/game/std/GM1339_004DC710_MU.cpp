//@@block 004DC710
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_004DC710; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_004DC710;
bool  FUN_004dc380_004DC710(char *param_1, char *param_2);
void  FUN_004dc3b0_004DC710(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_004dc3f0_004DC710(undefined4 *param_1, int param_2, undefined4 *param_3);
int __fastcall FUN_004dc430_004DC710(int *param_1);
int FUN_004dc460_004DC710(...);
void  FUN_004dc710_004DC710(int *param_1, int *param_2, int *param_3, int *param_4);
int __fastcall FUN_004dc740_004DC710(int param_1, int _edx, int param_2, int param_3);
int __fastcall FUN_004dc760_004DC710(int *param_1, int _edx, char *param_2);
bool __fastcall FUN_004dc7a0_004DC710(int param_1, int _edx, int *param_2);
int FUN_004dcb40_004DC710(...);
int FUN_004dcc10_004DC710(...);
int FUN_004dcc30_004DC710(...);
int FUN_004dcc70_004DC710(...);
int FUN_004dcd90_004DC710(...);
int FUN_004dce50_004DC710(...);
int FUN_004dcf60_004DC710(...);
int FUN_004dd050_004DC710(...);
int FUN_004dd3e0_004DC710(...);
char * __fastcall FUN_004de0c0_004DC710(undefined4 *param_1, int _edx, char *param_2);
int FUN_004de170_004DC710(...);
int FUN_004de2e0_004DC710(...);
undefined1  FUN_004de3c0_004DC710(int param_1, char param_2);
int FUN_004de460_004DC710(...);
int __fastcall FUN_004de4b0_004DC710(int param_1);
int __fastcall FUN_004de4e0_004DC710(int *param_1);
undefined1 __fastcall FUN_004de530_004DC710(int param_1);
undefined1 __fastcall FUN_004de540_004DC710(int param_1);
int __fastcall FUN_004de560_004DC710(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_004de5b0_004DC710(int param_1);
void __fastcall FUN_004de5d0_004DC710(int param_1, int _edx, uint param_2);
void  FUN_004de600_004DC710(char param_1);
undefined4 __fastcall FUN_004de630_004DC710(int param_1);
undefined4 __fastcall FUN_004de690_004DC710(int param_1);
void  FUN_004de6e0_004DC710(int param_1);
void __fastcall FUN_004de720_004DC710(int *param_1);
void __fastcall FUN_004de760_004DC710(int *param_1);
int * __fastcall FUN_004de7b0_004DC710(int *param_1);
int FUN_004de7f0_004DC710(...);
int FUN_004de8b0_004DC710(...);
int FUN_004de910_004DC710(...);
int FUN_004089b0_004DC710(...);
int FUN_0040d5e0_004DC710(...);
int FUN_00441a60_004DC710(...);
int FUN_004dc6d0_004DC710(...);
int FUN_004dd140_004DC710(...);
int FUN_004de330_004DC710(...);
int FUN_005d99a0_004DC710(...);
int FUN_005e55e0_004DC710(...);
int FUN_005e5620_004DC710(...);
int FUN_005fd3c0_004DC710(...);
int FUN_006809e0_004DC710(...);
int FUN_0090cf54_004DC710(...);
int FUN_0090cf63_004DC710(...);
int FUN_009133ab_004DC710(...);
int FUN_00913409_004DC710(...);
int FUN_00913a5c_004DC710(...);
int FUN_00919e96_004DC710(...);
int FUN_0091a1a6_004DC710(...);
int FUN_0091a225_004DC710(...);
int FUN_009d4714_004DC710(...);
int FUN_009eef04_004DC710(...);
int FUN_00a6ef20_004DC710(...);
extern undefined DAT_00b21934_004DC710;
extern undefined DAT_00b43c94_004DC710;
extern undefined DAT_00b43ca8_004DC710;
extern undefined DAT_00b43ccc_004DC710;
extern undefined DAT_00b43cd8_004DC710;
extern undefined DAT_00b43cec_004DC710;
extern undefined DAT_00b43cf4_004DC710;
extern undefined DAT_00b43d08_004DC710;
extern undefined DAT_00b43d0c_004DC710;
extern undefined DAT_00b43d64_004DC710;
extern undefined DAT_00b43d68_004DC710;
extern undefined DAT_00b43d9c_004DC710;
extern undefined PTR_FUN_00a80810_004DC710;
extern undefined PTR_FUN_00a86364_004DC710;
extern undefined PTR_FUN_00a87934_004DC710;
extern undefined PTR_FUN_00a87950_004DC710;
extern undefined PTR_FUN_00a92d40_004DC710;
extern undefined PTR_FUN_00a92dd8_004DC710;
extern undefined PTR_FUN_00a92df0_004DC710;
extern undefined PTR_FUN_00a92e00_004DC710;
extern undefined PTR_PTR_00a80784_004DC710;
extern undefined PTR_PTR_00a81174_004DC710;

struct N_004DC710_004DC710 { N_004DC710_004DC710 *next; N_004DC710_004DC710 *prev; int v; };
struct It_004DC710_004DC710 { N_004DC710_004DC710 *p; It_004DC710_004DC710(N_004DC710_004DC710 *q) : p(q) {} };
#pragma code_seg(".text$004DC710")
It_004DC710_004DC710 FUN_004dc710_004DC710(N_004DC710_004DC710 *first, N_004DC710_004DC710 *last, const int &val)
{
    while (first != last && !(first->v == val))
        first = first->next;
    return It_004DC710_004DC710(first);
}
#pragma code_seg()







