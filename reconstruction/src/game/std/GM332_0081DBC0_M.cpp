typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf_0081DBC0 FILE; typedef int BOOL; typedef struct _tiddata_0081DBC0 *_ptiddata; void int3(...);
#define true 1
#define false 0
struct Sub_0081DBC0 { void M_004089b0(int a, int b, int c, int *d); };
struct T3_0081DBC0 { int a, b, c; };
struct C81_0081DBC0 {
  int vt; Sub_0081DBC0 s; int pad[2]; int f10; T3_0081DBC0 t;
  C81_0081DBC0(int *src, const T3_0081DBC0 *p3);
};
extern undefined4 PTR_FUN_00a80810[];
#pragma code_seg(".text$0081DBC0")
C81_0081DBC0::C81_0081DBC0(int *src, const T3_0081DBC0 *p3) {
  int iVar1;
  if (src != 0) { iVar1 = (int)src + 4; } else { iVar1 = 0; }
  s.M_004089b0(iVar1, 0, -1, (int *)&src);
  vt = (int)PTR_FUN_00a80810;
  f10 = 0;
  t = *p3;
}
#pragma code_seg()
