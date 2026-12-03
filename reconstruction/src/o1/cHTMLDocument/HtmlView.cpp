// flags: o1
// Pieces of the HTML browser view class (names inferred): its interface
// subobject (vtable 0x00ACD928) and a few helpers.
#include <vector>
#include "gzcom.h"

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppv) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// a window object with a big vtable (cGZWin family); slot 92 is used here
class cBigWin
{
public:
	virtual void W0(); virtual void W1(); virtual void W2(); virtual void W3(); virtual void W4(); virtual void W5(); virtual void W6(); virtual void W7(); virtual void W8(); virtual void W9(); virtual bool W10(int a, int b); virtual void W11(); virtual void W12(); virtual void W13(); virtual void W14(); virtual void W15(); virtual void W16(); virtual void W17(); virtual void W18(); virtual void W19(); virtual void W20(); virtual void W21(); virtual void W22(); virtual void W23(); virtual void W24(); virtual void W25(); virtual void W26(); virtual void W27(); virtual void W28(); virtual void W29(); virtual void W30(); virtual void W31(); virtual void W32(); virtual void W33(); virtual void W34(); virtual void W35(); virtual void W36(); virtual void W37(); virtual void W38(); virtual void W39(); virtual void W40(); virtual void W41(); virtual void W42(); virtual void W43(); virtual void W44(); virtual void W45(); virtual void W46(); virtual void W47(); virtual void W48(); virtual void W49(); virtual void W50(); virtual void W51(); virtual void W52(); virtual void W53(); virtual void W54(); virtual void W55(); virtual void W56(); virtual void W57(); virtual void W58(); virtual void W59(); virtual void W60(); virtual void W61(); virtual void W62(); virtual void W63(); virtual void W64(); virtual void W65(); virtual void W66(); virtual void W67(); virtual void W68(); virtual void W69(); virtual void W70(); virtual void W71(); virtual void W72(); virtual void W73(); virtual void W74(); virtual void W75(); virtual void W76(); virtual void W77(); virtual void W78(); virtual void W79(); virtual void W80(); virtual void W81(); virtual void W82(); virtual void W83(); virtual void W84(); virtual void W85(); virtual void W86(); virtual void W87(); virtual void W88(); virtual void W89(); virtual void W90(); virtual void W91(); virtual void W92();
};

class cHtmlSvc
{
public:
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3();
	virtual void Notify(int a, int b, int c);   // slot 4
};

class cHtmlChild
{
public:
	int pad[12];
	cBigWin *win30;
};

class cViewPrimary : public cIGZUnknown
{
public:
	virtual ~cViewPrimary();   // slot 3
};

class cViewSecondary : public cIGZUnknown
{
public:
	virtual void S3();
};

class cView : public cViewPrimary, public cViewSecondary
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv);   // 0x008FE759
	virtual uint32_t AddRef();                                // 0x008FE79A
	virtual uint32_t Release();                               // 0x008FE7A1
	int pad[5];
	int refs;
};

// the view itself, only the members used here
struct cHtmlView
{
	char pad[0x2c];
	cBigWin *win2C;
	char pad2[0xc8 - 0x30];
	cHtmlChild **childrenBegin;   // +0xC8
	cHtmlChild **childrenEnd;     // +0xCC
	char pad3[0x1a4 - 0xd0];
	cHtmlSvc *svc;                // +0x1A4
	void F71C(int a, int b);      // 0x008FE71C
	void F6D0();                  // 0x008FE6D0
	cHtmlChild *F89E(int a);      // 0x008FE89E
};

#pragma code_seg(".text$008FE6D0")
void cHtmlView::F6D0()
{
	if (win2C)
		win2C->W92();
}

#pragma code_seg(".text$008FE71C")
void cHtmlView::F71C(int a, int b)
{
	if (!svc)
	{
		GZCOM()->GetClassObject(0xA2FFB5D3, 0x02FFBB60, (void **)&svc);
		if (!svc)
			return;
	}
	svc->Notify(a, b, 1);
}

#pragma code_seg(".text$008FE759")
bool cView::QueryInterface(uint32_t iid, void **ppv)
{
	switch (iid)
	{
	case 1:
	case 0xE0ECA23A:
		*ppv = (cViewPrimary *)this;
		break;
	case 0x452294AA:
		*ppv = (cViewSecondary *)this;
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$008FE79A")
uint32_t cView::AddRef()
{
	++refs;
	return refs;
}

#pragma code_seg(".text$008FE7A1")
uint32_t cView::Release()
{
	if (refs == 1)
	{
		delete this;
		return 0;
	}
	return --refs;
}

#pragma code_seg(".text$008FE89E")
cHtmlChild *cHtmlView::F89E(int a)
{
	cHtmlChild **end = childrenEnd;
	for (cHtmlChild **p = childrenBegin; p != end; ++p)
	{
		cHtmlChild *c = *p;
		if (c->win30->W10(a, 1))
			return c;
	}
	return 0;
}

#pragma code_seg()
