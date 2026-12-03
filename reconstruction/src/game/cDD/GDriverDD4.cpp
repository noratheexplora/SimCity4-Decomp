// Activation helpers of the DirectDraw-style driver and small stdcall wrappers (names inferred)
typedef unsigned char u8;
typedef unsigned int u32;
struct S16 { u32 d[4]; };

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cIUn { virtual bool QI(u32 iid, void **out); virtual u32 AddRef(); virtual u32 Release(); };
struct cIQ8 : Fill<8> { virtual void M8(int x) = 0; };
struct cIPut { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Put(void *p); };
struct cIQI { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool QI(u32 iid, void **out); };
struct cIRect : Fill<16> { virtual void GetRect(int *r) = 0; };

class cDD
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void V6();
	virtual void v7(); virtual void v8();
	virtual void V9(int a, int b, int c, int d);
	virtual void v10();
	virtual void V11();
	virtual void V12();
	bool Fn98D9C0(bool b);
	bool Deact98DC40();
	bool Act98DCB0();
	bool Set98DD70(const int *rc);
	S16 Copy98CAB0();
	char pad[0x34 - 4];
	u8 b34, b35;
	char pad2[0x38 - 0x36];
	u32 f38;
	char pad3[0x4c - 0x3c];
	S16 f4c;
	char pad4[0x98 - 0x5c];
	cIRect *a98;
	char pad5[0xa0 - 0x9c];
	cIPut *a0;
	cIQI *a4;
};

#pragma code_seg(".text$0098CAB0")
S16 cDD::Copy98CAB0()
{
	return f4c;
}
#pragma code_seg(".text$0098DC40")
bool cDD::Deact98DC40()
{
	if (b34)
	{
		b35 = 1;
		V12();
		cIUn *p = 0;
		a4->QI(0xda1062fa, (void **)&p);
		((cIQ8 *)p)->M8(6);
		a0->Put(p);
		Fn98D9C0(false);
		b34 = 0;
		if (p)
			p->Release();
	}
	return true;
}
#pragma code_seg(".text$0098DCB0")
bool cDD::Act98DCB0()
{
	if (b34)
		return true;
	int r[4];
	a98->GetRect(r);
	V9(r[0], r[1], r[2], r[3]);
	bool ok = Fn98D9C0(true);
	b34 = 1;
	if (ok)
	{
		b35 = 0;
		cIUn *p = 0;
		a4->QI(0xda1062fa, (void **)&p);
		((cIQ8 *)p)->M8(7);
		a0->Put(p);
		V11();
		if (p)
			p->Release();
	}
	else
		V6();
	return ok;
}
#pragma code_seg(".text$0098DD70")
bool cDD::Set98DD70(const int *rc)
{
	bool r = true;
	if (!b34)
	{
		V9(rc[0], rc[1], rc[2], rc[3]);
		f38 = 0;
		r = Fn98D9C0(true);
		b34 = 1;
	}
	return r;
}
#pragma code_seg()
