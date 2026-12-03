// flags: o1
// cHtmlContainer (name inferred): an HTML layout item that owns a list of
// child items (vtable 0x00ACD5E8). It forwards the item protocol to its
// children and keeps the union of their areas.
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	char Contains(int32_t x, int32_t y) const;   // 0x00664C60
	bool IsEmptyRect() const;                    // 0x007C1870
	int32_t left, top, right, bottom;
};
void __stdcall UnionRect(cRZRect *dst, const cRZRect *src);   // 0x005DC980

class cHtmlItem;

// drawing context handed down the tree
struct cHtmlCtx
{
	bool Test(const cRZRect *area, int flag);   // 0x008FDF3C
	void Op62();                // 0x008FDE62
	void Op116(int x);          // 0x008FE116
	void Op183();               // 0x008FE183
	void Op1BB(int x);          // 0x008FE1BB
	void Op579(int x);          // 0x008FE579

	int pad00[13];
	int cursorX;       // +0x34
	int cursorY;       // +0x38
	int pad3C;
	int lineHeight;    // +0x40
};

class cHtmlItem
{
public:
	cHtmlItem(int itemId);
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

	bool Visible(cHtmlCtx *ctx);   // 0x00908F93
	void Merge(const cRZRect *r);  // 0x009084A0

public:
	int id;          // +0x04
	bool flag8;      // +0x08
	bool flag9;      // +0x09
	cRZRect area;    // +0x0C
};

class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer();
	virtual int HitTest(cHtmlItem **hit, int x, int y);   // 0x009083E7 (override; not matched yet)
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

	// variants of Slot3/Slot5 used by the derived container classes
	void LayoutLine(cHtmlCtx *ctx);      // 0x009096A4
	void LayoutIndent(cHtmlCtx *ctx);    // 0x009096E6
	void LayoutBlock(cHtmlCtx *ctx);     // 0x0090971E
	void LayoutHeading(cHtmlCtx *ctx);   // 0x0090996D
	void LayoutPlain(cHtmlCtx *ctx);     // 0x009092F8
	void LayoutStyled(cHtmlCtx *ctx);    // 0x009099E2
	void DrawEnsured(cHtmlCtx *ctx);     // 0x009099C1
	void DrawIfSet(cHtmlCtx *ctx);       // 0x00908F85

protected:
	std::vector<cHtmlItem *> children;   // +0x1C
};

#pragma code_seg(".text$00908459")
void cHtmlContainer::Slot10(int arg)
{
	std::vector<cHtmlItem *>::iterator it = children.begin();
	std::vector<cHtmlItem *>::iterator end = children.end();
	for (; it != end; ++it)
		(*it)->Slot10(arg);
}

#pragma code_seg(".text$0090888C")
void cHtmlContainer::Slot1(cHtmlItem *child)
{
	children.push_back(child);
}

#pragma code_seg(".text$009086B7")
cHtmlContainer::~cHtmlContainer()
{
	std::vector<cHtmlItem *>::iterator it = children.begin();
	std::vector<cHtmlItem *>::iterator end = children.end();
	for (; it != end; ++it)
		delete *it;
	children.clear();
}

#pragma code_seg(".text$00908F93")
bool cHtmlItem::Visible(cHtmlCtx *ctx)
{
	return ctx->Test(&area, 0);
}

#pragma code_seg(".text$00909879")
void cHtmlContainer::Slot5(cHtmlCtx *ctx)
{
	DrawChildren(ctx);
}

#pragma code_seg(".text$00909A07")
void cHtmlContainer::Slot3(cHtmlCtx *ctx)
{
	ResetChildren(ctx);
}

#pragma code_seg(".text$00909A0C")
void cHtmlContainer::Slot4()
{
	LayoutChildren();
}

#pragma code_seg(".text$00909263")
void cHtmlContainer::DrawChildren(cHtmlCtx *ctx)
{
	std::vector<cHtmlItem *>::iterator it = children.begin();
	std::vector<cHtmlItem *>::iterator end = children.end();
	for (; it != end; ++it)
	{
		cHtmlItem *child = *it;
		if (child->Visible(ctx))
			child->Slot5(ctx);
	}
}

#pragma code_seg(".text$00909299")
void cHtmlContainer::ResetChildren(cHtmlCtx *ctx)
{
	flag8 = false;
	std::vector<cHtmlItem *>::iterator it = children.begin();
	std::vector<cHtmlItem *>::iterator end = children.end();
	for (; it != end; ++it)
		(*it)->Slot3(ctx);
}

#pragma code_seg(".text$009092BE")
void cHtmlContainer::LayoutChildren()
{
	std::vector<cHtmlItem *>::iterator it = children.begin();
	std::vector<cHtmlItem *>::iterator end = children.end();
	for (; it != end; ++it)
	{
		cHtmlItem *child = *it;
		child->Slot4();
		if (child->flag9)
			Merge(&child->area);
	}
	flag9 = true;
}

#pragma code_seg(".text$00908F85")
void cHtmlContainer::DrawIfSet(cHtmlCtx *ctx)
{
	if (!flag9)
		Slot3(ctx);
}

#pragma code_seg(".text$009092F8")
void cHtmlContainer::LayoutPlain(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	ResetChildren(ctx);
	ctx->Op1BB(1);
}

#pragma code_seg(".text$009096A4")
void cHtmlContainer::LayoutLine(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	ctx->Op579(ctx->lineHeight + 0x14);
	ctx->cursorX = ctx->lineHeight;
	ResetChildren(ctx);
	ctx->Op1BB(1);
	ctx->Op183();
}

#pragma code_seg(".text$009096E6")
void cHtmlContainer::LayoutIndent(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	ctx->Op579(ctx->lineHeight);
	ResetChildren(ctx);
	ctx->Op1BB(1);
	ctx->Op183();
}

#pragma code_seg(".text$0090971E")
void cHtmlContainer::LayoutBlock(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	ctx->Op116(6);
	ResetChildren(ctx);
	ctx->Op1BB(1);
	ctx->Op116(6);
}

#pragma code_seg(".text$0090996D")
void cHtmlContainer::LayoutHeading(cHtmlCtx *ctx)
{
	ctx->Op1BB(1);
	ctx->Op116(0xC);
	ctx->Op579(ctx->lineHeight + 0x14);
	ctx->cursorX = ctx->lineHeight;
	ResetChildren(ctx);
	ctx->Op1BB(1);
	ctx->Op183();
	ctx->Op116(0xC);
}

#pragma code_seg(".text$009099C1")
void cHtmlContainer::DrawEnsured(cHtmlCtx *ctx)
{
	if (!flag9)
		Slot3(ctx);
	DrawChildren(ctx);
}

#pragma code_seg(".text$009099E2")
void cHtmlContainer::LayoutStyled(cHtmlCtx *ctx)
{
	ctx->Op62();
	ResetChildren(ctx);
	ctx->Op1BB(1);
}

#pragma code_seg()
