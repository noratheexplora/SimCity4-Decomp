// flags: o1
// cHtmlCtx (name inferred): the HTML layout context (rectangles, a line
// cursor, a list of cells being laid out on the current line, and two stacks).
#include <list>
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	void Offset(int dx, int dy) { left += dx; top += dy; right += dx; bottom += dy; }
	bool F79DD60(const cRZRect *a, const cRZRect *b);   // 0x0079DD60 (intersect into this)
	bool F5DC950(const cRZRect *a);                     // 0x005DC950
	int32_t left, top, right, bottom;
};

// a cell on the current line (name inferred)
class cHtmlCell
{
public:
	virtual int Align();                                   // slot 0
	virtual void GetSize(int *w, int *h);                  // slot 1
	virtual bool Fit(int avail, int *used, int force);     // slot 2
	virtual bool Place(void *ctx);                         // slot 3
	virtual bool IsDone();                                 // slot 4
};

struct sLineEntry   // 16 bytes
{
	bool flag; int y; int a; int b;
};
struct sYEntry      // 8 bytes
{
	int y; int v;
};

struct cHtmlCtx
{
	void ToLocal(const cRZRect *in, cRZRect *out);      // 0x008FDEEC
	bool Test(const cRZRect *area, bool flag);           // 0x008FDF3C
	void ToScreen(const cRZRect *in, cRZRect *out);     // 0x008FDF8C
	void Op62();                                        // 0x008FDE62
	void ToOrigin(int x, int y, int *ox, int *oy);      // 0x008FDE3F
	bool F8FE00E();                                     // 0x008FE00E
	bool F8FE029();                                     // 0x008FE029
	bool F8FE044(int *width);                           // 0x008FE044
	void Op116(int dy);                                 // 0x008FE116
	void Op183();                                       // 0x008FE183
	void F8FE19F();                                     // 0x008FE19F
	cHtmlCtx();                                         // 0x008FE2C6
	~cHtmlCtx();                                        // 0x008FB68A
	void F8FE492(cHtmlCell *c);                         // 0x008FE492
	void Op515(int v, int limit);                       // 0x008FE515
	void Op54E(int v, int limit);                       // 0x008FE54E
	void Op579(int v);                                  // 0x008FE579
	void Op1BB(bool force);                             // 0x008FE1BB

	int pad00;
	int pad04;
	int pad08;
	cRZRect r0;               // +0x0C
	cRZRect r1;               // +0x1C
	int f2c;
	int f30;
	int f34;                  // +0x34 (cursorX)
	int cursorY;              // +0x38
	int f3c;
	int f40;
	int f44;
	int f48;
	std::list<cHtmlCell *> cells;   // +0x4C
	std::vector<sLineEntry> v50;    // +0x50
	std::vector<sYEntry> v5c;       // +0x5C
};

#pragma code_seg(".text$008FDE62")
void cHtmlCtx::Op62()
{
	int y = r0.top - r1.top;
	int x = r0.left;
	f2c = 0;
	f30 = 0;
	f34 = x;
	cursorY = y;
	int base = r1.left;
	x -= base;
	f40 = x;
	f44 = x;
	f48 = r0.right - base;
}

#pragma code_seg(".text$008FDF3C")
bool cHtmlCtx::Test(const cRZRect *area, bool flag)
{
	cRZRect r = *area;
	bool res = r.F79DD60(&r, &r1);
	if (res && flag)
		res = r.F5DC950(area) || r.F5DC950(&r1);
	return res;
}

#pragma code_seg(".text$008FE00E")
bool cHtmlCtx::F8FE00E()
{
	return v50.empty() || v50.back().y >= 0x3fffffff;
}

#pragma code_seg(".text$008FE029")
bool cHtmlCtx::F8FE029()
{
	return v5c.empty() || v5c.back().y >= 0x3fffffff;
}

#pragma code_seg(".text$008FE044")
bool cHtmlCtx::F8FE044(int *width)
{
	*width = f48 - f40;
	std::list<cHtmlCell *>::iterator end = cells.end();
	std::list<cHtmlCell *>::iterator it = cells.begin();
	for (; it != end; ++it)
	{
		cHtmlCell *c = *it;
		int w, h;
		c->GetSize(&w, &h);
		if (w > f30) f30 = w;
		if (h > f2c) f2c = h;
		int used;
		bool fit = c->Fit(*width, &used, 0);
		*width -= used;
		if (used == 0 && fit)
		{
			if (F8FE00E() && F8FE029() && it == cells.begin())
			{
				fit = c->Fit(*width, &used, 1);
				*width -= used;
			}
		}
		if (fit)
			return true;
	}
	return false;
}

