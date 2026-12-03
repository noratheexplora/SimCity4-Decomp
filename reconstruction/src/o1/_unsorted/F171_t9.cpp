// flags: o1
// Methods of a colour-table user (T920E0, name inferred; constructor 0x009920E0):
// holds a colour interface at +0xC4 obtained from the colour table.
#include "gzcom.h"

template <class T> class cRZAutoRefCountL
{
public:
	cRZAutoRefCountL() : p(0) {}
	void Release()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountL &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *p;
};

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct ColInfo { char pad[0x2e]; char b2e; char pad2[5]; };

// the colour interface (slots by offset)
class cIColor : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetOwner();   // 3
	virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8();
	virtual void c9(); virtual void c10(); virtual void c11();
	virtual void m30();
	virtual void c13(); virtual void c14(); virtual void c15();
	virtual void m40();
};
class cIColorB : public cIGZUnknown
{
public:
	virtual cIColor *GetColor();   // 3
};
class cIColor2 : public cIGZUnknown
{
public:
	virtual cIColor *GetColor();
	virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8();
	virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13();
	virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18();
	virtual void c19(); virtual void c20(); virtual void c21(int a, int b); virtual void c22(int a, float b); virtual void c23();
	virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(int a, int b, int c);
	virtual void c29(void *a, int b, int c); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33();
	virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38();
	virtual void c39(); virtual void c40(int a); virtual void c41(); virtual void c42(); virtual void c43();
	virtual void c44(int a); virtual void c45(int a); virtual void c46(); virtual void c47(); virtual void c48();
	virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53();
	virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(uint32_t a, void *b);
	virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63();
	
	virtual void GetInfo(ColInfo *out);   // 0x100
};
class cColorTable : public cIGZUnknown {};
cColorTable *GetColorTable();   // 0x00913C1A

struct RefC
{
	cIColor2 *p;
	void Assign(cIColor2 *nw)
	{
		cIColor2 *old = p;
		if (nw != old)
		{
			if (nw)
				nw->AddRef();
			p = nw;
			if (old)
				old->Release();
		}
	}
	void Reset()
	{
		cIColor2 *t = p;
		if (t)
		{
			p = 0;
			t->Release();
		}
	}
};
struct O24Obj171
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual bool V24();
};
struct T920E0
{
	char pad0[0x24];
	O24Obj171 *o24;
	char pad28[0x39 - 0x28];
	uint8_t b39, b3a, b3b;
	char pad3c[0xc4 - 0x3c];
	RefC c4;
	char padc8[0xd0 - 0xc8];
	float fd0;
	char d4, d5, d6, d7, d8;
	void f992D40();
	void f9930B0(uint32_t a, bool b, bool c);
};

#pragma optimize("ty", on)
#pragma code_seg(".text$00992D40")
void T920E0::f992D40()
{
	d5 = 1;
	if (d4)
	{
		d4 = 0;
		cIColorB *r = 0;
		cColorTable *ct = GetColorTable();
		if (r)
		{
			cIColorB *o = r;
			r = 0;
			o->Release();
		}
		ct->QueryInterface(0xc47b747c, (void **)&r);
		((cIColor *)r)->m30();
		c4.p->c45(4);
		c4.p->c22(4, 0.5f);
		c4.p->c45(5);
		c4.p->c45(1);
		c4.p->c21(4, 5);
		c4.p->c40(0);
		c4.p->c42();
		if (r)
			r->Release();
	}
	if (o24)
		c4.p->c44(5);
	else
		c4.p->c45(5);
	if (b3a)
	{
		if (!d6 && !b3b)
		{
			c4.p->c45(4);
			c4.p->c22(4, fd0);
		}
		else
		{
			c4.p->c44(4);
			c4.p->c22(4, 0);
		}
		c4.p->c44(0);
	}
	else
	{
		c4.p->c45(4);
		c4.p->c22(4, 0.5f);
		if (o24 && o24->V24())
			c4.p->c44(0);
		else
			c4.p->c45(0);
	}
	c4.p->c28(0, 0, b39 != 0);
}
#pragma code_seg()

#pragma optimize("ty", on)
#pragma code_seg(".text$009930B0")
void T920E0::f9930B0(uint32_t a, bool b, bool c)
{
	c4.p->c58(a, 0);
	if (b)
	{
		c4.p->c29(0, 1, 1);
		c4.p->c29(0, 0, 1);
	}
	else
	{
		c4.p->c29(0, 1, 0);
		c4.p->c29(0, 0, 0);
	}
	if (c)
	{
		c4.p->c29(0, 2, 3);
		c4.p->c29(0, 3, 3);
	}
	else
	{
		c4.p->c29(0, 2, 2);
		c4.p->c29(0, 3, 2);
	}
}
#pragma code_seg()

struct IFw171
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **out);   // 5
};
IFw171 *RZGetFramework171();   // 0x008793EC
struct Svc171
{
	void *p;
	Svc171() : p(0)
	{
		IFw171 *fw = RZGetFramework171();
		if (fw)
			fw->GetSystemService(0xeb2ea3cb, 0x4b2ea3b3, &p);
	}
};
struct B171
{
	B171();   // 0x00A64840
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	char pad[0xbc - 4];
};
struct T920E0C : B171
{
	struct Z3 { uint32_t a, b, c; Z3() : a(0), b(0), c(0) {} } z;
	Svc171 svc;
	uint32_t dcc;
	float fd0;
	char d4, d5, d6, d7;
	T920E0C();
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
};

#pragma optimize("ty", on)
#pragma code_seg(".text$009920E0")
T920E0C::T920E0C()
{
	d5 = 0;
	d7 = 0;
	fd0 = 0.5f;
	d6 = 1;
}
#pragma code_seg()
