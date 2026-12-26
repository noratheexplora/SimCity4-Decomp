// cSC4View3DWin::GZOnMouseMove: passes the mouse move to the view input controls and scrolls the view at the window edges
#include <stdlib.h>
#include <vector>
#include "gzcom.h"
#pragma intrinsic(abs)
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

// as cRZAutoRefCount.h, with a copy constructor that adds a reference (the loops copy an element)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }

private:
	T *object;
};

class cIViewInputControl : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual bool vfn_0x2c();
	SLOT4(0x3) SLOT4(0x4)
	virtual bool OnMouseMove(int32_t x, int32_t z, uint32_t flags);              // +0x50
	SLOT(0x54) SLOT(0x58) SLOT(0x5c) SLOT(0x60)
	virtual bool ShouldScroll();                                                 // +0x64, the name is a guess
};

class cITutorial                           // returned by slot +0x148 of the city, the name is a guess
{
public:
	SLOT4(0x0) SLOT4(0x1)
	virtual bool IsActive();                                                     // +0x20
	virtual bool AllowScrolling();                                               // +0x24
	SLOT(0x28) SLOT(0x2c) SLOT4(0x3)
	virtual bool FilterMousePosition(int32_t *x, int32_t *z, int mode);          // +0x40
};

class cISC4City
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT(0x140) SLOT(0x144)
	virtual cITutorial *GetTutorialSystem();                                           // +0x148
};
extern cISC4City *gCity;                                                             // 0x00B43CEC

struct tGameSettings
{
	char pad_0x00[0xf09];
	bool edgeScrolling;                // +0xf09
};
extern tGameSettings *gGameSettings;                                                 // 0x00B43CD8

class cEdgeScrollHost                                                                // neutral name, the class is not known
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2)
	virtual bool vfn_0x30();
};
extern cEdgeScrollHost *gEdgeScrollHost;                                                            // 0x00B43C9C

class cISC4View3DWin
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5)
	virtual cIViewInputControl *GetCurrentViewInputControl();                    // +0x60

	uint32_t pad_0x04[2];
};

class cGZWin
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT(0xa0)
	virtual int32_t GetW();                                                      // +0xa4
	virtual int32_t GetH();                                                      // +0xa8
	SLOT(0xac) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT4(0x17)
	SLOT4(0x18) SLOT4(0x19) SLOT4(0x1a) SLOT4(0x1b) SLOT4(0x1c) SLOT4(0x1d) SLOT4(0x1e) SLOT4(0x1f)
	SLOT4(0x20) SLOT4(0x21) SLOT(0x220) SLOT(0x224)
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);            // +0x228

	char pad_0x04[0x110 - 4];
	uint32_t mouseFlags;               // +0x110
};

class cSC4View3DWin : public cISC4View3DWin, public cGZWin
{
public:
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	void SetCursorPosition(int32_t x, int32_t z);                                // 0x007E9090
	void RecalcScrollVelocity();                                                 // 0x007E6C60

	char pad_0x120[0x134 - 0x120];
	std::vector<cRZAutoRefCount<cIViewInputControl> > persistentControls; // +0x134
	std::vector<cRZAutoRefCount<cIViewInputControl> > controls;           // +0x140
	char pad_0x14c[0x350 - 0x14c];
	int32_t edgeScrollX, edgeScrollZ;      // +0x350
	int32_t mouseDownX, mouseDownZ;        // +0x358
	bool mouseMoved;                       // +0x360
};

#pragma code_seg(".text$007E9460")
bool cSC4View3DWin::GZOnMouseMove(int32_t x, int32_t z, uint32_t flags)
{
	mouseFlags = flags;
	bool allowScrolling = true;
	if (gCity)
	{
		cITutorial *tutorial = gCity->GetTutorialSystem();
		if (tutorial && tutorial->IsActive())
		{
			if (!tutorial->FilterMousePosition(&x, &z, 0))
				return true;
			allowScrolling = tutorial->AllowScrolling();
		}
	}
	if (abs(mouseDownX - x) > 3 || abs(mouseDownZ - z) > 3)
		mouseMoved = true;
	SetCursorPosition(x, z);

	for (int i = (int)controls.size() - 1; i >= 0 && i < controls.size(); --i)
	{
		cRZAutoRefCount<cIViewInputControl> control(controls[i]);
		control->OnMouseMove(x, z, flags);
	}
	for (int i = (int)persistentControls.size() - 1; i >= 0 && i < persistentControls.size(); --i)
	{
		cRZAutoRefCount<cIViewInputControl> control(persistentControls[i]);
		if (control->OnMouseMove(x, z, flags))
			break;
	}

	cIViewInputControl *current = GetCurrentViewInputControl();
	if (allowScrolling && gGameSettings->edgeScrolling)
	{
		if ((!current || !current->vfn_0x2c()) && (gEdgeScrollHost->vfn_0x30() || (current && current->ShouldScroll())))
		{
			if (x <= 1)
				edgeScrollX = -1;
			else
				edgeScrollX = x >= GetW() - 1 ? 1 : 0;
			if (z <= 1)
				edgeScrollZ = -1;
			else
				edgeScrollZ = z >= GetH() - 1 ? 1 : 0;
			RecalcScrollVelocity();
		}
		else if (!gEdgeScrollHost->vfn_0x30() && (edgeScrollX != 0 || edgeScrollZ != 0))
		{
			edgeScrollX = 0;
			edgeScrollZ = 0;
			RecalcScrollVelocity();
		}
	}
	else
	{
		edgeScrollX = 0;
		edgeScrollZ = 0;
		RecalcScrollVelocity();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
