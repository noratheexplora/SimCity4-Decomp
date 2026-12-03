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
void FUN_0067a250(void*, const char*, ...);
void THROW_8(void*, void*);
extern char DAT_00b024f4[];
extern int* DAT_00b22d2c;
extern int DAT_00b22d30;
char FUN_00418a40(int, void*);
extern char DAT_00a80bf0[];
void FUN_00677290();
extern u32 PTR_FUN_00a9fed4[];
float FUN_0067bba0(int);
void FUN_0067a660(void*, int*, int);
char FUN_0067a7d0(void*, int*, const char*, int);
void FUN_0067bc70(int);

void __fastcall FUN_00596e70(int *t, int dummy, u32 p2, int p3);
void FUN_00596f40(int p);
void FUN_00596fe0(int t);
void FUN_005970e0(int *a);
void FUN_00597bf0(u32 dummy, float lo, float hi);
void FUN_00597c60(int *a, int b);
void FUN_00597cd0(int *a, int b);
void FUN_00598320(int *a, int b);

#pragma code_seg(".text$00596F20")
u32 * __fastcall FUN_00596f20(u32 *p)
{
	FUN_00677290();
	*p = (u32)PTR_FUN_00a9fed4;
	return p;
}

#pragma code_seg()
