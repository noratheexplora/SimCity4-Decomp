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
void FUN_00461210(int);
void FUN_00465a10(int);
int FUN_005a9d80(int,int,int,void*,int);
int FUN_005a9d80_(int,int,int);
int FUN_005b2490();
void FUN_005aa700(u32*, u32*);
u32 FUN_005ec690();
void FUN_005ec6e0();

void FUN_005aa290(int,int,u32);

#pragma code_seg(".text$005A9D00")
void FUN_005a9d00(int a, int b, int c)
{
	if (a != b) {
		do {
			P(a,4) = P(c,4); P(a,8) = P(c,8); P(a,0xc) = P(c,0xc); P(a,0x10) = P(c,0x10);
			FUN_00461210(c + 0x14);
			P(a,0x20) = P(c,0x20); P(a,0x24) = P(c,0x24); P(a,0x28) = P(c,0x28);
			FUN_00465a10(c + 0x2c);
			P(a,0x38) = P(c,0x38); P(a,0x3c) = P(c,0x3c);
			a += 0x40;
		} while (a != b);
	}
}
#pragma code_seg()

#pragma code_seg(".text$005A9D80")
int FUN_005a9d80(int a, int b, int c)
{
	int n = (b - a) >> 6;
	u32 *p2;
	if (0 < n) {
		p2 = (u32*)(a + 8);
		do {
			P(c,4) = p2[-1]; P(c,8) = p2[0]; P(c,0xc) = p2[1]; P(c,0x10) = p2[2];
			FUN_00461210((int)(p2 + 3));
			P(c,0x20) = p2[6]; P(c,0x24) = p2[7]; P(c,0x28) = p2[8];
			FUN_00465a10((int)(p2 + 9));
			P(c,0x38) = p2[0xc]; P(c,0x3c) = p2[0xd];
			p2 += 0x10;
			c += 0x40;
			n--;
		} while (n != 0);
		return c;
	}
	return c;
}
#pragma code_seg()

#pragma code_seg(".text$005AAC40")
u32 __fastcall FUN_005aac40(int t, int dummy, u32 p2, u32 p3)
{
	u32 *p1, *p3_, *r;
	r = (u32*)FUN_005a9d80(p3, P(t,4), p2, &p2, 0);
	p1 = (u32*)P(t,4);
	for (p3_ = r; p3_ != p1; p3_ += 0x10) V1((int*)p3_, 0, 0);
	P(t,4) = (u32)r;
	return p2;
}
#pragma code_seg()

#pragma code_seg(".text$005AAC90")
u32 __fastcall FUN_005aac90(int t, int dummy, int p2, u32 *p3)
{
	if (p2 == 8) {
		P(t,0x25c) = p3[0]; P(t,0x260) = p3[1]; P(t,0x264) = p3[2];
		return 1;
	}
	if (p2 != 9) {
		if (p2 != 0x101) FUN_005b2490();
		P(t,0x278) = *p3;
		return 1;
	}
	FUN_005aa700(p3, p3 + 3);
	return 1;
}
#pragma code_seg()

#pragma code_seg(".text$005AAD00")
void __fastcall FUN_005aad00(int *t, int dummy, u32 p2)
{
	u32 u2 = FUN_005ec690();
	int i1 = *t;
	if (p2 < (u32)((t[1] - i1) >> 6)) {
		FUN_005aac40(0, 0, p2 * 0x40 + i1, t[1]);
		FUN_005ec6e0();
		return;
	}
	FUN_005aa290(t[1], p2 - ((t[1] - i1) >> 6), u2);
	FUN_005ec6e0();
}
#pragma code_seg()
