// 0x98E1F0 / 0x98E290: mode-list search and "fit to a supported mode" (names inferred)
struct f98Key { int a, b; unsigned c; };
struct f98Desc { int pad0; int a, b; unsigned c; int pad[4]; unsigned char flag; char pad2[3]; int pad3[4]; };
template<int N> struct f98Fill { virtual void f() = 0; };
struct f98List
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0;
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0;
	virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0;
	virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0;
	virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0;
	virtual unsigned Count() = 0;   // 0xfc
	virtual void s64() = 0;
	virtual void Get(unsigned i, f98Desc *d) = 0;   // 0x104
};
class f98Modes
{
public:
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0;
	virtual f98List *Lookup(const f98Key *k) = 0;   // 0x18
	char pad[0x7c - 4];
	f98List *list;   // +0x7c
	char pad2[0x82 - 0x80];
	unsigned char flag;   // +0x82
	bool Has(const f98Key *k, const f98Key *sel);
	bool Fit(f98Key *k, const f98Key *sel);
};
#pragma code_seg(".text$0098E1F0")
bool f98Modes::Has(const f98Key *k, const f98Key *sel)
{
	f98List *l = list;
	if (sel)
		l = Lookup(sel);
	if (l)
	{
		for (unsigned i = 0; i < list->Count(); ++i)
		{
			f98Desc d;
			list->Get(i, &d);
			if (d.flag == flag && d.a == k->a && d.b == k->b && d.c == k->c)
				return true;
		}
	}
	return false;
}
#pragma code_seg(".text$0098E290")
bool f98Modes::Fit(f98Key *k, const f98Key *sel)
{
	f98List *l = list;
	if (sel)
		l = Lookup(sel);
	if (!l)
		return false;
	for (;;)
	{
		if (k->c > 0x10)
			k->c = 0x10;
		else
		{
			int area = k->b * k->a;
			if (area > 0x300000) { k->a = 0x800; k->b = 0x600; }
			else if (area > 0x1d4c00) { k->a = 0x640; k->b = 0x4b0; }
			else if (area > 0x140000) { k->a = 0x500; k->b = 0x400; }
			else if (area > 0xc0000) { k->a = 0x400; k->b = 0x300; }
			else if (area > 0x75300) { k->a = 0x320; k->b = 0x258; }
			else if (area > 0x4b000) { k->a = 0x280; k->b = 0x1e0; }
			else if (area > 0x12c00) { k->a = 0x140; k->b = 0xf0; }
			else return false;
		}
		for (unsigned i = 0; i < list->Count(); ++i)
		{
			f98Desc d;
			list->Get(i, &d);
			if (d.flag == flag && d.a == k->a && d.b == k->b && d.c == k->c)
				return true;
		}
	}
}
#pragma code_seg()
