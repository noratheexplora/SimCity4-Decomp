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
extern char DAT_00aa06f0[];
extern char* PTR_s_decal_00b0a408;
char FUN_0067a7d0(void*, int*, const char*, int);
u32 FUN_0067aaf0(int, void*, int);
float FUN_0067bba0(int);
void FUN_00588d90(u32, u32);
void FUN_005a07b0(u32, u32, char*, int, int);
void FUN_00408a20(u32);
void FUN_005a17f0(u32, u32, int, u32, u32, char);
void FUN_006b7180();
void FUN_005a2220(u32*, u32*, char*, int, int);
int __fastcall FUN_005a23d0(int,int,unsigned char);
void FUN_005e5620(int);

void __fastcall FUN_005a0760(u32 t, int dummy, u32 p2);
void FUN_005a1220(int *a, u32 *b);
void __fastcall FUN_005a17a0(u32 t, int dummy, int p2);
void __fastcall FUN_005a17f0(u32 *t, int dummy, u32 p2, int p3, u32 p4, u32 p5, char p6);
void __fastcall FUN_005a21c0(u32 t, int dummy, u32 *p2);
void __fastcall FUN_005a2390(int *p);

#pragma code_seg(".text$005A21B0")
void __fastcall FUN_005a21b0(int t)
{
	if (P(t,8) != 0) FUN_0090cf63((void*)P(t,8));
}


#pragma code_seg(".text$005A23D0")
int __fastcall FUN_005a23d0(int t, int dummy, unsigned char f)
{
	if (P(t,8) != 0) FUN_0090cf63((void*)P(t,8));
	if (f & 1) FUN_005e5620(t);
	return t;
}

#pragma code_seg()
