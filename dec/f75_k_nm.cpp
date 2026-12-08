// flags: o1
// Shutdown methods of two window classes that unregister from the message service (names inferred).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class cISvcA : public Fill<0x14 / 4> { public: virtual void m14(void *who, unsigned id) = 0; virtual void m18(void *who, unsigned id) = 0; };
class cISvcB : public Fill<0x14 / 4> { public: virtual void *m14(unsigned id) = 0; };
class cIPrimary
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void m1c(void *p);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15(); virtual void v16();
	virtual void m44(unsigned a);
	virtual void v19();
	virtual void m4c(unsigned a);
	virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
	virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void m78(); virtual void m7c();
};
class cISubV : public Fill<0x100 / 4>
{
public:
	virtual void m100(unsigned v);
	virtual void s104(); virtual void s108(); virtual void s10c();
	virtual void m110(unsigned a, unsigned b);
	bool IsInit99BC31();
	bool CaptureMouse99BDFE();
	void Init9BFB9C();
};
class cIEObj : public Fill<0x130 / 4>
{
public:
	virtual void m130(unsigned v);
	virtual void s134();
	virtual void m138(unsigned v);
};
class cIOwnerQ : public Fill<0x90 / 4> { public: virtual cIGZUnknown *m90() = 0; };
struct RefQ { void *p; void **AsPPVoid4F20A0(); };

class cISvcAOwner : public Fill<0x94 / 4> { public: virtual void m94(void *p) = 0; };
template <class T, unsigned iid, unsigned srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();     // 0x004D7BB0
	~cRZSysServPtrGame();    // 0x004D7B60
	operator T *() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
class cIGZServiceC1085722;
struct RefH { cIGZUnknown *p; RefH &Assign5447B0(cIGZUnknown *q); };

struct SubObj
{
	bool IsInit99BC31();
	bool IsMouseCaptured99BE0A();
	void ReleaseMouse99BE1E();
	void BaseShutdown9BD003();
	void BaseShutdown99A804();
};
typedef cRZSysServPtrGame<cISvcA, 0xC1085722, 0x64063387> tSvcA;

struct WinX
{
	char pad[0xc];
	cISvcAOwner *owner;
	char pad2[0x2bc - 0x10];
	RefH r2bc;
	RefH r2c0;
	void f994005();
};
struct WinY
{
	char pad[8];
	cISvcAOwner *owner;
	char pad2[0x148 - 0xc];
	RefH r148;
	void f99490C();
};

#pragma code_seg(".text$00994005")
void WinX::f994005()
{
	SubObj *sub = (SubObj *)((char *)this + 8);
	if (sub->IsInit99BC31())
	{
		if (sub->IsMouseCaptured99BE0A())
			sub->ReleaseMouse99BE1E();
		if (r2bc.p)
		{
			owner->m94(r2bc.p);
			r2bc.Assign5447B0(0);
		}
		r2c0.Assign5447B0(0);
		tSvcA sp;
		if ((cISvcA *)sp)
		{
			sp->m18(sub, 0x2ac44c14);
			sp->m18(sub, 0x2ac44c1a);
			sp->m18(sub, 0x2ac44c1b);
		}
	}
	sub->BaseShutdown9BD003();
}

#pragma code_seg(".text$0099490C")
void WinY::f99490C()
{
	SubObj *sub = (SubObj *)((char *)this + 4);
	if (sub->IsInit99BC31())
	{
		if (sub->IsMouseCaptured99BE0A())
			sub->ReleaseMouse99BE1E();
		if (r148.p)
		{
			owner->m94(r148.p);
			r148.Assign5447B0(0);
		}
		tSvcA sp;
		if ((cISvcA *)sp)
		{
			sp->m18(sub, 0x2ac44ed8);
			sp->m18(sub, 0x2ac44ef0);
		}
	}
	sub->BaseShutdown99A804();
}

struct WinInit : cIPrimary
{
	char pad[0xc - 4];
	cIOwnerQ *owner;
	char pad1[0x1a8 - 0x10];
	void *f1a8;
	char pad2[0x230 - 0x1ac];
	char b230;
	char pad3[0x2bc - 0x231];
	RefH r2bc;
	RefQ r2c0;
	bool f993EA8();
};
typedef cRZSysServPtrGame<cISvcB, 0x22C2EB1F, 0xC2C2EB0F> tSvcB;

#pragma code_seg(".text$00993EA8")
bool WinInit::f993EA8()
{
	cISubV *sub = (cISubV *)((char *)this + 8);
	if (!sub->IsInit99BC31())
	{
		sub->m110(0x10000, 1);
		sub->m100(0xac57ece);
		cIEObj *e = (cIEObj *)((char *)this + 0xe0);
		e->m130(0x200);
		e->m138(0x10);
		e->m138(1);
		b230 = 1;
		e->m138(0x1000);
		m44(0);
		m4c(0);
		if (f1a8 == 0)
		{
			tSvcB b;
			if ((cISvcB *)b)
				m1c(((cISvcB *)b)->m14(0x68963c4c));
		}
		sub->Init9BFB9C();
		r2bc.Assign5447B0(owner->m90());
		cIGZUnknown *p = r2bc.p;
		if (p)
			p->QueryInterface(0x231a1c57, r2c0.AsPPVoid4F20A0());
		m7c();
		m78();
		sub->CaptureMouse99BDFE();
		tSvcA sp;
		if ((cISvcA *)sp)
		{
			sp->m14(sub, 0x2ac44c14);
			sp->m14(sub, 0x2ac44c1a);
			sp->m14(sub, 0x2ac44c1b);
		}
	}
	return true;
}
#pragma code_seg()
