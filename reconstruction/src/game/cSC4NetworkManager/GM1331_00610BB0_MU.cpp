//@@block 00610BB0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00610BB0; typedef unsigned int undefined4; typedef unsigned long long undefined5_00610BB0;
typedef unsigned long long undefined6_00610BB0; typedef unsigned long long undefined7_00610BB0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00610BB0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00610BB0; typedef unsigned int uint3_00610BB0;
typedef int code(...); typedef long double float10_00610BB0; typedef unsigned short wchar16_00610BB0; typedef int bool32_00610BB0;
typedef unsigned int dword_00610BB0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00610BB0;
typedef struct _iobuf_00610BB0 FILE; typedef int BOOL; typedef struct _tiddata_00610BB0 *_ptiddata_00610BB0; void int3_00610BB0(...);
#define true 1
#define false 0
struct IU_00610BB0 { virtual bool QI(unsigned iid, void **o); virtual int s1(); virtual int Rel(); virtual int s3_00610BB0(); virtual int s4_00610BB0(); virtual int s5_00610BB0(); virtual int s6_00610BB0(); virtual int s7_00610BB0(); virtual char Chk(int f); };
struct IO : IU_00610BB0 { };
struct C61_00610BB0 {
  virtual bool QI(unsigned iid, void **o); virtual int s1(); virtual int s2(); virtual int s3_00610BB0(); virtual int s4_00610BB0(); virtual int s5_00610BB0(); virtual int s6_00610BB0(); virtual int s7_00610BB0(); virtual int s8_00610BB0();
  virtual int s9_00610BB0(); virtual int s10_00610BB0(); virtual int s11_00610BB0(); virtual int s12_00610BB0(); virtual int s13_00610BB0(); virtual int s14_00610BB0();
  virtual void s15(unsigned a, int b);
  virtual int s16_00610BB0(); virtual int s17_00610BB0(); virtual int s18_00610BB0(); virtual int s19_00610BB0(); virtual int s20_00610BB0(); virtual int s21_00610BB0(); virtual int s22_00610BB0(); virtual int s23_00610BB0(); virtual int s24_00610BB0(); virtual int s25_00610BB0(); virtual int s26_00610BB0(); virtual int s27_00610BB0(); virtual int s28_00610BB0(); virtual int s29_00610BB0(); virtual int s30_00610BB0(); virtual int s31_00610BB0();
  virtual char s32(int a);
};
#pragma code_seg(".text$00610BB0")
bool FUN_00610bb0_00610BB0(C61_00610BB0 *p)
{
  IU_00610BB0 *u = 0;
  p->QI(0xa821ef94, (void **)&u);
  if (u->Chk(0x40000) && p->s32(4)) {
    p->s15(0x99ef1145, 0);
  }
  if (u) u->Rel();
  return 1;
}
#pragma code_seg()





