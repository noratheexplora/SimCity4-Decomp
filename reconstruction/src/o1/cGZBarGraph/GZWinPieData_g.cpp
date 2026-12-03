// flags: o1
// Element draw of a data interface of the cGZWinPie family (names inferred).
#include <stddef.h>
#include "gzcom.h"

struct cRZRect { int32_t left, top, right, bottom; };

class cIGZPieCanvas : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flag) = 0;     // 6
	virtual void Unlock(uint32_t flag) = 0;   // 7
	virtual void Unused08() = 0;
	virtual int32_t GetWidth() = 0;    // 9
	virtual int32_t GetHeight() = 0;   // 10
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual bool Slot20(int32_t a, const cRZRect *r, int32_t b) = 0;   // 0x50
};

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

// (the window the interface sits in; slot 44 draws a frame)
class cPieWinF : public Fill<44>
{
public:
	virtual void Slot44(cIGZPieCanvas *c, const cRZRect *r, int32_t v, int32_t f) = 0;
};

extern void __cdecl FUN_008D8BC0(cIGZPieCanvas *c, cIGZPieCanvas *img, const cRZRect *src, const cRZRect *dst, int a, int b, int d);   // 0x008D8BC0

struct cPieElemD
{
	bool b0;
	uint8_t pad1[3];
	int32_t i4;
	bool b8;
	uint8_t pad9[3];
	int32_t iC;
	cIGZPieCanvas *o10;
	uint8_t pad14[0x14];
};

// the data interface at +0x154 of the 0xADEA90 class
class cPieDataD
{
public:
	virtual void S0();
	void DrawElem(cIGZPieCanvas *c, const cRZRect *r, uint32_t idx, int32_t unused);   // 0x009B54C5
	uint8_t pad04[0x14];
	cPieElemD *elems;   // +0x18
};

#pragma code_seg(".text$009B54C5")
void cPieDataD::DrawElem(cIGZPieCanvas *c, const cRZRect *r, uint32_t idx, int32_t unused)
{
	cPieElemD *e = &elems[idx];
	if (e->o10)
	{
		if (c->Lock(0x8010))
		{
			cRZRect src;
			int32_t h = e->o10->GetHeight();
			int32_t w = e->o10->GetWidth();
			src.left = 0;
			src.top = 0;
			src.right = w;
			src.bottom = h;
			FUN_008D8BC0(c, e->o10, &src, r, 0, 0, 0);
			c->Unlock(0x8010);
		}
	}
	else
	{
		if (e->b8 && c->Lock(0x8001))
		{
			c->Slot20(e->iC, r, 0);
			c->Unlock(0x8001);
		}
		if (e->b0 && c->Lock(0x8008))
		{
			((cPieWinF *)((char *)this - 0x154))->Slot44(c, r, e->i4, 1);
			c->Unlock(0x8008);
		}
	}
}
#pragma code_seg()
