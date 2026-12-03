// flags: o1
// Loose members of the cGZWinPie family: slot 45 and the draw of a shape kind.
#include <stddef.h>
#include "gzcom.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

class cIGZPieCanvas : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flag) = 0;     // 6
	virtual void Unlock(uint32_t flag) = 0;   // 7
	virtual bool IsLocked() = 0;              // 8
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Slot18(uint32_t a, const cRZRect *r) = 0;   // 0x48
	virtual void Unused19() = 0;
	virtual bool Slot20(int32_t a, const cRZRect *r, int32_t b) = 0;   // 0x50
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
	virtual void Render(cIGZPieCanvas *c, const cRZRect *r, int32_t a, int32_t b, int32_t d, int32_t e, int32_t f, int32_t g, int32_t h) = 0;   // 52
};

class cIGZWinPie;

// (a shape kind drawn through a canvas and a text-like object)
class cPieShapeTextLike
{
public:
	virtual ~cPieShapeTextLike();
	virtual void Draw(cIGZWinPie *target, cIGZPieCanvas *c);   // 0x009B4040
	int32_t m4;
	int32_t m8, mC, m10, m14;
	uint8_t gap18[4];
	cRZRect rect1C;
	int32_t i2C;
	bool b30;
	int32_t i34;
	bool b38;
	int32_t i3C;
	cIGZPieText *obj40;
	int32_t i44;
};

class cPieS45
{
public:
	bool Slot45(cIGZPieCanvas *c, int32_t a, const cRZRect *r, int32_t d);   // 0x009B3FB4
};

#pragma code_seg(".text$009B3FB4")
bool cPieS45::Slot45(cIGZPieCanvas *c, int32_t a, const cRZRect *r, int32_t d)
{
	bool locked = false;
	if (!c->IsLocked())
	{
		if (!c->Lock(0x8001))
			return false;
		locked = true;
	}
	cRZRect rc;
	rc.left = r->left;
	rc.top = r->top;
	rc.right = r->right;
	rc.bottom = r->bottom;
	bool res = c->Slot20(a, &rc, 0);
	if (locked)
		c->Unlock(0x8001);
	return res;
}

#pragma code_seg()
