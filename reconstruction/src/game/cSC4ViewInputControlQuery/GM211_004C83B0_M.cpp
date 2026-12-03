#define G211_V4(n) virtual void a##n##0(); virtual void a##n##1(); virtual void a##n##2(); virtual void a##n##3();
struct G211_G_004C83B0 {
	G211_V4(0) G211_V4(1) G211_V4(2) G211_V4(3) G211_V4(4) G211_V4(5) G211_V4(6) G211_V4(7)
	G211_V4(8) G211_V4(9) G211_V4(10) G211_V4(11)
	virtual float S48();
	G211_V4(13) G211_V4(14)
	virtual void b0();
	virtual void S58(int a, unsigned* out);
};
extern char DAT_00b43d9c[];
bool __cdecl FUN_004c6bf0_211(int a, int b, int c);
#pragma code_seg(".text$004C83B0")
bool __cdecl F_004C83B0(int a, int b, bool flag, int d)
{
	if (flag) {
		unsigned* pv = (unsigned*)&flag;
		*pv = 0;
		G211_G_004C83B0* g = *(G211_G_004C83B0* volatile*)DAT_00b43d9c;
		g->S58(d, pv);
		g = *(G211_G_004C83B0* volatile*)DAT_00b43d9c;
		*pv = (int)(g->S48() * (float)*pv);
		return FUN_004c6bf0_211(a, b, *pv);
	}
	return true;
}
#pragma code_seg()
