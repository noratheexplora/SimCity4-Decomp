// flags: o1
// Creation of a child window object from a class id and attachment to its parent (names inferred).
#include "gzcom.h"

template <int N> struct Idx_009999BA {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009999BA<N>) = 0; };
template <> struct Fill<0> {};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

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
class cISvcB_009999BA : public Fill<0x80 / 4> { public: virtual unsigned m80(unsigned id) = 0; };

struct RectP_009999BA { unsigned a, b, c, d; };

// the window being configured (slots by offset)
class cIWinZ_009999BA : public Fill<0xdc / 4>
{
public:
	virtual void mdc(unsigned a, unsigned b, unsigned c, unsigned d);
	virtual void sE0_009999BA(); virtual void sE4_009999BA(); virtual void sE8_009999BA(); virtual void sEC_009999BA(); virtual void sF0_009999BA(); virtual void sF4_009999BA();
	virtual void sF8_009999BA(); virtual void sFC_009999BA();
	virtual void m100(unsigned v);
	virtual void s104_009999BA(); virtual void s108_009999BA(); virtual void s10c_009999BA();
	virtual void m110(unsigned a, unsigned b);
	virtual void s114_009999BA(); virtual void s118_009999BA(); virtual void s11c_009999BA(); virtual void s120_009999BA(); virtual void s124_009999BA(); virtual void s128_009999BA();
	virtual void s12c_009999BA(); virtual void s130_009999BA(); virtual void s134_009999BA(); virtual void s138_009999BA(); virtual void s13c_009999BA(); virtual void s140_009999BA();
	virtual void s144_009999BA(); virtual void s148_009999BA(); virtual void s14c_009999BA(); virtual void s150_009999BA(); virtual void s154_009999BA(); virtual void s158_009999BA();
	virtual void s15c_009999BA(); virtual void s160_009999BA(); virtual void s164_009999BA(); virtual void s168_009999BA(); virtual void s16c_009999BA(); virtual void s170_009999BA();
	virtual void s174_009999BA(); virtual void s178_009999BA(); virtual void s17c_009999BA(); virtual void s180_009999BA(); virtual void s184_009999BA(); virtual void s188_009999BA();
	virtual void s18c_009999BA(); virtual void s190_009999BA(); virtual void s194_009999BA(); virtual void s198_009999BA(); virtual void s19c_009999BA(); virtual void s1a0_009999BA();
	virtual void s1a4_009999BA();
	virtual void m1a8(unsigned v);
};
class cIObjZ_009999BA : public cIGZUnknown
{
public:
	virtual cIWinZ_009999BA *GetWin();   // 3
	virtual void s4_009999BA(); virtual void s5_009999BA(); virtual void s6_009999BA(); virtual void s7_009999BA();
	virtual void m20(unsigned v);
	virtual void s9_009999BA(); virtual void s10_009999BA(); virtual void s11_009999BA();
	virtual void m30(unsigned v);
	virtual void s13_009999BA(); virtual void s14_009999BA(); virtual void s15_009999BA(); virtual void s16_009999BA(); virtual void s17_009999BA();
	virtual void m48(unsigned v);
};
class cITop_009999BA : public Fill<0x5c / 4> { public: virtual void m5c(cIWinZ_009999BA *w); };
class cIParent_009999BA : public Fill<0x18 / 4>
{
public:
	virtual cITop_009999BA *m18();
	virtual void s6_009999BA(); virtual void s7_009999BA(); virtual void s8_009999BA(); virtual void s9_009999BA(); virtual void s10_009999BA(); virtual void s11_009999BA();
	virtual void s12_009999BA();
	virtual bool m38(cIWinZ_009999BA *w);
	virtual void s15_009999BA(); virtual void s16_009999BA(); virtual void s17_009999BA(); virtual void s18_009999BA();
	virtual bool m4c(unsigned v);
};

class cWinBase_009999BA : public cIParent_009999BA { char pad_0x04[0xd4]; };
class cICreator_009999BA { public: virtual bool f9999BA(unsigned a, bool b, bool c, RectP_009999BA *r) = 0; };
class SubZ_009999BA : public cWinBase_009999BA, public cICreator_009999BA
{
public:
	virtual bool f9999BA(unsigned a, bool b, bool c, RectP_009999BA *r);
};

#pragma code_seg(".text$009999BA")
bool SubZ_009999BA::f9999BA(unsigned a, bool b, bool c, RectP_009999BA *r)
{
	if (m4c(a))
		return false;
	cIObjZ_009999BA *obj;
	if (GZCOM()->GetClassObject(0xc2afa76e, 0xc2afa76f, (void **)&obj))
	{
		cIWinZ_009999BA *win = obj->GetWin();
		win->m100(a);
		win->mdc(r->a, r->b, r->c, r->d);
		cRZSysServPtrGame<cISvcB_009999BA, 0x22C2EB1F, 0xC2C2EB0F> svc;
		unsigned x = (cISvcB_009999BA *)svc ? ((cISvcB_009999BA *)svc)->m80(0xbb5b2ec6) : 0;
		unsigned short y = (cISvcB_009999BA *)svc ? ((cISvcB_009999BA *)svc)->m80(0xbb5b2ec7) : 0;
		win->m110(0x800, 0);
		win->m1a8(x);
		obj->m20(y);
		obj->m48(b);
		obj->m30(c);
		if (!m38(win))
		{
			m18()->m5c(win);
			obj->Release();
			obj = 0;
			return false;
		}
		obj->Release();
		obj = 0;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
