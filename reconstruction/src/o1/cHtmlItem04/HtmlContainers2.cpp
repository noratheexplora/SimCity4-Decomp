// flags: o1
// Container classes derived from cHtmlContainer (vtable 0x00ACD5E8); names
// inferred from their layout item ids. Their constructors call the container
// constructor (0x008FECBD) with the item id.
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
};

struct cHtmlCtx
{
	void Op1BB(int x);          // 0x008FE1BB
	void Op579(int x);          // 0x008FE579
	void Op183();               // 0x008FE183
	int pad00[13];
	int cursorX;       // +0x34
	int cursorY;       // +0x38
	int pad3C;
	int lineHeight;    // +0x40
};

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
	virtual ~cHtmlItem() {}
	virtual void Slot1(cHtmlItem *child) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(cHtmlCtx *ctx) {}
	virtual void Slot4() {}
	virtual void Slot5(cHtmlCtx *ctx) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(cHtmlItem **hit, int x, int y);
	virtual void Slot8(int) {}
	virtual void Slot9(int) {}
	virtual void Slot10(int arg) {}
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};

class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int itemId);   // 0x008FECBD
	virtual int HitTest(cHtmlItem **hit, int x, int y);   // 0x009083E7
	virtual ~cHtmlContainer();    // 0x009086B7
	virtual void Slot1(cHtmlItem *child);
	virtual bool Slot2() { return true; }
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);
	virtual void Slot10(int arg);
protected:
	std::vector<cHtmlItem *> children;   // +0x1C
};

// item id 0x04 (vtable 0x00ACE290): three owned windows
class cHtmlItem04 : public cHtmlContainer
{
public:
	cHtmlItem04();
	virtual ~cHtmlItem04();
	virtual bool IsLeaf();
	virtual void Slot8(int arg);
	virtual void Slot9(int arg);
protected:
	cHtmlWin *win28;
	cHtmlWin *win2C;
	cHtmlWin *win30;
};

// item id 0x10 (vtable 0x00ACE264)
class cHtmlItem10 : public cHtmlContainer
{
public:
	cHtmlItem10();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);
protected:
	void *ptr28;
	int count2C;
	uint8_t pad30[8];
	bool flag38;
	bool flag39;
};

// item id 0x0E (vtable 0x00ACE238): per-line tables
class cHtmlItem0E : public cHtmlContainer
{
public:
	cHtmlItem0E();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
protected:
	void *ptr28;
	int count2C;
	int pad30;
	int count34;
	int pad38;
	int count3C;
	uint8_t pad40[8];
	bool flag48;
	std::vector<int> lines[3];   // +0x4C
	std::vector<int> listA;      // +0x70
	std::vector<int> listB;      // +0x7C
	std::vector<int> listC;      // +0x88
};

// item with a data pointer (vtable 0x00ACE20C): lays out a line
class cHtmlItemLine : public cHtmlContainer
{
public:
	cHtmlItemLine(int itemId, void *data);
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
protected:
	void *data28;
};

#pragma code_seg(".text$00908704")
cHtmlItemLine::cHtmlItemLine(int itemId, void *data) : cHtmlContainer(itemId), data28(data)
{
}

#pragma code_seg(".text$00908723")
cHtmlItem0E::cHtmlItem0E() : cHtmlContainer(0x0E), ptr28(0), flag48(false)
{
	count2C = 2;
	count34 = 2;
	count3C = 2;
}

#pragma code_seg(".text$00908781")
cHtmlItem10::cHtmlItem10() : cHtmlContainer(0x10), ptr28(0), flag38(false), flag39(false), count2C(2)
{
}

#pragma code_seg(".text$009087A7")
cHtmlItem04::cHtmlItem04() : cHtmlContainer(4), win28(0), win2C(0), win30(0)
{
}

#pragma code_seg(".text$009087C6")
bool cHtmlItem04::IsLeaf()
{
	return win28 != 0 || win2C != 0;
}

#pragma code_seg(".text$009087D6")
cHtmlItem04::~cHtmlItem04()
{
	delete win28;
	delete win2C;
	delete win30;
}

#pragma code_seg()
