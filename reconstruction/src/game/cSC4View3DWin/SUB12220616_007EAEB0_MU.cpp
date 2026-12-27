#include <stddef.h>
#define SLOT_007EAEB0(n) virtual void vfn_##n();
#define SLOT4_007EAEB0(n) SLOT_007EAEB0(n##0) SLOT_007EAEB0(n##4) SLOT_007EAEB0(n##8) SLOT_007EAEB0(n##c)
typedef unsigned int uint32_t;

struct cRZPoint
{
	cRZPoint() {}
	int x, y;
};
struct cRZRect
{
	int left, top, right, bottom;
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZBuffer;
class cSLBuffer_007EAEB0   // (layout as in the integrated constructor at 0x00602B00)
{
public:
	cSLBuffer_007EAEB0(const cGZPersistResourceKey &key, bool param2, bool param3);   // 0x00602B00
	~cSLBuffer_007EAEB0();                                                            // 0x00602BE0
	int field_0x00;
	cIGZBuffer *buffer;           // +0x04
	char pad_0x08[0x28];
};

class cIGZWin
{
public:
	SLOT_007EAEB0(0x00)
	virtual uint32_t AddRef();                            // +0x04
	SLOT_007EAEB0(0x08) SLOT_007EAEB0(0x0c) SLOT4_007EAEB0(0x1) SLOT4_007EAEB0(0x2) SLOT_007EAEB0(0x30) SLOT_007EAEB0(0x34)
	virtual bool ChildAdd(cIGZWin *child);                // +0x38
	SLOT_007EAEB0(0x3c) SLOT4_007EAEB0(0x4) SLOT_007EAEB0(0x50) SLOT_007EAEB0(0x54) SLOT_007EAEB0(0x58)
	virtual bool PullToFront();                           // +0x5c
	SLOT4_007EAEB0(0x6) SLOT4_007EAEB0(0x7) SLOT_007EAEB0(0x80) SLOT_007EAEB0(0x84)
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // +0x88
	SLOT_007EAEB0(0x8c) SLOT4_007EAEB0(0x9) SLOT_007EAEB0(0xa0)
	virtual int GetW();                                   // +0xa4
	virtual int GetH();                                   // +0xa8
	virtual int GetL();                                   // +0xac
	virtual int GetT();                                   // +0xb0
	SLOT_007EAEB0(0xb4) SLOT_007EAEB0(0xb8) SLOT_007EAEB0(0xbc) SLOT4_007EAEB0(0xc) SLOT_007EAEB0(0xd0) SLOT_007EAEB0(0xd4)
	virtual void SetArea(const cRZRect &area);            // +0xd8
	SLOT_007EAEB0(0xdc) SLOT4_007EAEB0(0xe) SLOT4_007EAEB0(0xf)
	virtual void SetID(uint32_t id);                      // +0x100
	SLOT_007EAEB0(0x104) SLOT_007EAEB0(0x108) SLOT_007EAEB0(0x10c) SLOT_007EAEB0(0x110)
	virtual bool ShowWindow();                            // +0x114
	virtual bool HideWindow();                            // +0x118
	SLOT_007EAEB0(0x11c) SLOT4_007EAEB0(0x12) SLOT4_007EAEB0(0x13) SLOT4_007EAEB0(0x14) SLOT_007EAEB0(0x150) SLOT_007EAEB0(0x154)
	virtual void SetNotificationTarget(cIGZWin *target);  // +0x158
};

void *AllocateItem_007EAEB0(size_t size);   // 0x005E55E0
class cSC4WinCalloutBox_007EAEB0
{
public:
	void *operator new(size_t size) { return AllocateItem_007EAEB0(size); }
	cSC4WinCalloutBox_007EAEB0();                     // 0x00799DD0
	SLOT_007EAEB0(0x00)
	virtual uint32_t AddRef();               // +0x04
	virtual uint32_t Release();              // +0x08
	virtual cIGZWin *AsIGZWin();             // +0x0c
	virtual void vfn_0x10(int);              // +0x10
	SLOT_007EAEB0(0x14) SLOT_007EAEB0(0x18) SLOT_007EAEB0(0x1c) SLOT_007EAEB0(0x20) SLOT_007EAEB0(0x24)
	virtual void vfn_0x28(uint32_t id);      // +0x28
	virtual void vfn_0x2c(uint32_t id);      // +0x2c
	SLOT4_007EAEB0(0x3) SLOT_007EAEB0(0x40) SLOT_007EAEB0(0x44) SLOT_007EAEB0(0x48)
	virtual void vfn_0x4c(int);              // +0x4c
	char pad_0x04[0x1b4 - 4];
};
class cSC4WinCatalogView_007EAEB0
{
public:
	void *operator new(size_t size) { return AllocateItem_007EAEB0(size); }
	cSC4WinCatalogView_007EAEB0();                    // 0x0079AFF0
	SLOT_007EAEB0(0x00)
	virtual uint32_t AddRef();               // +0x04
	virtual uint32_t Release();              // +0x08
	virtual cIGZWin *AsIGZWin();             // +0x0c
	virtual void SetFrameImage(cIGZBuffer *image, int, int, int, int, int, int, int);        // +0x10
	virtual void SetPlacement(int width, int height, int x, int y, int top, int bottom);     // +0x14
	virtual void GetContentArea(cRZRect &area);                                              // +0x18
	cIGZWin window;                          // +0x04
	char pad_0x08[0x150 - 8];
};
class cISC4ItemInfo_007EAEB0
{
public:
	SLOT4_007EAEB0(0x0) SLOT_007EAEB0(0x10) SLOT_007EAEB0(0x14) SLOT_007EAEB0(0x18)
	virtual uint32_t GetType();              // +0x1c
	virtual uint32_t GetInstance();          // +0x20
	virtual bool IsEnabled();                // +0x24
};
class cISC4Menu_007EAEB0
{
public:
	SLOT_007EAEB0(0x00) SLOT_007EAEB0(0x04) SLOT_007EAEB0(0x08)
	virtual cIGZWin *AsIGZWin();             // +0x0c
	SLOT4_007EAEB0(0x1)
	virtual cISC4ItemInfo_007EAEB0 *GetSelectedItem();   // +0x20
	SLOT_007EAEB0(0x24)
	virtual void SelectItem(int index);      // +0x28
	SLOT_007EAEB0(0x2c)
	virtual void SetItemSize(int width, int height, int spacing);   // +0x30
	virtual cRZPoint GetSizeForRows(uint32_t rows);                 // +0x34
	virtual uint32_t GetRowCount();          // +0x38
	SLOT_007EAEB0(0x3c)
	virtual void ScrollTo(int position);     // +0x40
	SLOT_007EAEB0(0x44) SLOT_007EAEB0(0x48) SLOT_007EAEB0(0x4c) SLOT_007EAEB0(0x50) SLOT_007EAEB0(0x54)
	virtual void SetCalloutBox(cSC4WinCalloutBox_007EAEB0 *box);             // +0x58
};
class cISC4Renderer_007EAEB0
{
public:
	SLOT4_007EAEB0(0x0) SLOT_007EAEB0(0x10)
	virtual int vfn_0x14(int, int);          // +0x14
	SLOT_007EAEB0(0x18) SLOT_007EAEB0(0x1c) SLOT4_007EAEB0(0x2) SLOT4_007EAEB0(0x3) SLOT4_007EAEB0(0x4)
	virtual int vfn_0x50();                  // +0x50
};
class cISC4TutorialSystem_007EAEB0
{
public:
	SLOT4_007EAEB0(0x0) SLOT4_007EAEB0(0x1)
	virtual bool IsTutorial();                 // +0x20
	SLOT_007EAEB0(0x24) SLOT_007EAEB0(0x28) SLOT_007EAEB0(0x2c) SLOT_007EAEB0(0x30) SLOT_007EAEB0(0x34) SLOT_007EAEB0(0x38)
	virtual void HandleCatalogMenu(cISC4Menu_007EAEB0 *menu);   // +0x3c
};
class cISC4City_007EAEB0
{
public:
	SLOT4_007EAEB0(0x0) SLOT4_007EAEB0(0x1) SLOT4_007EAEB0(0x2) SLOT4_007EAEB0(0x3) SLOT4_007EAEB0(0x4) SLOT4_007EAEB0(0x5) SLOT4_007EAEB0(0x6) SLOT4_007EAEB0(0x7) SLOT4_007EAEB0(0x8)
	SLOT4_007EAEB0(0x9) SLOT4_007EAEB0(0xa) SLOT4_007EAEB0(0xb) SLOT4_007EAEB0(0xc) SLOT4_007EAEB0(0xd) SLOT4_007EAEB0(0xe) SLOT4_007EAEB0(0xf) SLOT4_007EAEB0(0x10) SLOT4_007EAEB0(0x11)
	SLOT4_007EAEB0(0x12) SLOT4_007EAEB0(0x13) SLOT_007EAEB0(0x140) SLOT_007EAEB0(0x144)
	virtual cISC4TutorialSystem_007EAEB0 *GetTutorialSystem();   // +0x148
};
extern cISC4City_007EAEB0 *gCity_007EAEB0;   // 0x00B43CEC

struct sMenuPosition_007EAEB0
{
	int scroll;
	int selection;
};
class cISC4View3DWin_007EAEB0
{
public:
	SLOT4_007EAEB0(0x0) SLOT4_007EAEB0(0x1) SLOT4_007EAEB0(0x2) SLOT4_007EAEB0(0x3) SLOT4_007EAEB0(0x4) SLOT4_007EAEB0(0x5) SLOT_007EAEB0(0x60) SLOT_007EAEB0(0x64) SLOT_007EAEB0(0x68)
	virtual void vfn_view_0x6c_007EAEB0(int);            // +0x6c
	SLOT4_007EAEB0(0x7) SLOT4_007EAEB0(0x8) SLOT4_007EAEB0(0x9) SLOT4_007EAEB0(0xa) SLOT4_007EAEB0(0xb) SLOT4_007EAEB0(0xc) SLOT4_007EAEB0(0xd) SLOT4_007EAEB0(0xe)
	virtual void CloseTertiaryMenu_007EAEB0();        // +0xf0
	char pad_0x04[8];
};
// TODO(layout): only the members used here are named.
class cSC4View3DWin_007EAEB0 : public cISC4View3DWin_007EAEB0, public cIGZWin
{
public:
	void InvokeTertiaryMenu(uint32_t menuID, cIGZWin *parent, uint32_t buttonID, cISC4Menu_007EAEB0 *menu,
		uint32_t frameImageID, sMenuPosition_007EAEB0 *position);
	bool IsItemActive_007EAEB0(uint32_t type, uint32_t instance);                // 0x007E5960
	void ActivateItem_007EAEB0(uint32_t type, uint32_t instance, int param3);    // 0x007E9FA0
	char pad_0x10[0x18c - 0x10];
	cIGZWin *field_0x18c;                    // +0x18c
	char pad_0x190[0x1fc - 0x190];
	cIGZWin *tertiaryMenuWindow;             // +0x1fc
	char pad_0x200[4];
	uint32_t tertiaryMenuID;                 // +0x204
	sMenuPosition_007EAEB0 *tertiaryMenuPosition;     // +0x208
	char pad_0x20c[0x3d8 - 0x20c];
	cISC4Renderer_007EAEB0 *field_0x3d8;              // +0x3d8
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$007EAEB0")
void cSC4View3DWin_007EAEB0::InvokeTertiaryMenu(uint32_t menuID, cIGZWin *parent, uint32_t buttonID, cISC4Menu_007EAEB0 *menu,
	uint32_t frameImageID, sMenuPosition_007EAEB0 *position)
{
	if (tertiaryMenuID != 0)
	{
		if (tertiaryMenuID == menuID)
		{
			CloseTertiaryMenu_007EAEB0();
			return;
		}
		CloseTertiaryMenu_007EAEB0();
	}
	menu->SetItemSize(0x2c, 0x2c, 5);
	menu->AsIGZWin()->SetNotificationTarget(this);
	uint32_t rows = menu->GetRowCount();
	if (rows < 1)
		rows = 1;
	else if (rows > 8)
		rows = 8;
	if (GetH() <= 600 && rows > 6)
		rows = 6;
	cRZPoint size;
	size = menu->GetSizeForRows(rows);
	cSC4WinCalloutBox_007EAEB0 *callout = new cSC4WinCalloutBox_007EAEB0;
	if (callout)
		callout->AddRef();
	callout->vfn_0x2c(0xa85f1a83);
	callout->vfn_0x28(0xe9c86c9d);
	callout->AsIGZWin()->HideWindow();
	callout->vfn_0x10(field_0x3d8->vfn_0x14(8, 5));
	callout->vfn_0x4c(field_0x3d8->vfn_0x50());
	menu->SetCalloutBox(callout);
	vfn_view_0x6c_007EAEB0(0);
	{
		cIGZWin *button = parent->GetChildWindowFromID(buttonID);
		int x = button->GetW() / 2 + button->GetL() + parent->GetL();
		int y = button->GetH() / 2 + button->GetT() + parent->GetT();
		int bottom = field_0x18c->GetT();
		cSLBuffer_007EAEB0 frameImage_007EAEB0(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, frameImageID), true, false);
		cIGZBuffer *image = frameImage_007EAEB0.buffer;
		cSC4WinCatalogView_007EAEB0 *frame = new cSC4WinCatalogView_007EAEB0;
		if (frame)
			frame->AddRef();
		cIGZWin *frameWindow = &frame->window;
		frameWindow->SetID(0x8a6e61e0);
		ChildAdd(frame->AsIGZWin());
		frame->SetFrameImage(image, 0x35, 0x19, 0x50, 0x35, 4, 0x1b, 0x1d);
		frame->SetPlacement(size.x, size.y, x, y, 10, bottom - 10);
		frameWindow->PullToFront();
		frameWindow->ShowWindow();
		tertiaryMenuWindow = frameWindow;
		frameWindow->AddRef();
		tertiaryMenuID = menuID;
		cRZRect area;
		frame->GetContentArea(area);
		menu->AsIGZWin()->SetArea(area);
		menu->AsIGZWin()->SetID(0x8a2cad8b);
		frameWindow->ChildAdd(menu->AsIGZWin());
		frameWindow->SetNotificationTarget(menu->AsIGZWin());
		bool handled = false;
		if (gCity_007EAEB0)
		{
			cISC4TutorialSystem_007EAEB0 *tutorialSystem = gCity_007EAEB0->GetTutorialSystem();
			if (tutorialSystem && tutorialSystem->IsTutorial())
			{
				tutorialSystem->HandleCatalogMenu(menu);
				handled = true;
			}
		}
		tertiaryMenuPosition = position;
		if (position)
		{
			menu->ScrollTo(position->scroll);
			menu->SelectItem(position->selection);
			if (!handled && position->selection)
			{
				cISC4ItemInfo_007EAEB0 *item = menu->GetSelectedItem();
				uint32_t type = item->GetType();
				uint32_t instance = item->GetInstance();
				if (item->IsEnabled() && !IsItemActive_007EAEB0(type, instance))
					ActivateItem_007EAEB0(type, instance, 0);
				else
					menu->SelectItem(0);
			}
		}
		frame->Release();
	}
	callout->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
