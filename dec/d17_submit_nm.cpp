// NM 00889450 triangle/blit submit wrapper: with differing ranges builds an 8-slot pointer table into the vertex block and calls dev slot 0x78/0x74, else slot 0x68/0x64; /O2; draft, shape approximate
struct d17Dv {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual int F64(void*, int, int, int) = 0;  // 0x64
	virtual int F68(void*, int, int, int, int, int, int) = 0;  // 0x68
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual int F74(void*, int, int, void*, int) = 0;  // 0x74
	virtual int F78(void*, int, int, int, void*, int, int, int) = 0;  // 0x78
};
struct d17B { char pad[0x14]; d17Dv *dev; int __stdcall Submit(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8); };
#pragma code_seg(".text$00889450")
int __stdcall d17B::Submit(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
	if (a4 != a2) {
		int tab[24];
		char *v = (char *)a6;
		int t = a4;
		int *p = (int *)(v + 0xc);
		tab[0] = a4; tab[1] = a4; tab[2] = a4; tab[3] = a4; tab[4] = a4; tab[5] = a4; tab[6] = a4; tab[7] = a4; tab[8] = a4;
		if (a1 & 0x40) { tab[10] = (int)p; p = (int *)((char *)p + 4); tab[11] = t; }
		tab[12] = (int)(p + 2); tab[14] = (int)(p + 4); tab[16] = (int)(p + 6);
		tab[18] = (int)(p + 8); tab[20] = (int)(p + 10); tab[22] = (int)(p + 12);
		tab[9] = (int)p; tab[13] = (int)(p + 14);
		if (a8) return dev->F78(this, a1, a3, (int)tab, (void *)a5, a7, a8, 0);
		return dev->F74(this, a3, a1, tab, 0) + 0;
	}
	if (a6) return dev->F68(this, a3, a1, a5, a6, a7, a8);
	return dev->F64(this, a3, a1, a5);
}
#pragma code_seg()
