//@@block 005BD670
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005BD670; typedef unsigned int undefined4; typedef unsigned long long undefined5_005BD670;
typedef unsigned long long undefined6_005BD670; typedef unsigned long long undefined7_005BD670; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005BD670; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005BD670; typedef unsigned int uint3_005BD670;
typedef int code(...); typedef long double float10_005BD670; typedef unsigned short wchar16_005BD670; typedef int bool32_005BD670;
typedef unsigned int dword_005BD670; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005BD670;
typedef struct _iobuf_005BD670 FILE; typedef int BOOL; typedef struct _tiddata_005BD670 *_ptiddata_005BD670; void int3_005BD670(...);
#define true 1
#define false 0
struct El_005BD670 { int a, b, c, d, e; };
struct Vec_005BD670 { El_005BD670 *begin; El_005BD670 *end; };
struct C5B_005BD670 {
  virtual int s0_005BD670(); virtual int s1(); virtual int s2(); virtual int s3_005BD670(); virtual int s4_005BD670(); virtual int s5_005BD670(); virtual int s6_005BD670(); virtual int s7_005BD670(); virtual int s8_005BD670();
  virtual void Reserve(unsigned n);
  virtual int s10_005BD670(); virtual int s11_005BD670(); virtual int s12_005BD670(); virtual int s13_005BD670();
  virtual void Add(int v);
};
void FUN_005da520_005BD670(C5B_005BD670 *t, El_005BD670 *e);
#pragma code_seg(".text$005BD670")
C5B_005BD670 * FUN_005bd670_005BD670(C5B_005BD670 *self, Vec_005BD670 *v)
{
    unsigned n = v->end - v->begin;
    self->Reserve(n);
    for (unsigned i = 0; i < n; i++) {
        El_005BD670 *el = &v->begin[i];
        FUN_005da520_005BD670(self, el);
        self->Add(el->c);
    }
    return self;
}
#pragma code_seg()






