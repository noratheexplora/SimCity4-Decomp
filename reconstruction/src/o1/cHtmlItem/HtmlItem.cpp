// flags: o1
// The HTML renderer's item classes (names inferred). cHtmlItem is the base of
// the layout tree (vtable 0x00ACD504): an item id, two flags and the area it
// occupies; the derived classes here own a few window objects each.
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	char Contains(int32_t x, int32_t y) const;   // 0x00664C60
	int32_t left, top, right, bottom;
};

// a window object; slot 28 is its (deleting) destructor
class cHtmlWin
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
	virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
	virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
	virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
	virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
	virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
	virtual ~cHtmlWin();
};

class cHtmlItem
{
public:
	cHtmlItem(int itemId);   // 0x0090847A
	virtual ~cHtmlItem() {}
	virtual void Slot1(int) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(int) {}
	virtual void Slot4() {}
	virtual void Slot5(int) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(cHtmlItem **hit, int x, int y);
	virtual void Slot8(int) {}
	virtual void Slot9(int) {}
	virtual void Slot10(int) {}

protected:
	int id;          // +0x04
	bool flag8;      // +0x08
	bool flag9;      // +0x09
	cRZRect area;    // +0x0C
};

// item with three owned windows (id 0x0B, vtable 0x00ACE1B4)
class cHtmlItem0B : public cHtmlItem
{
public:
	cHtmlItem0B();
	virtual ~cHtmlItem0B();
protected:
	cHtmlWin *win1C;
	bool flag20;
	cHtmlWin *win24;
	cHtmlWin *win28;
};

// item with three owned windows (id 0x21, vtable 0x00ACE1E0)
class cHtmlItem21 : public cHtmlItem
{
public:
	cHtmlItem21();
	virtual ~cHtmlItem21();
protected:
	cHtmlWin *win1C;
	cHtmlWin *win20;
	cHtmlWin *win24;
};

#pragma code_seg(".text$0090834F")
cHtmlItem0B::~cHtmlItem0B()
{
	delete win1C;
	delete win24;
	delete win28;
}

#pragma code_seg(".text$0090838A")
cHtmlItem21::~cHtmlItem21()
{
	delete win1C;
	delete win20;
	delete win24;
}

#pragma code_seg(".text$0090847A")
cHtmlItem::cHtmlItem(int itemId) : id(itemId), flag8(false), flag9(false), area(0, 0, 0, 0)
{
}

#pragma code_seg(".text$009084D6")
int cHtmlItem::HitTest(cHtmlItem **hit, int x, int y)
{
	if (area.Contains(x, y))
	{
		if (IsLeaf())
		{
			*hit = this;
			return 2;
		}
		return 1;
	}
	return 0;
}

#pragma code_seg(".text$0090856D")
cHtmlItem0B::cHtmlItem0B() : cHtmlItem(0x0B), win1C(0), flag20(true), win24(0)
{
}

#pragma code_seg(".text$009085A7")
cHtmlItem21::cHtmlItem21() : cHtmlItem(0x21), win1C(0), win20(0), win24(0)
{
}

#pragma code_seg()
