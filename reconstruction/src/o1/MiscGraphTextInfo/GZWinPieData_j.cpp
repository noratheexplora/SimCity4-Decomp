// flags: o1
// cPieShapeText (name inferred): the shape kind that draws a text with a font
// (vtable 0x00ADE540), next to cPieShapeObj of the cGZWinPie family.
#include <stddef.h>
#include "gzcom.h"
#include "cRZString.h"

struct cRZRect { int32_t left, top, right, bottom; };

class cIGZPieCanvas : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flag) = 0;     // 6
	virtual void Unlock(uint32_t flag) = 0;   // 7
	virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Slot18(uint32_t a, const cRZRect *r) = 0;   // 0x48
};

extern void __cdecl FUN_00931180(cIGZPieCanvas *c, const cRZRect *r, int32_t v, int32_t f);   // 0x00931180

class cIGZPieText : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0; virtual void Unused34() = 0; virtual void Unused35() = 0;
	virtual void Unused36() = 0; virtual void Unused37() = 0; virtual void Unused38() = 0;
	virtual void Unused39() = 0; virtual void Unused40() = 0; virtual void Unused41() = 0;
	virtual void Unused42() = 0; virtual void Unused43() = 0; virtual void Unused44() = 0;
	virtual void Unused45() = 0; virtual void Unused46() = 0; virtual void Unused47() = 0;
	virtual void Unused48() = 0; virtual void Unused49() = 0; virtual void Unused50() = 0;
	virtual void Unused51() = 0;
	virtual void Render(cIGZPieCanvas *c, const cRZRect *r, const char *s, int32_t n, int32_t a, int32_t b, int32_t d, int32_t e, int32_t f) = 0;   // 52
};

extern void __cdecl RZSTLFree(void *p);   // 0x0090CF63

// (a font name: a cRZString whose destructor the original expanded inline)
struct cPieFontKey
{
	cPieFontKey(const char *s);   // 0x00408480
	~cPieFontKey()
	{
		*(void **)this = (void *)0x00A80810;
		if (buf)
			RZSTLFree(buf);
	}
	void *vptr;
	void *buf;
	uint32_t w[3];
};

class cIGZPieFontSvc : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual cIGZPieText *Load(const cPieFontKey &name, int32_t a, int32_t size, int32_t b, int32_t c) = 0;   // 11
};
cIGZPieFontSvc *RZGetPieFontSvc();   // 0x00913D22

class cIGZWinPie;

class cPieShape
{
public:
	virtual ~cPieShape() {}   // 0x009B4023
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c) {}   // 0x0096E960
	uint32_t m4;
};

class cPieShapeText : public cPieShape
{
public:
	cPieShapeText();   // 0x009B810F
	virtual ~cPieShapeText();   // 0x009B8140 (0x009B966A the deleting one)
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c);   // 0x009B4040
	virtual bool Prepare();   // 0x009B8169
	virtual void SetFont(cIGZPieText *obj, int32_t v);   // 0x009B2713
	cRZString text;   // +8
	cRZRect rect;   // +0x1C
	int32_t i2C;
	bool b30;
	int32_t i34;
	bool b38;
	int32_t i3C;
	cIGZPieText *font;   // +0x40
	int32_t i44;
};

#pragma code_seg(".text$009B810F")
cPieShapeText::cPieShapeText()
{
	i3C = -1;
	i2C = 0;
	b30 = false;
	i34 = 0;
	b38 = false;
	font = 0;
	i44 = 0x80000000;
}

#pragma code_seg(".text$009B8140")
cPieShapeText::~cPieShapeText()
{
	if (font)
	{
		font->Release();
		font = 0;
	}
}

#pragma code_seg(".text$009B4040")
void cPieShapeText::Draw(cIGZWinPie *target, cIGZPieCanvas *c)
{
	if (b38 && c->Lock(0x8001))
	{
		c->Slot18(i3C, &rect);
		c->Unlock(0x8001);
	}
	if (b30 && c->Lock(0x8008))
	{
		FUN_00931180(c, &rect, i34, 1);
		c->Unlock(0x8008);
	}
	if (font)
	{
		if (i44 == 0x80000000)
			font->Render(c, &rect, text.c_str(), text.size(), i2C, 0x8000000, 0x8000000, 0, 0);
		else
			font->Render(c, &rect, text.c_str(), text.size(), i2C, i44, 0x8000000, 0, 0);
	}
}

#pragma code_seg(".text$009B8169")
bool cPieShapeText::Prepare()
{
	if (font == 0)
	{
		cIGZPieFontSvc *svc = RZGetPieFontSvc();
		if (svc)
		{
			font = svc->Load(cPieFontKey("arial"), 0, 0xc, 0, 1);
			if (font == 0)
				font = svc->Load(cPieFontKey("helvetica"), 0, 0xc, 0, 1);
		}
	}
	return font != 0;
}
#pragma code_seg()
