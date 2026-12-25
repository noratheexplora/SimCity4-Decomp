// cSC4WinRegionView::cSC4WinRegionView
#include <vector>
#include "cRZAutoRefCount.h"

class cIGZBuffer
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

class cRegionTile;

class cGZWin
{
public:
	cGZWin();   // 0x0099D938
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);
	virtual unsigned int AddRef();
	virtual unsigned int Release();

	char pad_0x04[0xd8 - 0x04];
};

class cISC4TiledScrollingCanvasSource
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void RenderTile(cIGZBuffer *target, int x, int y);   // +0x0c
};

class cSC4WinRegionView : public cGZWin, public cISC4TiledScrollingCanvasSource
{
public:
	cSC4WinRegionView();
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void RenderTile(cIGZBuffer *target, int x, int y);

	int region;                               // +0xdc, set later
	cRZAutoRefCount<cIGZBuffer> background;   // +0xe0
	cRegionTile *selectedTile;                // +0xe4
	int originX, originY;                     // +0xe8
	int field_0xf0, field_0xf4;
	unsigned int tintColor;                   // +0xf8, set later
	unsigned int outlineColor;                // +0xfc, set later
	std::vector<cRegionTile *> tiles;         // +0x100
	cRZAutoRefCount<cIGZBuffer> field_0x10c;  // (the class is not known here)
	bool field_0x110, field_0x111, field_0x112;
	bool showTint;                            // +0x113
	bool showNames;                           // +0x114
	bool showSelectedName;                    // +0x115
	bool field_0x116;
	int displayMode;                          // +0x118
	std::vector<void *> field_0x11c;          // (the element type is not known here)
};

#pragma code_seg(".text$007B4090")
cSC4WinRegionView::cSC4WinRegionView()
	: selectedTile(0), originX(0), originY(0), field_0xf0(0), field_0xf4(0),
	  field_0x110(false), field_0x111(true), field_0x112(false), showTint(true), showNames(false),
	  showSelectedName(false), field_0x116(true), displayMode(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
