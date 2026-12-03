//@@block 00802F50
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void  FUN_008026c0();
void  FUN_008026d0();
void  FUN_008026e0();
void  FUN_008026f0();
void  FUN_00802700();
int FUN_00802710(...);
int FUN_00802720(...);
void  FUN_00802730();
void  FUN_00802740();
void  FUN_00802750();
void  FUN_00802760();
void  FUN_00802770();
void  FUN_00802780();
void  FUN_00802790();
void  FUN_008027a0();
void  FUN_008027b0();
void  FUN_008027c0();
void __fastcall FUN_008027d0(uint *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
int FUN_00802900(...);
int FUN_00802920(...);
int FUN_00802950(...);
int __fastcall FUN_00802b00(int param_1, int _edx, byte param_2);
void __fastcall FUN_00802b30(int *param_1);
void  FUN_00802b60(int *param_1, int param_2, int *param_3);
int FUN_00802c00(...);
void  FUN_00802cb0(int *param_1, int *param_2, int *param_3);
int *  FUN_00802d20(int param_1, int *param_2, int *param_3);
int FUN_00802db0(...);
void __fastcall FUN_00802f50(int *param_1, int _edx, int *param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_00803060(undefined4 *param_1);
int FUN_008030a0(...);
int FUN_008031f0(...);
int FUN_00803370(...);
int FUN_00804020(...);
int FUN_00804050(...);
undefined4  FUN_00804080();
undefined4 __fastcall FUN_00804090(int *param_1, int _edx, int param_2, int *param_3);
int FUN_00804220(...);
void  FUN_00804270();
void __fastcall FUN_00804400(int param_1, int _edx, float *param_2);
void  FUN_00804570(undefined4 *param_1);
short __fastcall FUN_008045b0(int param_1);
int FUN_00804600(...);
void  FUN_00804680(int param_1, int param_2, undefined4 param_3);
int  FUN_008046b0(int param_1, int param_2, undefined4 param_3);
int  FUN_008046e0(int param_1, int param_2, int param_3);
int *  FUN_00804840(int *param_1, int param_2, int *param_3);
int FUN_008048d0(...);
void  FUN_008049c0(int *param_1, int *param_2);
int FUN_00804a60(...);
int  FUN_00804b20(int param_1, int param_2, int param_3);
int FUN_00804bc0(...);
int FUN_00804c80(...);
void  FUN_00804dc0(int param_1, int param_2, undefined4 param_3);
int FUN_00804df0(...);
void  FUN_00804e70(int *param_1, int *param_2);
int FUN_00804ed0(...);
void  FUN_008050e0(undefined4 *param_1, undefined4 *param_2);
void __fastcall FUN_00805190(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined2 * __fastcall FUN_00805200(undefined2 *param_1, int _edx, undefined2 *param_2);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_004641b0(...);
int FUN_004fbd30(...);
int FUN_00506280(...);
int FUN_0050ba20(...);
int FUN_0050c660(...);
int FUN_0050dcf0(...);
int FUN_00511040(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00614380(...);
int FUN_00614a20(...);
int FUN_00616490(...);
int FUN_00645ca0(...);
int FUN_0064cf40(...);
int FUN_0064d990(...);
int FUN_00676cc0(...);
int FUN_00800ec0(...);
int FUN_00801160(...);
int FUN_00801710(...);
int FUN_00801720(...);
int FUN_00801750(...);
int FUN_00801790(...);
int FUN_008017a0(...);
int FUN_00801aa0(...);
int FUN_00801b40(...);
int FUN_00801b50(...);
int FUN_00801b80(...);
int FUN_00801be0(...);
int FUN_00801f00(...);
int FUN_00801f40(...);
int FUN_00801f80(...);
int FUN_00801fc0(...);
int FUN_00802010(...);
int FUN_008020f0(...);
int FUN_00802130(...);
int FUN_008021f0(...);
int FUN_00802240(...);
int FUN_008022b0(...);
int FUN_008022e0(...);
int FUN_00802330(...);
int FUN_00802450(...);
int FUN_008024a0(...);
int FUN_008024f0(...);
int FUN_008025c0(...);
int FUN_00802620(...);
int FUN_008090e0(...);
int FUN_0080ae60(...);
int FUN_0080ae70(...);
int FUN_0080b320(...);
int FUN_0080b420(...);
int FUN_0080b490(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_00975428(...);
int FUN_0097564d(...);
short FUN_00a6f0b0(...);
extern undefined DAT_00abd578;
extern undefined DAT_00b0e35c;
extern undefined DAT_00b0e360;
extern undefined DAT_00b0e364;
extern undefined DAT_00b4e710;
extern undefined DAT_00b4e714;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abd4e0;
extern undefined PTR_FUN_00abd508;
extern undefined PTR_FUN_00abd554;
extern undefined PTR_FUN_00abd594;
extern undefined PTR_PTR_00aa1f38;

#pragma code_seg(".text$00802F50")
struct O802 { char pad[0x2c]; short rc; };
__forceinline void cons802(O802 **p, O802 *const &v) { if (p) { O802 *e = v; *p = e; if (e) e->rc++; } }
__forceinline O802 **ucopy802(O802 **f, O802 **l, O802 **r) { for (; f != l; ++f, ++r) cons802(r, *f); return r; }
__forceinline O802 **ufill802(O802 **r, uint n, O802 **x) { for (; n > 0; --n, ++r) cons802(r, *x); return r; }
void __fastcall FUN_00802f50(int *param_1, int _edx, int *param_2, int *param_3, undefined4 param_4, uint param_5, char param_6)
{
    uint sz = (uint)((O802 **)param_1[1] - (O802 **)param_1[0]);
    const uint &m = sz < param_5 ? param_5 : sz;
    uint len = m + sz;
    O802 **nb = len ? (O802 **)FUN_0090cf54(len * 4) : 0;
    O802 **cur = ucopy802((O802 **)param_1[0], (O802 **)param_2, nb);
    if (param_5 == 1)
    {
        cons802(cur, *(O802 **)param_3);
        ++cur;
    }
    else
        cur = ufill802(cur, param_5, (O802 **)param_3);
    if (!param_6)
        cur = (O802 **)FUN_0050ba20(param_2, param_1[1], cur, &param_6);
    FUN_00511040(param_1[0], param_1[1], &param_6);
    if (param_1[0])
        FUN_0090cf63(param_1[0]);
    param_1[0] = (int)nb;
    param_1[1] = (int)cur;
    param_1[2] = (int)(nb + len);
}
#pragma code_seg()







