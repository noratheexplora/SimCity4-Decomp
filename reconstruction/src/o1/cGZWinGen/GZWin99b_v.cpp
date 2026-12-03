// flags: o1
// BaseInit of a cGZWin-derived window class (names inferred; offsets only).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

template <class T, unsigned iid, unsigned srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
protected:
	T *srv;
};
class cISvcB : public Fill<0x1c / 4> { public: virtual void *m1c(unsigned id) = 0; };
class cISvcA : public Fill<0x14 / 4> { public: virtual void m14(void *who, unsigned id) = 0; };
class cIMsgSink : public Fill<0xc / 4>
{
public:
	virtual bool m0c(void *who, void *m) = 0;
	virtual bool m10(void *who, unsigned a, unsigned b, unsigned c, unsigned d) = 0;
};
class cISubD8 : public Fill<0x14 / 4>
{
public:
	virtual bool m14(unsigned v);
	virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
	virtual void m34(unsigned a, void *b);
};
class cIObj74 : public Fill<0x74 / 4> { public: virtual void m74(unsigned v); };
struct MsgQ { unsigned type, a, b, c; };

class WinN
{
public:
	virtual void s0();
	virtual void s4();
	virtual void s8();
	virtual void sc();
	virtual void s10();
	virtual void s14();
	virtual cIObj74 *m18();
	virtual void s1c();
	virtual void s20();
	virtual void s24();
	virtual void s28();
	virtual void s2c();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3c();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4c();
	virtual void s50();
	virtual void s54();
	virtual void s58();
	virtual void s5c();
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void s6c();
	virtual void s70();
	virtual void s74();
	virtual void s78();
	virtual void s7c();
	virtual void s80();
	virtual void s84();
	virtual void s88();
	virtual void s8c();
	virtual void s90();
	virtual void s94();
	virtual void s98();
	virtual void s9c();
	virtual void sa0();
	virtual unsigned ma4();
	virtual unsigned ma8();
	char pad[0xf8 - 4];
	unsigned f0f8;
	unsigned char f0fc[4];
	char pad2[0x10c - 0x100];
	cIMsgSink *sink;
	bool IsInit99BC31();
	void Init99C2C3();
	void F99A96E();
	void F999BDD();
	void F99922F(unsigned a, unsigned b, void *c);
	void F99BDE4();
	void F999D43();
	bool BaseInit99AFA8();
};

#pragma code_seg(".text$0099AFA8")
bool WinN::BaseInit99AFA8()
{
	if (!IsInit99BC31())
	{
		Init99C2C3();
		cRZSysServPtrGame<cISvcB, 0x22C2EB1F, 0xC2C2EB0F> svc;
		if ((cISvcB *)svc && f0f8 == 0)
		{
			void *r = ((cISvcB *)svc)->m1c(0xe2b14588);
			if (r)
				((cISubD8 *)((char *)this + 0xd8))->m34(0, r);
		}
		if (!((cISubD8 *)((char *)this + 0xd8))->m14(0x1000))
			F99A96E();
		F999BDD();
		F99922F(ma4(), ma8(), f0fc);
		cRZSysServPtrGame<cISvcA, 0xC1085722, 0x64063387> sp;
		if ((cISvcA *)sp)
			((cISvcA *)sp)->m14(this, 0xa2bf8ad8);
		m18()->m74(0);
		F99BDE4();
		if (sink)
		{
			MsgQ m;
			m.type = 0xa2bf8ad0;
			m.a = 0;
			m.b = 0;
			m.c = 0;
			if (!sink->m0c(this, &m) && sink && !sink->m10(this, m.type, 0, 0, 0))
				return false;
		}
		F999D43();
	}
	return true;
}
#pragma code_seg()
