// cSC4View3DWin::DoMessage, slot 3 of the window filter base at +8. The game's command handler
// 0x007EC2D0 contains the same button code, menu switch and main menu test.
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cGZMessage
{
	uint32_t type;
	uint32_t data1, data2, data3;
};
bool FilterTutorialMessage(const cGZMessage &message);   // 0x0043F530, name inferred

class cIGZWinBtn
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual bool GetBtnFlag(long flag) const;            // 0x10
	virtual void SetBtnFlag(long flag, bool on);         // 0x14
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t riid, void **ppvObj);   // 0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual bool GetFlag(long flag);                     // 0x10c
};
bool SetButtonState(cIGZWin *window, uint32_t id, bool pressed);   // 0x009AFE69, name inferred

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool GetEstablished() const;                 // 0x58
};
extern cISC4City *DAT_00b43cec;

class cMainMenuWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
};

class cISC4View3DWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void CloseSecondaryMenu();                   // 0xec
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00_p04();
};
class cIGZWinMessageFilter
{
public:
	virtual void vfn_0x00_p08(); virtual void vfn_0x04_p08(); virtual void vfn_0x08_p08();
	virtual bool DoMessage(cIGZWin *window, cGZMessage &message);   // 0x0c
};

class cSC4View3DWin : public cISC4View3DWin, public cIGZMessageTarget2, public cIGZWinMessageFilter   // TODO(layout): the base at +0x0c is missing
{
public:
	virtual bool DoMessage(cIGZWin *window, cGZMessage &message);

	void HandleButtonActivated(cIGZWin *window, cGZMessage &message);   // 0x007F4690
	void HidePanel(int menu);            // 0x007E8CA0, name inferred
	void ShowPanel(int menu);             // 0x007E8B90, name inferred
	void DoPanelCommandGUI(uint32_t command);    // 0x007EC2D0, name inferred
	bool DoEstablishCityDialog();        // 0x007EB320

	// `shown`: the button of `menu` is down now. The main menu test at the end runs
	// in each of the three cases; the binary holds one copy (0x007F5C6F). 0x007EC2D0 has one test behind its shared code.
	// codegen-only: forceinline. The binary has this code expanded in all three cases; as a
	// plain member it stays a call (rel 0.505).
	__forceinline void SwitchMenu(bool shown, int menu)
	{
		if (shown)
		{
			if (openMenu != -1)
			{
				uint32_t button = (uint32_t)-1;
				HidePanel(openMenu);
				switch (openMenu)
				{
				case 0:
				case 4: button = 0x2988bc85; break;
				case 1: button = 0xc988bc79; break;
				case 2: button = 0x4988bc6a; break;
				case 3: button = 0x8988bc94; break;
				}
				SetButtonState(mainWindow, button, false);
			}
			openMenu = menu;
			ShowPanel(menu);
		}
		else if (openMenu == menu)
		{
			openMenu = -1;
			HidePanel(menu);
		}
		if (field_0x2d5 || field_0x2d4 || field_0x2d6)
			mainMenuWinProc->vfn_0x14();
	}

	char pad_0x00c[0x18c - 0xc];
	cIGZWin *mainWindow;                 // +0x18c
	char pad_0x190[0x1f4 - 0x190];
	int openMenu;                        // +0x1f4, -1: none
	char pad_0x1f8[0x2d4 - 0x1f8];
	bool field_0x2d4;
	bool field_0x2d5;
	bool field_0x2d6;
	char pad_0x2d7[5];
	cMainMenuWinProc *mainMenuWinProc;   // +0x2dc
};
typedef char AssertMainWindow[offsetof(cSC4View3DWin, mainWindow) == 0x18c ? 1 : -1];
typedef char AssertMainMenu[offsetof(cSC4View3DWin, mainMenuWinProc) == 0x2dc ? 1 : -1];

#pragma code_seg(".text$007F58E0")
bool cSC4View3DWin::DoMessage(cIGZWin *window, cGZMessage &message)
{
	if (!FilterTutorialMessage(message))
		return true;
	if (!window->GetFlag(0x1000))
	{
		if (message.type == 0x12)
			return true;
		if (message.type == 3)
		{
			if (message.data1 == 0x287259f6)
			{
				HandleButtonActivated(window, message);
				return true;
			}
			if (message.data1 == 0x287259f7)
			{
				// `view`: the binary converts `this` to the start of the class at the top of each
				// case; members called through `this` convert it only at the first virtual call.
				switch (message.data2)
				{
				case 0x4988bc6a:
				{
					cSC4View3DWin *view = this;
					bool shown = false;
					{
						cRZAutoRefCount<cIGZWinBtn> button;
						if (view->mainWindow->GetChildAsRecursive(0x4988bc6a, 0x8810, reinterpret_cast<void **>(&button.p)))
							shown = button->GetBtnFlag(1);
					}
					view->CloseSecondaryMenu();
					view->SwitchMenu(shown, 2);
					break;
				}
				case 0x2988bc85:
					DoPanelCommandGUI(0x6a935c34);
					break;
				case 0x8988bc94:
				{
					cSC4View3DWin *view = this;
					bool shown = false;
					{
						cRZAutoRefCount<cIGZWinBtn> button;
						if (view->mainWindow->GetChildAsRecursive(0x8988bc94, 0x8810, button.AsPPVoid()))
							shown = button->GetBtnFlag(1);
					}
					view->CloseSecondaryMenu();
					view->SwitchMenu(shown, 3);
					break;
				}
				case 0xc988bc79:
				{
					cSC4View3DWin *view = this;
					bool shown = false;
					{
						cRZAutoRefCount<cIGZWinBtn> button;
						if (view->mainWindow->GetChildAsRecursive(0xc988bc79, 0x8810, reinterpret_cast<void **>(&button.p)))
						{
							shown = button->GetBtnFlag(1);
							if (shown && !DAT_00b43cec->GetEstablished() && !view->DoEstablishCityDialog())
							{
								button->SetBtnFlag(1, false);
								break;
							}
						}
					}
					view->CloseSecondaryMenu();
					view->SwitchMenu(shown, 1);
					break;
				}
				}
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
