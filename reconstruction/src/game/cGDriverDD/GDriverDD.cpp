// The DirectDraw-style graphics driver class (inferred name cGDriverDD; vtable
// 0x00ADA9F8, 113 slots) -- small members of the framework's /O2 area.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct S16 { u32 d[4]; };
struct S28 { u32 d[7]; };
struct S32 { u32 d[8]; };

extern S28 g_state28;     // 0x00B17AE4
extern u8 g_flagA;        // 0x00B17ADC
extern u8 g_flagB;        // 0x00BABFB4
extern u32 g_valueC;      // 0x00BABFBC
extern S32 g_state32;     // 0x00BABF94

extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);

class cIDims
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual u16 Width();    // +0x24
	virtual u16 Height();   // +0x28
};

class IF_x0
{
public:
	virtual bool m(int a, int b);
};
class IF_4
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void m();
};
class IF_13
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void m();
};
class IF_15
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void m();
};
class IF_66
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void p32();
	virtual void p33();
	virtual void p34();
	virtual void p35();
	virtual void p36();
	virtual void p37();
	virtual void p38();
	virtual void p39();
	virtual void p40();
	virtual void p41();
	virtual void p42();
	virtual void p43();
	virtual void p44();
	virtual void p45();
	virtual void p46();
	virtual void p47();
	virtual void p48();
	virtual void p49();
	virtual void p50();
	virtual void p51();
	virtual void p52();
	virtual void p53();
	virtual void p54();
	virtual void p55();
	virtual void p56();
	virtual void p57();
	virtual void p58();
	virtual void p59();
	virtual void p60();
	virtual void p61();
	virtual void p62();
	virtual void p63();
	virtual void p64();
	virtual void p65();
	virtual void m();
};
class IF_67
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void p32();
	virtual void p33();
	virtual void p34();
	virtual void p35();
	virtual void p36();
	virtual void p37();
	virtual void p38();
	virtual void p39();
	virtual void p40();
	virtual void p41();
	virtual void p42();
	virtual void p43();
	virtual void p44();
	virtual void p45();
	virtual void p46();
	virtual void p47();
	virtual void p48();
	virtual void p49();
	virtual void p50();
	virtual void p51();
	virtual void p52();
	virtual void p53();
	virtual void p54();
	virtual void p55();
	virtual void p56();
	virtual void p57();
	virtual void p58();
	virtual void p59();
	virtual void p60();
	virtual void p61();
	virtual void p62();
	virtual void p63();
	virtual void p64();
	virtual void p65();
	virtual void p66();
	virtual void m();
};
class IF_50
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void p32();
	virtual void p33();
	virtual void p34();
	virtual void p35();
	virtual void p36();
	virtual void p37();
	virtual void p38();
	virtual void p39();
	virtual void p40();
	virtual void p41();
	virtual void p42();
	virtual void p43();
	virtual void p44();
	virtual void p45();
	virtual void p46();
	virtual void p47();
	virtual void p48();
	virtual void p49();
	virtual void m();
};
class IF_e9b0
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual int m(int a, int b, int c);
};
class IF_e9e0
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual int m(int a, int b, int c);
};
class IF_ea00
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void m(int a, int b, int c, int d);
};

class cObj4c
{
public:
	cObj4c();   // 0x008272E0
	virtual bool Init(int a, int b);
	virtual u32 AddRef();
	virtual void q2();
	virtual void q3();
	virtual void q4();
	virtual void q5();
	virtual void q6();
	virtual void q7();
	virtual void q8();
	virtual void q9();
	virtual void q10();
	virtual void q11();
	virtual void q12();
	virtual void q13();
	virtual void q14();
	virtual void q15();
	virtual void q16();
	virtual void q17();
	virtual void q18();
	virtual void q19();
	virtual void q20();
	virtual void q21();
	virtual void q22();
	virtual void q23();
	virtual void q24();
	virtual void q25();
	virtual void q26();
	virtual void q27();
	virtual void q28();
	virtual void q29();
	virtual void q30();
	virtual void q31();
	virtual void q32();
	virtual void q33();
	virtual void q34();
	virtual void q35();
	virtual void q36();
	virtual void q37();
	virtual void q38();
	virtual void q39();
	virtual ~cObj4c();   // slot 40
	char pad[0x4c - 4];
};

class cGDriverDD
{
public:
	bool Fwd39(int a, int b);   // 0x0098E120
	bool MakeAndInit(int a, int b);   // 0x0098E140
	bool MakeRef(cObj4c **out);   // 0x0098E190
	void Fwd50();   // 0x0098E840
	void Fwd4();   // 0x0098E870
	void Fwd15();   // 0x0098E9A0
	bool E9B0(u32 *out, int a, int b, int c);   // 0x0098E9B0
	int E9E0(int a, int b, int c);   // 0x0098E9E0
	bool EA00(int a, int b, int c, int d);   // 0x0098EA00
	void Fwd13();   // 0x0098AD70
	void Both();   // 0x0098AFD0
public:
	void SetState28(const S28 *p);       // 0x00989E30
	void SetFlagA(u8 v);                 // 0x00989E50
	void SetFlagB(u8 v);                 // 0x00989E60
	void SetValueC(u32 v);               // 0x00989E70
	void SetState32(const S32 *p);       // 0x00989E80
	u8 GetFlag86();                      // 0x00989EA0
	void SetFlag24(u8 v);                // 0x00989EB0
	void SetSurface(cIDims *s, u16 a, u16 b);   // 0x0098DFE0
	void SetPair(u8 a, u32 b);           // 0x0098E020
	void ShowMouseCursor(u8 hide);       // 0x0098E040
	S28 *GetState28(S28 *out);           // 0x0098E1D0
	bool GetZero(u32 *a, u32 *b);        // 0x0098E850
	void *GetSub4c();                    // 0x0098E980
	S16 *GetRect38(S16 *out);            // 0x0098AC70
};

