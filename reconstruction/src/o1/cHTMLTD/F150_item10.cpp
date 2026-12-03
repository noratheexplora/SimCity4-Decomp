// flags: o1
// Methods of the item class with id 0x10 (vtable 0x00ACE264; constructor in
// w8_html3.cpp): a container laid out inside a drawing context.
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
};

// graphics helper of the context (called through its vtable)
class cHtmlGfx
{
public:
	virtual void G00(); virtual void G01(); virtual void G02(); virtual void G03();
	virtual void G04(); virtual void G05();
	virtual bool BeginState(unsigned flags);
	virtual void EndState(unsigned flags);
	virtual void G08(); virtual void G09(); virtual void G10(); virtual void G11();
	virtual void G12(); virtual void G13(); virtual void G14(); virtual void G15();
	virtual void G16(); virtual void G17(); virtual void G18(); virtual void G19();
	virtual void DrawBox(unsigned handle, const cRZRect *rect, int flag);
};

struct cHtmlCtx
{
	void Op1BB(int x);                                  // 0x008FE1BB
	void ToLocal(const cRZRect *in, cRZRect *out);      // 0x008FDEEC
	void ToScreen(const cRZRect *in, cRZRect *out);     // 0x008FDF8C
	void Op515(int v, int limit);                       // 0x008FE515
	void Op54E(int v, int limit);                       // 0x008FE54E

	int pad00[2];
	cHtmlGfx *gfx;     // +0x08
	int pad0C[10];
	int cursorX;       // +0x34
	int cursorY;       // +0x38
};

// a copy of a context for the duration of one item (0x68 bytes)
struct cHtmlSubCtx : public cHtmlCtx
{
	cHtmlSubCtx(cHtmlCtx *parent);   // 0x00909ECD
	~cHtmlSubCtx();                  // 0x008FB68A
	uint8_t rest[0x68 - sizeof(cHtmlCtx)];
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

	void Merge(const cRZRect *r);   // 0x009084A0
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};

class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int itemId);
	virtual ~cHtmlContainer();
	virtual void Slot1(cHtmlItem *child);
	virtual bool Slot2() { return true; }
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);
	virtual void Slot10(int arg);

	void ResetChildren(cHtmlCtx *ctx);   // 0x00909299
	void LayoutChildren();               // 0x009092BE
	void DrawChildren(cHtmlCtx *ctx);    // 0x00909263
protected:
	std::vector<cHtmlItem *> children;   // +0x1C
};

class cHtmlItem10 : public cHtmlContainer
{
public:
	cHtmlItem10();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);

	void Finish(cHtmlCtx *ctx);   // 0x00909089
protected:
	void *ptr28;
	int count2C;
	unsigned minWidth;     // +0x30
	unsigned handle;  // +0x34
	bool flag38;
	bool flag39;
};

#pragma code_seg(".text$0090A34F")
void cHtmlItem10::Slot3(cHtmlCtx *ctx)
{
	cHtmlSubCtx sub(ctx);
	ResetChildren(&sub);
	sub.Op1BB(1);
	LayoutChildren();
	flag9 = false;
	flag8 = false;
	std::vector<cHtmlItem *>::iterator it = children.begin();
	std::vector<cHtmlItem *>::iterator end = children.end();
	area.left = area.top = area.right = area.bottom = 0;
	for (; it != end; ++it)
		if ((*it)->flag9)
			Merge(&(*it)->area);
	Finish(&sub);
	flag9 = true;
}

#pragma code_seg()
