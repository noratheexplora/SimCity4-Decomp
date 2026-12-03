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
extern int* DAT_00b22d2c;
extern int DAT_00b22d30;
extern u32 DAT_00b22cc0;
void FUN_0067a660(void*, int*, int);
void FUN_00464180(u32,u32);
void FUN_00676cc0(float*, float*, float*, int, int);
float FUN_0067bba0(int);
void FUN_0067a250(void*, const char*, ...);
void THROW_8(void*, void*);
extern char DAT_00b024f4[];
void FUN_00408420(u32,u32,void*);
void FUN_0059b530(int);
void FUN_00407990();
void FUN_005998c0();
extern u32 PTR_FUN_00a80810[];
void FUN_00599e50(int *a, int b);
void FUN_0059a060(int *a, int b);
void FUN_0059a120(int *a, int b);
void FUN_0059a1e0(int *a, int b);
u32 * __fastcall FUN_005997b0(u32 *p);
void __fastcall FUN_0059b450(u32 *p);
int __fastcall FUN_0059b490(int t, int dummy, int p2, int p3);

#pragma code_seg(".text$005998C0")
void __fastcall FUN_005998c0(int t)
{
	P(t,8) = (u32)PTR_FUN_00a80810;
	if (P(t,0xc) != 0) FUN_0090cf63((void*)P(t,0xc));
}

#pragma code_seg()
