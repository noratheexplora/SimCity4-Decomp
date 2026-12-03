typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54(u32); void FUN_0090cf63(void*); }
extern u32 DAT_00b22d40;
extern u32 PTR_FUN_00aa0b88[], PTR_FUN_00aa0b40[];
void FUN_005b2440();
void FUN_004664a0();
void FUN_008090e0();
void FUN_005a6220(int);
void FUN_005ec750(int);
void FUN_005b2b50();
void FUN_005e5620(u32);
void FUN_005a90a0();
void FUN_005a62b0();
void FUN_00461210(u32*);
void FUN_00465a10(u32*);

void __fastcall FUN_005a6310(int t);
void __fastcall FUN_005a6340(u32 *p);
int * FUN_005a63b0(int *a, int *b, int *c);
int FUN_005a63f0(int a, int b, int c);
int FUN_005a6420(int a, int b, int c);
int FUN_005a6450(int a, int n, int c);
void FUN_005a6480(u32 *a, int b, u32 *c);
int * FUN_005a88c0(int *a, int b, int *c);
void __fastcall FUN_005a8e90(int *p);
u32 * __fastcall FUN_005a8ed0(u32 *p);
int FUN_005a8ff0(int a, int b, int c);
void __fastcall FUN_005a90a0(int t);

#pragma code_seg(".text$005A9080")
u32 __fastcall FUN_005a9080(u32 t, int dummy, unsigned char f)
{
	FUN_005a90a0();
	if (f & 1) FUN_005e5620(t);
	return t;
}

#pragma code_seg()
