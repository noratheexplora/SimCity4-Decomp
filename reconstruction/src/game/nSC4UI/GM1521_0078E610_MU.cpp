//@@block 0078E610
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0078E610; typedef unsigned int undefined4; typedef unsigned long long undefined5_0078E610;
typedef unsigned long long undefined6_0078E610; typedef unsigned long long undefined7_0078E610; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0078E610; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0078E610; typedef unsigned int uint3_0078E610;
typedef int code(...); typedef long double float10_0078E610; typedef unsigned short wchar16_0078E610; typedef int bool32_0078E610;
typedef unsigned int dword_0078E610; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0078E610;
typedef struct _iobuf_0078E610 FILE; typedef long BOOL; typedef struct _tiddata_0078E610 *_ptiddata_0078E610; void int3_0078E610(...);
#define true 1
#define false 0
struct VO_0078E610 { virtual int s0_0078E610(); };
#define S4(n) virtual int s##n();
struct Obj_0078E610 {
  virtual int s0_0078E610(); virtual int s1(); virtual int s2(); virtual int s3_0078E610(); virtual int s4_0078E610(); virtual int s5_0078E610(); virtual int s6_0078E610(); virtual int s7_0078E610(); virtual int s8_0078E610(); virtual int s9_0078E610();
  virtual int s10_0078E610(); virtual int s11_0078E610(); virtual int s12_0078E610(); virtual int s13_0078E610(); virtual int s14_0078E610(); virtual int s15_0078E610(); virtual int s16_0078E610(); virtual int s17_0078E610(); virtual int s18_0078E610(); virtual int s19_0078E610();
  virtual int s20_0078E610(); virtual int s21_0078E610(); virtual int s22_0078E610(); virtual int s23_0078E610(); virtual int s24_0078E610(); virtual int s25_0078E610(); virtual int s26_0078E610(); virtual int s27_0078E610(); virtual int s28_0078E610(); virtual int s29_0078E610();
  virtual int s30_0078E610(); virtual int s31_0078E610(); virtual int s32_0078E610(); virtual int s33_0078E610(); virtual int s34_0078E610(); virtual int s35_0078E610(); virtual int s36_0078E610(); virtual int s37_0078E610(); virtual int s38_0078E610(); virtual int s39_0078E610();
  virtual int s40_0078E610(); virtual int s41_0078E610(); virtual int s42_0078E610(); virtual int s43_0078E610(); virtual int s44_0078E610(); virtual int s45_0078E610(); virtual int s46_0078E610(); virtual int s47_0078E610(); virtual int s48_0078E610(); virtual int s49_0078E610();
  virtual int s50_0078E610(); virtual int s51_0078E610(); virtual int s52_0078E610(); virtual int s53_0078E610(); virtual int s54_0078E610(); virtual int s55_0078E610(); virtual int s56_0078E610(); virtual int s57_0078E610(); virtual int s58_0078E610(); virtual int s59_0078E610();
  virtual int s60_0078E610(); virtual int s61_0078E610(); virtual int s62_0078E610();
  virtual Obj_0078E610* Get();
};
struct Nd_0078E610 { int color; Nd_0078E610 *parent; Nd_0078E610 *left; Nd_0078E610 *right; Obj_0078E610 *val; };
struct Tr_0078E610 { Nd_0078E610 *head; };
inline Nd_0078E610 *NdNext_0078E610(Nd_0078E610 *x)
{
    if (x->right != 0)
    {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    }
    else
    {
        Nd_0078E610 *y = x->parent;
        while (x == y->right)
        {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
char __cdecl FUN_0078db20_0078E610(Obj_0078E610 *w, unsigned id, int f, Obj_0078E610 *t);
#pragma code_seg(".text$0078E610")
bool FUN_0078e610_0078E610(Tr_0078E610 &s, Obj_0078E610 *t)
{
    for (Nd_0078E610 *it = s.head->left; it != s.head; it = NdNext_0078E610(it))
        FUN_0078db20_0078E610(it->val->Get(), 0xaaaa, 0, t);
    return true;
}
#pragma code_seg()



