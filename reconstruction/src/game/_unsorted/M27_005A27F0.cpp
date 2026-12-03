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
u32* __fastcall FUN_005a27a0(u32*, int, u32*);
#define CALL27A0(p) FUN_005a27a0((u32*)(p), 0, 0)
void FUN_00408420(u32,u32,void*);
void FUN_00408a20(u32);
void FUN_0059f4e0();
void FUN_005e5620(u32);
extern u32 PTR_FUN_00aa0a14[];
void FUN_00975428();
void FUN_005da580(int*, int);
void FUN_005af940();
void FUN_005b1c80();
void FUN_005dad50(int*, int*);
void FUN_005da520(int*, int*);

int FUN_005a2770(u32 p);
u32 * __fastcall FUN_005a27a0(u32 *a, int dummy, u32 *p2);
int * FUN_005a3cc0(int *a, int *b);
void FUN_005a3d10(int *a, int *b, int *c);
void FUN_005a3d60(int *a, int *b, int *c);
void FUN_005a3db0(int *a, int *b, int *c);
void FUN_005a3e00(int *a, u32 *b);

#pragma code_seg(".text$005A27F0")
u32 __fastcall FUN_005a27f0(u32 t, int dummy, unsigned char f)
{
	FUN_0059f4e0();
	if (f & 1) FUN_005e5620(t);
	return t;
}


#pragma code_seg(".text$005A3B30")
u32 FUN_005a3b30() { return 0xea5118b5; }


#pragma code_seg(".text$005A3C00")
u32 * __fastcall FUN_005a3c00(u32 *a, int dummy, unsigned char f)
{
	*a = (u32)PTR_FUN_00aa0a14;
	FUN_00975428();
	if (f & 1) FUN_005e5620((u32)a);
	return a;
}

#pragma code_seg()
