// flags: o1
// Constructors of the HTML item classes (names inferred from the item ids
// they pass to the base constructor).  Container based items use vtables
// 0x00ACD614..0x00ACD8D4, plain items 0x00ACD530..0x00ACD588.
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
	int pad00[13];
	int cursorX;       // +0x34
	int cursorY;       // +0x38
	int pad3C;
	int lineHeight;    // +0x40
};

void RZSTLFree(void *p);   // 0x0090CF63

class cHtmlItem
{
public:
	cHtmlItem(int itemId);   // 0x0090847A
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

// ---- plain items ----
class cHtmlItem16 : public cHtmlItem
{
public:
	cHtmlItem16();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem05 : public cHtmlItem
{
public:
	cHtmlItem05();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
protected:
	int f1C;
	int f20;
	int f24;
	bool f28;
};

class cHtmlItem1D : public cHtmlItem
{
public:
	cHtmlItem1D();
};

// ---- container items ----
class cHtmlItem18 : public cHtmlContainer
{
public:
	cHtmlItem18();
protected:
	int f28;
};

class cHtmlItem22 : public cHtmlContainer
{
public:
	cHtmlItem22();
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem14 : public cHtmlContainer
{
public:
	cHtmlItem14();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem0A : public cHtmlContainer
{
public:
	cHtmlItem0A();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem13 : public cHtmlContainer
{
public:
	cHtmlItem13();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem09 : public cHtmlContainer
{
public:
	cHtmlItem09();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem1C : public cHtmlContainer
{
public:
	cHtmlItem1C();
};

class cHtmlItem02 : public cHtmlContainer
{
public:
	cHtmlItem02();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem0C : public cHtmlContainer
{
public:
	cHtmlItem0C();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem0C2 : public cHtmlContainer
{
public:
	cHtmlItem0C2();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem17 : public cHtmlContainer
{
public:
	cHtmlItem17();
protected:
	int f28;
};

class cHtmlItem1F : public cHtmlContainer
{
public:
	cHtmlItem1F();
};

class cHtmlItem15 : public cHtmlContainer
{
public:
	cHtmlItem15();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot5(cHtmlCtx *ctx);
};

class cHtmlItem1E : public cHtmlContainer
{
public:
	cHtmlItem1E();
};

class cHtmlItem23 : public cHtmlContainer
{
public:
	cHtmlItem23();
};

#pragma code_seg(".text$008FF16E")
struct tRZBuf
{
	tRZBuf() : p(0) {}
	~tRZBuf() { if (p) RZSTLFree(p); }
	void *p;
};

class cHtmlItem0F : public cHtmlContainer
{
public:
	cHtmlItem0F();
	virtual void Slot3(cHtmlCtx *ctx) {}
protected:
	tRZBuf ptr28;
	int f2C;
	int f30;
	int f34;
	bool f38;
};

class cHtmlItem11 : public cHtmlContainer
{
public:
	cHtmlItem11();
};

#pragma code_seg(".text$008FE5F9")
cHtmlItem16::cHtmlItem16() : cHtmlItem(0x16)
{
}

#pragma code_seg(".text$008FE60D")
cHtmlItem05::cHtmlItem05() : cHtmlItem(5), f1C(3), f20(1), f24(100), f28(true)
{
}

#pragma code_seg(".text$008FE63A")
cHtmlItem1D::cHtmlItem1D() : cHtmlItem(0x1D)
{
}

#pragma code_seg(".text$008FECE0")
cHtmlItem18::cHtmlItem18() : cHtmlContainer(0x18), f28(0)
{
}

#pragma code_seg(".text$008FECF8")
cHtmlItem22::cHtmlItem22() : cHtmlContainer(0x22)
{
}

#pragma code_seg(".text$008FED0C")
cHtmlItem14::cHtmlItem14() : cHtmlContainer(0x14)
{
}

#pragma code_seg(".text$008FED20")
cHtmlItem0A::cHtmlItem0A() : cHtmlContainer(0x0A)
{
}

#pragma code_seg(".text$008FED34")
cHtmlItem13::cHtmlItem13() : cHtmlContainer(0x13)
{
}

#pragma code_seg(".text$008FED48")
cHtmlItem09::cHtmlItem09() : cHtmlContainer(9)
{
}

#pragma code_seg(".text$008FED5C")
cHtmlItem1C::cHtmlItem1C() : cHtmlContainer(0x1C)
{
}

#pragma code_seg(".text$008FED70")
cHtmlItem02::cHtmlItem02() : cHtmlContainer(2)
{
}

#pragma code_seg(".text$008FED84")
cHtmlItem0C::cHtmlItem0C() : cHtmlContainer(0x0C)
{
}

#pragma code_seg(".text$008FED98")
cHtmlItem0C2::cHtmlItem0C2() : cHtmlContainer(0x0C)
{
}

#pragma code_seg(".text$008FEDAC")
cHtmlItem17::cHtmlItem17() : cHtmlContainer(0x17), f28(0)
{
}

#pragma code_seg(".text$008FEDC4")
cHtmlItem1F::cHtmlItem1F() : cHtmlContainer(0x1F)
{
}

#pragma code_seg(".text$008FEDD8")
cHtmlItem15::cHtmlItem15() : cHtmlContainer(0x15)
{
}

#pragma code_seg(".text$008FEDEC")
cHtmlItem1E::cHtmlItem1E() : cHtmlContainer(0x1E)
{
}

#pragma code_seg(".text$008FEE00")
cHtmlItem23::cHtmlItem23() : cHtmlContainer(0x23)
{
}

#pragma code_seg(".text$008FEE14")
cHtmlItem0F::cHtmlItem0F() : cHtmlContainer(0x0F), f2C(0), f30(0), f38(false)
{
}

#pragma code_seg(".text$008FEE36")
cHtmlItem11::cHtmlItem11() : cHtmlContainer(0x11)
{
}

#pragma code_seg()
