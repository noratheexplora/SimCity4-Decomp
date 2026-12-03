// flags: o1
// Window-creation helpers of a window manager style class (name inferred):
// each fetches a window-object factory from GZCOM or builds the default one.
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(name, off, ret, args) struct name : Fill<(off) / 4> { virtual ret m args = 0; };

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// the window being configured (slots by offset)
struct WinW : Fill<0xd4 / 4>
{
	virtual void md4(uint32_t a, uint32_t b);
	virtual void sd8(); virtual void sdc(); virtual void se0(); virtual void se4(); virtual void se8(); virtual void sec();
	virtual void sf0(); virtual void sf4(); virtual void sf8(); virtual void sfc();
	virtual void m100(uint32_t a);
	virtual void s104(); virtual void s108(); virtual void s10c(); virtual void s110(); virtual void s114();
	virtual void s118(); virtual void s11c(); virtual void s120(); virtual void s124();
	virtual void m128(uint32_t a);
	virtual void s12c(); virtual void s130(); virtual void s134(); virtual void s138();
	virtual void m13c(uint32_t a);
	virtual void s140(); virtual void s144(); virtual void s148(); virtual void s14c(); virtual void s150();
	virtual void s154(); virtual void s158(); virtual void s15c(); virtual void s160(); virtual void s164();
	virtual void s168(); virtual void s16c(); virtual void s170(); virtual void s174(); virtual void s178();
	virtual void s17c(); virtual void s180(); virtual void s184(); virtual void s188(); virtual void s18c();
	virtual void s190(); virtual void s194(); virtual void s198(); virtual void s19c(); virtual void s1a0();
	virtual void s1a4();
	virtual void m1a8(uint32_t a);
};

// first object kind (iid 0x8810)
class cIObjA
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();   // 3
	virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual void a10(); virtual void a11();
	virtual void Setup(uint32_t a, uint32_t b, uint32_t c);   // +0x30
	virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18();
	virtual void SetOwner(void *p);   // +0x4C
};
class cObjA : public cIObjA
{
public:
	cObjA();   // 0x009B1C27
	uint8_t pad[0x1b4 - 4];
};

// host with service getters at +0x14 / +0x1C / +0x80
class cHostW
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual void *Get14(uint32_t id);
	virtual void v5();
	virtual uint32_t Get1C(uint32_t id);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual uint32_t Get80(uint32_t id);
	cIObjA *Make996D52(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t g);
};

#pragma code_seg(".text$00996D52")
cIObjA *cHostW::Make996D52(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t g)
{
	cIObjA *o = 0;
	if (!GZCOM()->GetClassObject(0x22ecfc47, 0x8810, (void **)&o))
	{
		o = new cObjA;
		o->AddRef();
	}
	WinW *w = o->GetWin();
	void *x = Get14(0x68963c54);
	if (!d)
		d = Get1C(0xe8963ef1);
	w->m100(b);
	w->m128(c);
	w->m1a8(Get80(0x28963f93));
	o->SetOwner(x);
	o->Setup(a, d, e);
	w->m13c(g);
	return o;
}
#pragma code_seg()

// second object kind (iid 0x212CDC1F, class id 0x592): interface sits 0xD8 into the object
class cBaseB
{
public:
	virtual void Unused0();
	uint8_t pad[0xd4];
};
class cIObjB
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual void s10();
	virtual void m14(uint32_t a, uint32_t b);
	virtual void s18();
	virtual void m1c(uint32_t a, uint32_t b);
	virtual void s20();
	virtual void s24();
	virtual void m28(uint32_t a);
	virtual void s2c();
	virtual void s30();
	virtual void s34();
	virtual void s38();
	virtual void s3c();
	virtual void m40(uint32_t a);
	virtual void s44();
	virtual void m48(void *a);
	virtual void s4c();
	virtual void s50();
	virtual void m54(uint32_t a);
};
class cObjB : public cBaseB, public cIObjB
{
public:
	cObjB();   // 0x009C19C8
	uint8_t pad2[0x114 - 0xdc];
};
// returns of slot 0x30 on the service
struct SvcX { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual uint32_t m30(); };

class cBaseC
{
public:
	virtual void Unused0();
	uint8_t pad[0xd4];
};
class cIObjC
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual void m10(void *a);
};
class cObjC : public cBaseC, public cIObjC
{
public:
	cObjC();   // 0x009BC4BA
	uint8_t pad2[0xfc - 0xdc];
};
struct Rc { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8();
	virtual uint32_t m24(); virtual uint32_t m28(); };

class cHostW2 : public cHostW
{
public:
	cIObjB *Make996E90(uint32_t a, uint32_t b);
	cIObjC *Make996F75(uint32_t a, Rc *b, bool c);
};
#pragma code_seg(".text$00996E90")
cIObjB *cHostW2::Make996E90(uint32_t a, uint32_t b)
{
	cIObjB *o = 0;
	if (!GZCOM()->GetClassObject(0x592, 0x212cdc1f, (void **)&o))
	{
		o = new cObjB;
		o->AddRef();
	}
	WinW *w = o->GetWin();
	SvcX *x = (SvcX *)Get14(0x68963c4c);
	uint32_t y = 0;
	if (x)
		y = x->m30();
	w->m100(a);
	w->m128(b);
	o->m48(x);
	o->m28(y);
	o->m54(1);
	o->m40(0);
	o->m1c(2, 0);
	o->m14(0, 0);
	return o;
}
#pragma code_seg()

#pragma code_seg(".text$00996F75")
cIObjC *cHostW2::Make996F75(uint32_t a, Rc *b, bool c)
{
	cIObjC *o = 0;
	if (!GZCOM()->GetClassObject(0x82fe68c4, 0xc12cea13, (void **)&o))
	{
		o = new cObjC;
		o->AddRef();
	}
	WinW *w = o->GetWin();
	w->m100(a);
	o->m10(b);
	if (c && b)
		w->md4(b->m24(), b->m28());
	return o;
}
#pragma code_seg()
