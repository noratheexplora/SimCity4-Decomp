#include <vector>
typedef unsigned int uint32_t;
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
struct cRZFloatRect
{
	float left, top, right, bottom;
	cRZFloatRect() {}
	cRZFloatRect(float left_, float top_, float right_, float bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
enum { kDrawFills = 0x8001, kDrawLines = 0x8004 };
class cIGZBuffer               // iid 0x20732180
{
public:
	SLOT(0) SLOT(4)
	virtual uint32_t Release();
	SLOT(c) SLOT(10) SLOT(14)
	virtual bool ClipAbsolute(uint32_t mode);                                           // +0x18
	virtual void Offset(uint32_t mode);                                             // +0x1c
	SLOT4(2) SLOT4(3) SLOT(40) SLOT(44)
	virtual void Fill(uint32_t color, int flags);                                    // +0x48
	SLOT(4c) SLOT4(5) SLOT4(6)
	virtual void DrawLine(int x0, int y0, int x1, int y1, uint32_t color, int width);   // +0x70
};
class cIGZWin
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	virtual void InvalidateSelfAndParents();                                         // +0x170
};
class cIGZWinCustom
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual cIGZWin *AsIGZWin();                                                     // +0x0c
	SLOT(10)
	virtual bool GetBufferAs(uint32_t iid, void **buffer);                           // +0x14
	SLOT(18) SLOT(1c)
	virtual void Invalidate(const cRZRect &area);                                    // +0x20
};
struct cSC4LotConfigurationObject { char pad_0x00[0x34]; };
struct sNetworkEdge { signed char x0, z0, x1, z1; };
struct cSC4LotConfiguration
{
	char pad_0x00[0x20];
	unsigned char width, depth;                        // +0x20, in cells
	char pad_0x22[0x6e];
	std::vector<cSC4LotConfigurationObject> objects;   // +0x90
	char pad_0x9c[0x18];
	std::vector<sNetworkEdge> edges;                   // +0xb4
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
class cSC4WinLotConfigurationEditor
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	SLOT4(17) SLOT4(18) SLOT4(19) SLOT4(1a)
	virtual uint32_t MakeFillColor(int red, int green, int blue);                        // +0x1b0

	void GetLotScreenArea(cRZRect &area);                                            // 0x0047B390
	void DrawObject(const cSC4LotConfigurationObject &object, cIGZBuffer *context);   // 0x0047CF90
	void UpdateControls();
	void LotToScreen(float x, float z, int &screenX, int &screenY) const
	{
		screenX = (int)(x / unitsPerPixel);
		screenY = (int)(z / unitsPerPixel);
	}

	char pad_0x04[0x134];
	cRZAutoRefCount<cIGZWinCustom> window;                                   // +0x138
	char pad_0x13c[0x54];
	cSC4LotConfiguration *lotConfiguration;            // +0x190
	char pad_0x194[0x18];
	float unitsPerPixel;                               // +0x1ac
};
#pragma code_seg(".text$0047E060")
void cSC4WinLotConfigurationEditor::UpdateControls()
{
	cIGZBuffer *context = 0;
	if (window->GetBufferAs(0x20732180, (void **)&context))
	{
		uint32_t background = MakeFillColor(0xc0, 0xc0, 0xc0);
		if (context->ClipAbsolute(kDrawFills))
		{
			context->Fill(background, 0);
			context->Offset(kDrawFills);
		}
		if (context->ClipAbsolute(kDrawLines))
		{
			uint32_t gridColor = MakeFillColor(0x80, 0x80, 0x80);
			{
				int first, last;
				LotToScreen(0.0f, (float)(lotConfiguration->depth << 4), first, last);
				for (int column = 0; column <= lotConfiguration->width; ++column)
				{
					int x = (int)((float)(column * 16) / unitsPerPixel);
					context->DrawLine(x, first, x, last, gridColor, 1);
				}
			}
			{
				int first, last;
				LotToScreen(0.0f, (float)(lotConfiguration->width << 4), first, last);
				for (int row = 0; row <= lotConfiguration->depth; ++row)
				{
					int y = (int)((float)(row * 16) / unitsPerPixel);
					context->DrawLine(first, y, last, y, gridColor, 1);
				}
			}
			context->Offset(kDrawLines);
		}
		{
			uint32_t black = MakeFillColor(0, 0, 0);
			cRZRect area;
			GetLotScreenArea(area);
			int bottom = area.bottom + 6;
			int right = area.right + 6;
			if (context->ClipAbsolute(kDrawLines))
			{
				int innerTop = area.top + 6;
				context->DrawLine(area.right, area.top, right, area.top + 6, black, 1);
				context->DrawLine(right, innerTop, right, bottom, black, 1);
				context->DrawLine(area.right, bottom - 6, right, bottom, black, 1);
				int innerLeft = area.left + 6;
				context->DrawLine(area.left, area.bottom, area.left + 6, bottom, black, 1);
				context->DrawLine(innerLeft, bottom, right, bottom, black, 1);
				context->DrawLine(right - 6, area.bottom, right, bottom, black, 1);
				context->Offset(kDrawLines);
			}
		}
		for (std::vector<cSC4LotConfigurationObject>::reverse_iterator it = lotConfiguration->objects.rbegin(); it != lotConfiguration->objects.rend(); ++it)
			DrawObject(*it, context);
		if (!lotConfiguration->edges.empty())
		{
			uint32_t red = MakeFillColor(0xdc, 0, 0);
			if (context->ClipAbsolute(kDrawLines))
			{
				int count = lotConfiguration->edges.size();
				for (int i = 0; i < count; ++i)
				{
					const sNetworkEdge &edge = lotConfiguration->edges[i];
					cRZFloatRect line((float)(edge.x0 << 4), (float)(edge.z0 << 4), (float)(edge.x1 << 4), (float)(edge.z1 << 4));
					cRZRect screen;
					LotToScreen(line.left, line.top, screen.left, screen.top);
					LotToScreen(line.right, line.bottom, screen.right, screen.bottom);
					context->DrawLine(screen.left, screen.top, screen.right, screen.bottom, red, 1);
				}
			}
			context->Offset(kDrawLines);
		}
		{
			cRZRect area;
			GetLotScreenArea(area);
			window->Invalidate(cRZRect(0, 0, area.right + 7, area.bottom + 7));
		}
		window->AsIGZWin()->InvalidateSelfAndParents();
	}
	context->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
