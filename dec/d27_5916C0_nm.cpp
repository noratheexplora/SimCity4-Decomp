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
extern "C" int tolower(int);
extern int DAT_00b43cc4;
extern int DAT_00b43dd8;
void FUN_0044d3a0(char*,char*);
void FUN_00586ac0(u32,u32,u32,int(*)(int));
int FUN_0051c9f0(void*);
int FUN_005e55e0(u32);
void FUN_005912b0();
void FUN_00414040(u32,u32,u32,void*);
void FUN_005919d0(u32,int);
void FUN_005921b0();
int FUN_0058f5a0(void*);
int FUN_0058f2e0(u32,u32);
int FUN_0058ef90(void*);
void FUN_00408000(u32,void*);
void FUN_00408c40(void*);
int* FUN_00590a60();
void FUN_005bff80(int);
void FUN_00593b90();
void FUN_0041a920();
void FUN_00589bd0(int);
void FUN_005907a0(int);
void FUN_00677290();
extern u32 PTR_FUN_00a9f7b4[];
int FUN_00675f50();

#pragma code_seg(".text$005916C0")
bool __fastcall FUN_005916c0(int t, int dummy, char *s)
{
	char *c, *e;
	u32 u;
	if (s != 0 && *s != 0) {
		c = s;
		do { e = c; c = e + 1; } while (*e != 0);
		FUN_0044d3a0(s, e);
		u = P(t,0x1a0);
		FUN_00586ac0(u, P(t,0x1a4), u, tolower);
		return FUN_0051c9f0((void*)(t + 0x1a0)) != 0;
	}
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$005919B0")
u32 FUN_005919b0()
{
	int i = FUN_005e55e0(0xdf4);
	if (i != 0) FUN_005912b0();
	return 0;
}
#pragma code_seg()

#pragma code_seg(".text$005921B0")
void __fastcall FUN_005921b0(int t)
{
	int i3, i1, i2;
	int *p4;
	char l5;
	if (*(char*)(t + 0x1b4) == 0 && (i3 = 10, P(t,0xba0) != P(t,0xba4))) {
		do {
			if (i3 < 1) return;
			i1 = P(t,0xbac);
			i2 = P(t,0xbb0);
			FUN_00414040(P(t,0xbb0), P(t,0xba0), P(t,0xba4), &l5);
			P(t,0xba4) = P(t,0xba0);
			p4 = (int*)(P(t,0xbac) + ((i2 - i1) >> 2) * 4);
			if (p4 != (int*)P(t,0xbb0)) {
				do {
					FUN_005919d0(P(P(t,0xb94) + *p4 * 4, 0), 1);
					p4++;
				} while (p4 != (int*)P(t,0xbb0));
			}
			i3--;
		} while (P(t,0xba0) != P(t,0xba4));
	}
}
#pragma code_seg()

#pragma code_seg(".text$005939B0")
u32 __fastcall FUN_005939b0(int t, int dummy, char *s, u32 *out)
{
	int l[3];
	bool b3 = false, b2;
	char *c, *e;
	u32 *p1;
	int i6;
	int *p8;
	if (s == 0 || *s == 0 || out == 0) return 0;
	c = s;
	do { e = c; c = e + 1; } while (*e != 0);
	p1 = (u32*)(t + 0x1a0);
	FUN_0044d3a0(s, e);
	FUN_00586ac0(*p1, p1[1], *p1, tolower);
	i6 = FUN_0058f5a0(p1);
	b2 = false;
	if (i6 < 0) {
		FUN_00408000(*p1, &out);
		b3 = true;
		if (FUN_0051c9f0(l) == 0) b2 = true;
	}
	if (b3 && l[0] != 0) FUN_0090cf63((void*)l[0]);
	if (!b2) {
		p8 = FUN_00590a60();
		FUN_00408c40(p1);
		p8[8] = i6;
		if (-1 < i6) {
			FUN_005bff80(i6 * 0x38 + P(t,0xac));
			FUN_005921b0();
		}
		*out = (u32)p8;
		V0(p8, 4);
		return 1;
	}
	return 0;
}
#pragma code_seg()

#pragma code_seg(".text$00593AE0")
u32 __fastcall FUN_00593ae0(int t, int dummy, int p2, int p3, u32 *out)
{
	int i1;
	int l[2];
	int *p;
	if (out == 0) return 0;
	i1 = FUN_0058f2e0(p2, p3);
	if (i1 < 0) {
		l[0] = p2; l[1] = p3;
		if (FUN_0058ef90(l) == 0) return 0;
	}
	p = FUN_00590a60();
	p[6] = p2; p[7] = p3; p[8] = i1;
	if (-1 < i1) {
		FUN_005bff80(i1 * 0x38 + P(t,0xac));
		FUN_005921b0();
	}
	*out = (u32)p;
	V0(p, 4);
	return 1;
}
#pragma code_seg()

#pragma code_seg(".text$00593B90")
void __fastcall FUN_00593b90(int t)
{
	int *p1;
	if (*(char*)(t + 0x1ad) == 0) return;
	p1 = (int*)P(t,0xbac);
	if (p1 != (int*)P(t,0xbb0)) {
		do {
			FUN_005919d0(P(P(t,0xb94) + *p1 * 4, 0), 0);
			p1++;
		} while (p1 != (int*)P(t,0xbb0));
	}
	FUN_005921b0();
}
#pragma code_seg()

#pragma code_seg(".text$00595000")
int FUN_00595000(int a, int b, int c)
{
	int n = (b - a) >> 5;
	if (n < 1) return c;
	do {
		if (a != c) {
			FUN_0041a920();
			FUN_00589bd0(a);
		}
		FUN_005907a0(a + 0x14);
		a += 0x20;
		c += 0x20;
		n--;
	} while (n != 0);
	return c;
}
#pragma code_seg()

#pragma code_seg(".text$00595840")
u32 FUN_00595840() { return 0xa956ad14; }
#pragma code_seg()

#pragma code_seg(".text$00595850")
u32 * __fastcall FUN_00595850(u32 *p)
{
	FUN_00677290();
	*p = (u32)PTR_FUN_00a9f7b4;
	return p;
}
#pragma code_seg()

#pragma code_seg(".text$00595870")
u32 __fastcall FUN_00595870(int t, int dummy, int id, int *out)
{
	int i2;
	if (out == 0) return 0;
	if (id != 0x6956babc) FUN_00675f50();
	i2 = 0;
	if (t != 0x4d8) i2 = P(P(t,-0x4d4), 0xc) - 0x4d4 + t;
	*out = i2;
	V0((int*)(P(P(t,-0x4d4), 4) - 0x4d4 + t), 4);
	return 1;
}
#pragma code_seg()
