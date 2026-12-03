typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf_005F9790 FILE; typedef int BOOL; typedef struct _tiddata_005F9790 *_ptiddata; void int3(...);
#define true 1
#define false 0
extern "C" __declspec(dllimport) int __stdcall DefWindowProcA(int, unsigned, unsigned, int);
struct IU_005F9790 { virtual bool QI(unsigned iid, void **o); virtual int s1(); virtual int Rel(); virtual int s3(); virtual int GetWnd(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); };
struct IM_005F9790 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8();
  virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20();
  virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual IU_005F9790 *Get(); };
IM_005F9790 *FUN_00913c46();
#pragma code_seg(".text$005F9790")
char FUN_005f9790()
{
  char r = 0;
  IM_005F9790 *m = FUN_00913c46();
  if (m != 0) {
    IU_005F9790 *u = m->Get();
    if (u != 0) {
      IU_005F9790 *q = 0;
      if (u->QI(0xe46397db, (void **)&q)) {
        int w = q->GetWnd();
        if (w != 0) DefWindowProcA(w, 0x112, 0xf020, 0);
        r = 1;
      }
      if (q != 0) q->Rel();
    }
  }
  return r;
}
#pragma code_seg()
