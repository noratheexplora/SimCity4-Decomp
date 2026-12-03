typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf_0062EA20 FILE; typedef int BOOL; typedef struct _tiddata_0062EA20 *_ptiddata; void int3(...);
#define true 1
#define false 0
void FUN_0062dbd0(float *first, int hole, int top, int a, int b);
#pragma code_seg(".text$0062EA20")
void FUN_0062ea20(float *first, int hole, int len, int a, int b)
{
  int top = hole;
  int child = hole * 2 + 2;
  while (child < len) {
    if (first[child] < first[child - 1]) child--;
    first[hole] = first[child];
    hole = child;
    child = child * 2 + 2;
  }
  if (child == len) {
    first[hole] = first[child - 1];
    hole = child - 1;
  }
  FUN_0062dbd0(first, hole, top, a, b);
}
#pragma code_seg()