#pragma code_seg(".text$008FE116")
void cHtmlCtx::Op116(int dy)
{
	cursorY += dy;
	f2c = 0;
	f30 = 0;
	f40 = f44;
	while (!v50.empty())
	{
		sLineEntry &e = v50.back();
		if (!e.flag || e.y > cursorY)
			break;
		f40 = e.a;
		f44 = e.b;
		v50.pop_back();
	}
	while (!v5c.empty())
	{
		sYEntry &e = v5c.back();
		if (e.y > cursorY)
			break;
		f48 = e.v;
		v5c.pop_back();
	}
}

#pragma code_seg(".text$008FE183")
void cHtmlCtx::Op183()
{
	if (!v50.empty())
	{
		f40 = v50.back().a;
		f44 = v50.back().b;
		v50.pop_back();
	}
}

#pragma code_seg(".text$008FE19F")
void cHtmlCtx::F8FE19F()
{
	int w;
	F8FE044(&w);
	f44 = f48 - w;
}

#pragma code_seg(".text$008FE1BB")
void cHtmlCtx::Op1BB(bool force)
{
	while (!cells.empty())
	{
		std::list<cHtmlCell *>::iterator end = cells.end();
		std::list<cHtmlCell *>::iterator it = cells.begin();
		while (it != end && (*it)->IsDone())
			cells.erase(it++);
		if (cells.empty())
			break;
		int width;
		if (!F8FE044(&width) && !force)
			break;
		int align = cells.back()->Align();
		if (width < 0)
			width = 0;
		switch (align)
		{
		case 0:
			f34 = f40;
			break;
		case 1:
			f34 = f40 + width / 2;
			break;
		case 2:
			f34 = f40 + width;
			break;
		}
		end = cells.end();
		it = cells.begin();
		if (it != end)
		{
			do
			{
				if ((*it)->Place(this))
					cells.erase(it++);
				else
					++it;
			} while (f34 < f48 && it != end);
		}
		if (f2c > 0)
		{
			Op116(f2c);
			f2c = 0;
			f30 = 0;
			f34 = f40;
		}
	}
}

#pragma code_seg(".text$008FE2C6")
cHtmlCtx::cHtmlCtx() : pad00(0), pad08(0), f2c(0), f30(0), f34(0), cursorY(0), f3c(0), f40(0), f48(0)
{
	r0.left = 0; r0.top = 0; r0.right = 0; r0.bottom = 0;
	r1.left = 0; r1.top = 0; r1.right = 0; r1.bottom = 0;
}

#pragma code_seg(".text$008FE492")
void cHtmlCtx::F8FE492(cHtmlCell *c)
{
	if (!cells.empty())
	{
		int a = c->Align();
		if (cells.back()->Align() != a)
			Op1BB(true);
	}
	cells.push_back(c);
	Op1BB(false);
}

#pragma code_seg(".text$008FE515")
void cHtmlCtx::Op515(int v, int limit)
{
	sLineEntry e;
	e.flag = true;
	e.y = limit;
	e.a = f40;
	e.b = f44;
	v50.push_back(e);
	f40 = v;
	f44 = v;
}

#pragma code_seg(".text$008FE54E")
void cHtmlCtx::Op54E(int v, int limit)
{
	sYEntry e;
	e.y = limit;
	e.v = f48;
	v5c.push_back(e);
	f48 = v;
}

#pragma code_seg(".text$008FE579")
void cHtmlCtx::Op579(int v)
{
	sLineEntry e;
	e.flag = false;
	e.a = f40;
	e.b = f44;
	v50.push_back(e);
	f40 = v;
	f44 = v;
}

#pragma code_seg(".text$008FDE3F")
void cHtmlCtx::ToOrigin(int x, int y, int *ox, int *oy)
{
	*ox = r0.left - r1.left + x;
	*oy = r0.top - r1.top + y;
}

#pragma code_seg(".text$008FB68A")
cHtmlCtx::~cHtmlCtx()
{
}

#pragma code_seg()
