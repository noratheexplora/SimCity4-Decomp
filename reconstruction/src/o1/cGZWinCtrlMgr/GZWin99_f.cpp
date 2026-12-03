// flags: o1
// Window-creation helpers (name inferred): each fetches a window-object factory
// from GZCOM or builds the default one, then configures it.
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

struct WinW : Fill<0xdc / 4>
{
	virtual void mdc(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual void se0(); virtual void se4(); virtual void se8(); virtual void sec();
	virtual void sf0(); virtual void sf4(); virtual void sf8(); virtual void sfc();
	virtual void m100(uint32_t a);
	virtual void s104(); virtual void s108(); virtual void s10c(); virtual void s110(); virtual void s114();
	virtual void s118(); virtual void s11c(); virtual void s120(); virtual void s124();
	virtual void m128(uint32_t a);
};

class cBase0
{
public:
	virtual void Unused0();
	uint8_t pad[0xd4];
};
class cBase1
{
public:
	virtual void Unused0();
	uint8_t pad[0x120];
};
class cISubE
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void sc();
	virtual void s10();
	virtual void s14();
	virtual void m18(uint32_t a);
	virtual void s1c();
	virtual void m20(uint32_t a);
	virtual void s24();
	virtual void m28(uint32_t a);
	virtual void s2c();
	virtual void m30(uint32_t a, uint32_t b);
};
class cIObjE
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual cISubE *m10();
	virtual void m14(uint32_t a);
};
class cObjE : public cBase1, public cIObjE
{
public:
	cObjE();   // 0x009C46AF
	uint8_t pad2[0x150 - 0x128];
};
class cHostE
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual void *Get14(uint32_t id);
	virtual void v6();
	virtual uint32_t Get1C(uint32_t id);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual uint32_t Get80(uint32_t id);
	cIObjE *Make9970E8(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
};
#pragma code_seg(".text$009970E8")
cIObjE *cHostE::Make9970E8(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
	cIObjE *o = 0;
	if (!GZCOM()->GetClassObject(0x61325a2e, 0x61325a2d, (void **)&o))
	{
		o = new cObjE;
		o->AddRef();
	}
	WinW *w = o->GetWin();
	cISubE *sub = o->m10();
	uint32_t u = Get1C(0xe8963ec7);
	w->m100(a);
	sub->m28(b);
	sub->m30(u, 0);
	sub->m18(c);
	sub->m20(d);
	o->m14(e);
	return o;
}
#pragma code_seg()
class cIObjF
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual void m10(uint32_t a);
	virtual void s14();
	virtual void s18();
	virtual void s1c();
	virtual void s20();
	virtual void m24(uint32_t a);
	virtual void m28(uint32_t a, uint32_t b);
	virtual void s2c();
	virtual void m30(uint32_t a);
	virtual void s34();
	virtual void m38(uint32_t a, uint32_t b);
	virtual void s3c();
	virtual void s40();
	virtual void s44();
	virtual void s48();
	virtual void s4c();
	virtual void s50();
	virtual void s54();
	virtual void s58();
	virtual void m5c(uint32_t a, uint32_t b);
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void s6c();
	virtual void s70();
	virtual void s74();
	virtual void s78();
	virtual void m7c(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
};
class cObjF : public cBase0, public cIObjF
{
public:
	cObjF();   // 0x009C5327
	uint8_t pad2[0x170 - 0xdc];
};
class cHostF
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual void *Get14(uint32_t id);
	virtual void v6();
	virtual uint32_t Get1C(uint32_t id);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual uint32_t Get80(uint32_t id);
	cIObjF *Make9971AE(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
};
#pragma code_seg(".text$009971AE")
cIObjF *cHostF::Make9971AE(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f)
{
	cIObjF *o = 0;
	if (!GZCOM()->GetClassObject(0x612ce0c4, 0x612ce0c3, (void **)&o))
	{
		o = new cObjF;
		o->AddRef();
	}
	WinW *w = o->GetWin();
	uint32_t u = Get1C(0x68963ed6);
	uint32_t g1 = Get80(0xa8963fad);
	uint32_t g2 = Get80(0x08963faf);
	o->m38(u, 0);
	o->m28(c, d);
	o->m24(f);
	o->m30(e);
	o->m10(b);
	o->m7c(g1, g1, g2, g2);
	o->m5c(2, Get80(0x28963f93));
	w->m100(a);
	return o;
}
#pragma code_seg()
class cIObjG
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual void m10(uint32_t a);
	virtual void s14();
	virtual void s18();
	virtual void s1c();
	virtual void s20();
	virtual void s24();
	virtual void s28();
	virtual void m2c(uint32_t a);
	virtual void s30();
	virtual void s34();
	virtual void m38(uint32_t a, uint32_t b);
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
	virtual void m70(uint32_t a);
};
class cObjG : public cBase0, public cIObjG
{
public:
	cObjG(int a);   // 0x009C68AC
	uint8_t pad2[0x150 - 0xdc];
};
class cHostG
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual void *Get14(uint32_t id);
	virtual void v6();
	virtual uint32_t Get1C(uint32_t id);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual uint32_t Get80(uint32_t id);
	cIObjG *Make9972C6(uint32_t a, uint32_t b);
};
#pragma code_seg(".text$009972C6")
cIObjG *cHostG::Make9972C6(uint32_t a, uint32_t b)
{
	cIObjG *o = 0;
	if (!GZCOM()->GetClassObject(0x21335c5a, 0x21335c59, (void **)&o))
	{
		o = new cObjG(1);
		o->AddRef();
	}
	WinW *w = o->GetWin();
	o->m70(b);
	o->m2c(2);
	o->m38(0, Get80(0xa8963fad));
	o->m38(1, Get80(0x08963faf));
	w->m100(a);
	return o;
}
#pragma code_seg()
struct RectH { uint32_t f0, f4, f8, fc; };
class cIObjH
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual WinW *GetWin();
	virtual void s10();
	virtual void m14(uint32_t a, uint32_t b);
	virtual void s18();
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
	virtual void m54(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual void s58();
	virtual void s5c();
	virtual void s60();
	virtual void s64();
	virtual void s68();
	virtual void s6c();
	virtual void m70(uint32_t a, uint32_t b);
};
class cObjH : public cBase0, public cIObjH
{
public:
	cObjH();   // 0x009C7BB8
	uint8_t pad2[0x11c - 0xdc];
};
class cHostH
{
public:
	virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4();
	virtual void *Get14(uint32_t id);
	virtual void v6();
	virtual uint32_t Get1C(uint32_t id);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual uint32_t Get80(uint32_t id);
	cIObjH *Make997667(uint32_t a, uint32_t b, RectH *r);
};
#pragma code_seg(".text$00997667")
cIObjH *cHostH::Make997667(uint32_t a, uint32_t b, RectH *r)
{
	cIObjH *o = 0;
	if (!GZCOM()->GetClassObject(0xa1336cc1, 0xa1336cc0, (void **)&o))
	{
		o = new cObjH;
		o->AddRef();
	}
	WinW *w = o->GetWin();
	w->m100(a);
	w->m128(b);
	if (r)
		w->mdc(r->f0, r->f8, r->f4, r->fc);
	o->m14(1, 1);
	o->m14(4, 0);
	o->m14(8, 1);
	o->m54(Get80(0xa8963fad), Get80(0xa8963fad), Get80(0x8963faf), Get80(0xa8963fad));
	o->m70(0, r ? r->fc - r->f4 : 0x80);
	return o;
}
#pragma code_seg()
