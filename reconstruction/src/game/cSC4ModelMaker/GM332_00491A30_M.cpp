typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf_00491A30 FILE; typedef int BOOL; typedef struct _tiddata_00491A30 *_ptiddata; void int3(...);
#define true 1
#define false 0
char FUN_004965f0(int a);
struct S91_00491A30 {
  bool M_00490C70(int a, int b, int c, int d);
  void M_00491230(int a, int b, int c);
  bool Run(int a, int b, int c, int d);
};
#pragma code_seg(".text$00491A30")
bool S91_00491A30::Run(int a, int b, int c, int d) {
  if (FUN_004965f0(a)) {
    if (M_00490C70(a, b, c, d)) { M_00491230(a, b, c); }
  }
  return true;
}
#pragma code_seg()
