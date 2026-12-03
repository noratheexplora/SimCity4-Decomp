//@@block 005A90A0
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

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$005A90A0")
struct R5A90A0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct D5A90A0 { virtual void Dtor(int); };
struct T5A90A0 { void F8090E0(); void F5A62B0(); };
void __fastcall FUN_005a90a0(int t)
{
	int *p1;
	int *p3;
	u32 *p2, *p4;
	R5A90A0 *r = (R5A90A0*)P(t,0x254);
	if (r != 0) r->Release();
	p1 = (int*)P(t,0x24c);
	for (p3 = (int*)P(t,0x248); p3 != p1; p3++)
	{
		T5A90A0 *q = (T5A90A0*)*p3;
		if (q != 0) q->F8090E0();
	}
	if (P(t,0x248) != 0) FUN_0090cf63((void*)P(t,0x248));
	if (P(t,0x23c) != 0) FUN_0090cf63((void*)P(t,0x23c));
	p2 = (u32*)P(t,0x234);
	for (p4 = (u32*)P(t,0x230); p4 != p2; p4 += 0x10) ((D5A90A0*)p4)->Dtor(0);
	if (P(t,0x230) != 0) FUN_0090cf63((void*)P(t,0x230));
	if (P(t,0x220) != 0) FUN_0090cf63((void*)P(t,0x220));
	((T5A90A0*)t)->F5A62B0();
}
#pragma code_seg()



