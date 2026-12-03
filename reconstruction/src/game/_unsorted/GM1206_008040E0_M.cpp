//@@block 008040E0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
#define true 1
#define false 0
void *FUN_00801b00(unsigned n);
struct Q { int *p; int v; };
struct L84 {
  virtual void s0(); virtual void AddRef(); virtual void Release();
  char pad[0x1c]; Q *f20;
  L84 *Ctor_00802950(int k);
  void SetModel(struct C84 *m);
};
struct C84 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual char Do(int a, void *b);
  bool Run(int a, int *out);
};
void FUN_00801c40(C84 *t);
#pragma code_seg(".text$008040E0")
bool C84::Run(int a, int *out)
{
    void *p = FUN_00801b00(0xa4);
    L84 *l;
    if (p)
    {
        l = ((L84 *)p)->Ctor_00802950(1);
    }
    else
    {
        l = 0;
    }
    l->AddRef();
    void * a_13 = (char *)l + 4;
    if (Do(a, a_13))
    {
        l->SetModel(this);
        *out = (int)l + 0x20 + *(int *)((char *)l->f20 + 4);
        return true;
    }
    l->Release();
    return false;
}
#pragma code_seg()




