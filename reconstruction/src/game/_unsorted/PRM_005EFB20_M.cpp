//@@block 005EFB20
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned bool uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
#define true 1
#define false 0
struct B1 { void M_00801810(); };
struct B2 { void M_005e8c40(); };
extern undefined4 PTR_thunk_FUN_005ec960_00aa4b30[], PTR_FUN_00aa4b20[], PTR_FUN_00aa4a98[], PTR_FUN_00aa4a7c[], PTR_FUN_00aa4a18[], PTR_FUN_00aa4a00[], PTR_FUN_00aa49fc[], PTR_FUN_00aa49b0[];
void FUN_0090cf63(int);
#pragma code_seg(".text$005EFB20")
void __fastcall FUN_005efb20(int *p)
{
    int *vb = (int *)p[0x1b];
    *p = (int)PTR_thunk_FUN_005ec960_00aa4b30;
    p[1] = (int)PTR_FUN_00aa4b20;
    p[2] = (int)PTR_FUN_00aa4a98;
    p[3] = (int)PTR_FUN_00aa4a7c;
    p[4] = (int)PTR_FUN_00aa4a18;
    p[9] = (int)PTR_FUN_00aa4a00;
    p[0x1a] = (int)PTR_FUN_00aa49fc;
    int * c_257 = p;
    *(int *)(vb[1] + 0x6c + (int)c_257) = (int)PTR_FUN_00aa49b0;
    int * c_21 = c_257;
    *(int *)(*(int *)(c_21[0x1b] + 4) + 0x68 + (int)c_21) = *(int *)(c_21[0x1b] + 4) - 0x68;
    if (c_21[0x25] != 0)
    {
        FUN_0090cf63(c_21[0x25]);
    }
    ((B1 *)((int)c_21 + 0x68))->M_00801810();
    ((B2 *)((int)c_21 + 8))->M_005e8c40();
}
#pragma code_seg()
