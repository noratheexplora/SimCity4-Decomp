//@@block 005C0DC0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005C0DC0; typedef unsigned int undefined4; typedef unsigned long long undefined5_005C0DC0;
typedef unsigned long long undefined6_005C0DC0; typedef unsigned long long undefined7_005C0DC0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005C0DC0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005C0DC0; typedef unsigned int uint3_005C0DC0;
typedef int code(...); typedef long double float10_005C0DC0; typedef unsigned short wchar16_005C0DC0; typedef int bool32_005C0DC0;
typedef unsigned int dword_005C0DC0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005C0DC0;
typedef struct _iobuf_005C0DC0 FILE; typedef int BOOL; typedef struct _tiddata_005C0DC0 *_ptiddata_005C0DC0; void int3_005C0DC0(...);
#define true 1
#define false 0
extern "C" __declspec(dllimport) int __stdcall FindCloseChangeNotification_005C0DC0(void *);
extern "C" __declspec(dllimport) int __stdcall CloseHandle_005C0DC0(void *);
struct IV_005C0DC0 { virtual int s0_005C0DC0(); virtual void Lock(); virtual void Unlock(); };
struct Inner_005C0DC0 { char flag; char pad[0xf]; IV_005C0DC0 iv; char pad2[4]; void *h18; void *h1c; };
struct C5C_005C0DC0;
struct Outer_005C0DC0 { char pad[0x1c]; IV_005C0DC0 *p1c; char pad2[8]; Inner_005C0DC0 *in; void M_005c0d20_005C0DC0(); char Close(); };
#pragma code_seg(".text$005C0DC0")
char Outer_005C0DC0::Close()
{
    Inner_005C0DC0 *p = in;
    p->iv.Lock();
    if (p->flag != 0)
    {
        M_005c0d20_005C0DC0();
    }
    if (p->h18 != 0)
    {
        CloseHandle_005C0DC0(p->h18);
        p->h18 = 0;
    }
    if (p->h1c != 0)
    {
        FindCloseChangeNotification_005C0DC0(p->h1c);
        p->h1c = 0;
    }
    if (p1c != 0)
    {
        p1c->Unlock();
        p1c = 0;
    }
    p->iv.Unlock();
    return 1;
}
#pragma code_seg()




