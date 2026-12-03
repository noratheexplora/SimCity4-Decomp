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
	virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23();
	virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28();
	virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33();
	virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38();
	virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43();
	virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48();
	virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53();
	virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58();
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
struct T920E0
{
	char pad[0xc4];
	RefC c4;
	char padc8[0xd4 - 0xc8];
	char d4, d5, d6, d7, d8;
	bool f992BD0();
	void f992CA0();
};

#pragma optimize("ty", on)
#pragma code_seg(".text$00992BD0")
bool T920E0::f992BD0()
{
	cIColorB *r = 0;
	cColorTable *ct = GetColorTable();
	if (r)
	{
		cIColorB *o = r;
		r = 0;
		o->Release();
	}
	if (!ct->QueryInterface(0xc47b747c, (void **)&r))
	{
		if (r)
			r->Release();
		return false;
	}
	c4.Assign((cIColor2 *)r->GetColor());
	if (!c4.p)
	{
		if (r)
			r->Release();
		return false;
	}
	ColInfo info;
	c4.p->GetInfo(&info);
	d8 = info.b2e;
	d4 = 1;
	if (r)
		r->Release();
	return true;
}
#pragma code_seg()
#pragma optimize("ty", on)
#pragma code_seg(".text$00992CA0")
void T920E0::f992CA0()
{
	if (c4.p)
	{
		c4.Reset();
		cIColorB *r = 0;
		cColorTable *ct = GetColorTable();
		if (r)
		{
			cIColorB *o = r;
			r = 0;
			o->Release();
		}
		if (ct->QueryInterface(0xc47b747c, (void **)&r))
		{
			if (d5)
			{
				((cIColor *)r)->m30();
				d5 = 0;
			}
			if (d7)
			{
				((cIColor *)r)->m40();
				d7 = 0;
			}
		}
		if (r)
			r->Release();
	}
}
#pragma code_seg()
