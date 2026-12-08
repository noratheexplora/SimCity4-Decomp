// NM 008B2540 debugger text formatter: sets console colour/size, prints a header string then each entry of a string list split on '-' '/' and ':'; draft, control flow approximate
struct d18Console {
	virtual void p0() = 0;
	virtual void p1() = 0;
	virtual void p2() = 0;
	virtual void p3() = 0;
	virtual void p4() = 0;
	virtual void p5() = 0;
	virtual void p6() = 0;
	virtual void p7() = 0;
	virtual void p8() = 0;
	virtual void p9() = 0;
	virtual void p10() = 0;
	virtual void p11() = 0;
	virtual void p12() = 0;
	virtual void p13() = 0;
	virtual void p14() = 0;
	virtual void p15() = 0;
	virtual void p16() = 0;
	virtual void p17() = 0;
	virtual void p18() = 0;
	virtual void p19() = 0;
	virtual void p20() = 0;
	virtual void p21() = 0;
	virtual void p22() = 0;
	virtual void p23() = 0;
	virtual void p24() = 0;
	virtual void p25() = 0;
	virtual void p26() = 0;
	virtual void p27() = 0;
	virtual void p28() = 0;
	virtual void p29() = 0;
	virtual void p30() = 0;
	virtual void p31() = 0;
	virtual void p32() = 0;
	virtual void p33() = 0;
	virtual void p34() = 0;
	virtual void p35() = 0;
	virtual void p36() = 0;
	virtual void p37() = 0;
	virtual void p38() = 0;
	virtual void p39() = 0;
	virtual void p40() = 0;
	virtual void p41() = 0;
	virtual void p42() = 0;
	virtual void p43() = 0;
	virtual void p44() = 0;
	virtual void p45() = 0;
	virtual void p46() = 0;
	virtual void p47() = 0;
	virtual void p48() = 0;
	virtual void v49(double d) = 0;
	virtual void p50() = 0;
	virtual void v51(const char *s) = 0;
	virtual void p52() = 0;
	virtual void v53(int a) = 0;
	virtual void v54() = 0;
	virtual void p55() = 0;
	virtual void v56() = 0;
	virtual void p57() = 0;
	virtual void p58() = 0;
	virtual void p59() = 0;
	virtual void p60() = 0;
	virtual void p61() = 0;
	virtual void p62() = 0;
	virtual void p63() = 0;
	virtual void p64() = 0;
	virtual void v65(int a) = 0;
};

struct d18Str;
struct d18TV { virtual void a0()=0; virtual void a1()=0; virtual void a2()=0; virtual void a3()=0; virtual void a4()=0; virtual const char *Text()=0; };
struct d18Arg {                 // arg block: [0]=console, +0x18 name object (vt+0x14 = text), +0x2c list object
	d18Console *con;
	char pad1[0x14];
	char name[0x14];
	char list[4]; int b, e;
};
struct d18Parts {               // split string table
	char buf[8];
	void Init(const char *s);            // 0x914E14
	int Count();                         // 0x913E8A
	void *Item(int i);                   // 0x913E62
};
struct d18Tok { const char *b, *e; };
struct d18Sub {
	char *b; char *e; int c;
	void Init(void *item);                                    // 0x408480 (item -> text range)
};
const char *d18Mid(void *out, int from, int len);             // 0x90EA57 (thiscall on range; approximate)
char *d18Alloc(int n);                                        // 0x90CF54
void d18Free(void *p);                                        // 0x90CF63
const char *d18C(void *s);                                    // 0x9D7E63
extern const double d18Dbl;                                   // 0xA80990
extern const char d18Sep[];                                   // 0xA80BF0
extern const char d18End[];                                   // 0xA96EC0
#pragma code_seg(".text$008B2540")
bool d18DbgFormat(d18Arg **pp)
{
	d18Arg *a;
	d18Console *c;
	if (!pp || !(a = *pp)) return false;
	c = a->con;
	c->v54();
	c->v56();
	c->v49(d18Dbl);
	c->v51(((d18TV*)a->name)->Text());
	c->v65(-3);
	int n = 1;
	if (a->e != a->b) {
		d18Parts parts;
		parts.Init(((d18TV*)a->list)->Text());
		int cnt = parts.Count();
		for (int i = 0; i < cnt; i++) {
			d18Sub s;
			s.Init(parts.Item(i));
			int len = s.e - s.b;
			int k = 0;
			while (k < len && (s.b[k] == 0x2d || s.b[k] == 0x2f)) k++;
			if (k < len) {
				int j = k;
				while (j < len && s.b[j] != 0x3a) j++;
				char tmp[16];
				c->v51(d18Mid(tmp, k, j - k));
				if (j < len)
					c->v51(d18Mid(tmp, j + 1, len - j - 1));
				else
					c->v53(1);
				c->v65(-3);
				c->v49((double)n);
				n++;
				c->v51(d18C(&s));
				c->v65(-3);
			}
		}
	}
	c->v51(d18End);
	c->v49((double)n);
	c->v65(-3);
	c->v65(-10000);
	return true;
}
#pragma code_seg()
