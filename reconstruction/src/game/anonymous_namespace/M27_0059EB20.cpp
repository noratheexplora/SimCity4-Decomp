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
extern char DAT_00a80bf0[];
void FUN_00676da0();
void FUN_00408a70(u32, u32, void*);
void FUN_00407fa0(void*, void*, void*);
void FUN_006b7180();
void FUN_0058a630();
void FUN_005888a0(u32);
u32 FUN_00589490(u32,u32,u32,void*);
int FUN_005e55e0(u32);
int FUN_0059eec0(int);

void FUN_0059eb50(int t);
void FUN_0059e780(int t);
void __fastcall FUN_0059ecb0(int t);
void __fastcall FUN_0059edc0(u32 *t, int dummy, u32 p2, u32 p3, u32 p4, u32 p5, char p6);
int FUN_0059f860();

#pragma code_seg(".text$0059EB20")
void FUN_0059eb20(int *a, int *b)
{
	for (; a != b; a += 4)
		if (*a != 0) FUN_0090cf63((void*)*a);
}

#pragma code_seg()