#pragma code_seg(".text$00989E30")
void cGDriverDD::SetState28(const S28 *p)
{
	g_state28 = *p;
}
#pragma code_seg(".text$00989E50")
void cGDriverDD::SetFlagA(u8 v)
{
	g_flagA = v;
}
#pragma code_seg(".text$00989E60")
void cGDriverDD::SetFlagB(u8 v)
{
	g_flagB = v;
}
#pragma code_seg(".text$00989E70")
void cGDriverDD::SetValueC(u32 v)
{
	g_valueC = v;
}
#pragma code_seg(".text$00989E80")
void cGDriverDD::SetState32(const S32 *p)
{
	g_state32 = *p;
}
#pragma code_seg(".text$00989EA0")
u8 cGDriverDD::GetFlag86()
{
	return *(u8 *)((char *)this + 0x86);
}
#pragma code_seg(".text$00989EB0")
void cGDriverDD::SetFlag24(u8 v)
{
	*(u8 *)((char *)this + 0x24) = v;
}
#pragma code_seg(".text$0098AC70")
S16 *cGDriverDD::GetRect38(S16 *out)
{
	*out = *(S16 *)((char *)this + 0x38);
	return out;
}
#pragma code_seg(".text$0098DFE0")
void cGDriverDD::SetSurface(cIDims *s, u16 a, u16 b)
{
	*(cIDims **)((char *)this + 0x2c) = s;
	if (s)
	{
		*(u16 *)((char *)this + 0x30) = s->Width();
		*(u16 *)((char *)this + 0x32) = s->Height();
		*(u16 *)((char *)this + 0x34) = a;
		*(u16 *)((char *)this + 0x36) = b;
	}
}
#pragma code_seg(".text$0098E020")
void cGDriverDD::SetPair(u8 a, u32 b)
{
	*(u8 *)((char *)this + 0xec) = a;
	*(u32 *)((char *)this + 0xf0) = b;
}
#pragma code_seg(".text$0098E040")
void cGDriverDD::ShowMouseCursor(u8 show)
{
	bool hide = show == 0;
	if (*(u8 *)((char *)this + 0xdc) != hide)
	{
		ShowCursor(hide);
		*(u8 *)((char *)this + 0xdc) = hide;
	}
}
#pragma code_seg(".text$0098E1D0")
S28 *cGDriverDD::GetState28(S28 *out)
{
	*out = g_state28;
	return out;
}
#pragma code_seg(".text$0098E850")
bool cGDriverDD::GetZero(u32 *a, u32 *b)
{
	*a = 0;
	*b = 0;
	return true;
}
#pragma code_seg(".text$0098E980")
void *cGDriverDD::GetSub4c()
{
	char *p = *(char **)((char *)this + 0xe4);
	return p ? p + 0x4c : 0;
}
#pragma code_seg(".text$0098E120")
bool cGDriverDD::Fwd39(int a, int b)
{
	if (*(IF_x0 **)((char *)this + 0xec))
		return (*(IF_x0 **)((char *)this + 0xec))->m(a, b);
	return false;
}
#pragma code_seg(".text$0098E140")
bool cGDriverDD::MakeAndInit(int a, int b)
{
	cObj4c *o = new cObj4c();
	if (o->Init(a, b))
		return true;
	delete o;
	return false;
}
#pragma code_seg(".text$0098E190")
bool cGDriverDD::MakeRef(cObj4c **out)
{
	cObj4c *o = new cObj4c();
	*out = o;
	o->AddRef();
	return true;
}
#pragma code_seg(".text$0098E840")
void cGDriverDD::Fwd50()
{
	((IF_50 *)this)->m();
}
#pragma code_seg(".text$0098E9A0")
void cGDriverDD::Fwd15()
{
	char *p = *(char **)((char *)this + 0xe4);
	((IF_15 *)(p + 0x4c))->m();
}
#pragma code_seg(".text$0098E9B0")
bool cGDriverDD::E9B0(u32 *out, int a, int b, int c)
{
	if (*(IF_e9b0 **)((char *)this + 0xe4))
	{
		*out = (*(IF_e9b0 **)((char *)this + 0xe4))->m(a, b, c);
		return true;
	}
	return false;
}
#pragma code_seg(".text$0098E9E0")
int cGDriverDD::E9E0(int a, int b, int c)
{
	if (*(IF_e9e0 **)((char *)this + 0xe4))
		return (*(IF_e9e0 **)((char *)this + 0xe4))->m(a, b, c);
	return 0;
}
#pragma code_seg(".text$0098EA00")
bool cGDriverDD::EA00(int a, int b, int c, int d)
{
	if (*(IF_ea00 **)((char *)this + 0xe4))
	{
		(*(IF_ea00 **)((char *)this + 0xe4))->m(a, b, c, d);
		return true;
	}
	return false;
}
#pragma code_seg(".text$0098AD70")
void cGDriverDD::Fwd13()
{
	((IF_13 *)((char *)this + 0x68))->m();
}
#pragma code_seg(".text$0098AFD0")
void cGDriverDD::Both()
{
	((IF_67 *)this)->m();
	((IF_66 *)this)->m();
}
#pragma code_seg()
