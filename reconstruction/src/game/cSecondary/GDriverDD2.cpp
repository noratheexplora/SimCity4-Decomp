// More of the DirectDraw-style driver (cGDriverDD, inferred): the secondary
// interface at +4 manages the current surface object (+0x7c).
typedef unsigned char u8;
typedef unsigned int u32;

class cISub
{
public:
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual void p4(); virtual void p5(); virtual void p6();
	virtual void Hide();   // slot 7
	virtual void Show();   // slot 8
};

class cIOwner
{
public:
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
	virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
	virtual void p12(); virtual void p13();
	virtual cISub *GetSub();   // slot 14
};

struct cInfo
{
	u32 pad0;
	u32 k0, k1, k2;
	u32 pad[4];
	u8 flag;
	u8 pad2[7];
	u32 pad3[3];
};

class cISurf
{
public:
	virtual void p0();
	virtual u32 AddRef();
	virtual u32 Release();
#define P(n) virtual void p##n();
	P(3) P(4) P(5) P(6) P(7) P(8) P(9) P(10) P(11) P(12) P(13) P(14) P(15) P(16) P(17) P(18) P(19)
	P(20) P(21) P(22) P(23) P(24) P(25) P(26) P(27) P(28) P(29) P(30) P(31) P(32) P(33) P(34) P(35)
	P(36) P(37) P(38) P(39) P(40) P(41) P(42) P(43) P(44) P(45) P(46) P(47) P(48) P(49) P(50) P(51)
	P(52) P(53) P(54) P(55) P(56) P(57) P(58) P(59) P(60) P(61) P(62)
	virtual u32 Count();   // slot 63
	virtual void p64();
	virtual void Get(u32 index, cInfo *out);   // slot 65
	P(66) P(67) P(68) P(69) P(70) P(71) P(72) P(73) P(74) P(75) P(76) P(77) P(78)
	virtual void Reset();   // slot 79
};

class cISel
{
public:
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual void p4(); virtual void p5();
	virtual cISurf *Lookup(const void *key);   // slot 6
};

struct cKey3 { u32 k0, k1, k2; };

class cPrimary
{
public:
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual void p4(); virtual void p5();
	virtual cISurf *Lookup(const cKey3 *key);   // slot 6 (0x0098FCB0)
	virtual void p7(); virtual void p8(); virtual void p9();
	virtual bool Select(const cKey3 *key);      // slot 10 (0x0098E1F0)
	char pad[0x7c - 4];
	cISurf *cur;     // +0x7c
	u8 b80, b81, b82;
};

class cSecondary
{
public:
	void SetSurface(cISurf *s);          // 0x0098E070
	char pad[0x7c];
	cISurf *cur;     // +0x7c
	u8 b80, b81, b82;
};

#pragma code_seg(".text$0098E070")
void cSecondary::SetSurface(cISurf *p)
{
	if (cur != p)
	{
		if (cur)
		{
			cIOwner *o = (cIOwner *)((char *)this - 4);
			if (o->GetSub())
				o->GetSub()->Hide();
		}
		if (cur)
		{
			cur->Release();
			cur = 0;
			b80 = 0;
			b81 = 0;
		}
		cur = p;
		if (p)
		{
			p->AddRef();
			if (!cur->Count())
				cur->Reset();
		}
		if (cur)
		{
			cIOwner *o = (cIOwner *)((char *)this - 4);
			if (o->GetSub())
				o->GetSub()->Show();
		}
	}
}
#pragma code_seg()
