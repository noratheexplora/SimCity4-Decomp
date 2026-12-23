#include "gzcom.h"

#define SLOT4_004543B0(a, b, c, d) virtual void vfn_##a(); virtual void vfn_##b(); virtual void vfn_##c(); virtual void vfn_##d();

class cIGZString;
class cIGZMessage2_004543B0;
class cGZMessage;
class cISC4RegionalCity_004543B0;
template <class T> class cRZAutoRefCount;

// pauses the game while a dialog is up
class cSC4AutoGamePause_004543B0
{
public:
	cSC4AutoGamePause_004543B0(bool option0, bool option1, bool option2, bool option3);   // 0x005F9320
	~cSC4AutoGamePause_004543B0();                                                        // 0x005F9360
	bool options[4];
};

class cISC4City_004543B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004543B0();
	SLOT4_004543B0(0x10, 0x14, 0x18, 0x1c) SLOT4_004543B0(0x20, 0x24, 0x28, 0x2c) SLOT4_004543B0(0x30, 0x34, 0x38, 0x3c) SLOT4_004543B0(0x40, 0x44, 0x48, 0x4c)
	SLOT4_004543B0(0x50, 0x54, 0x58, 0x5c) SLOT4_004543B0(0x60, 0x64, 0x68, 0x6c) SLOT4_004543B0(0x70, 0x74, 0x78, 0x7c) SLOT4_004543B0(0x80, 0x84, 0x88, 0x8c)
	SLOT4_004543B0(0x90, 0x94, 0x98, 0x9c) SLOT4_004543B0(0xa0, 0xa4, 0xa8, 0xac) SLOT4_004543B0(0xb0, 0xb4, 0xb8, 0xbc) SLOT4_004543B0(0xc0, 0xc4, 0xc8, 0xcc)
	SLOT4_004543B0(0xd0, 0xd4, 0xd8, 0xdc) SLOT4_004543B0(0xe0, 0xe4, 0xe8, 0xec) SLOT4_004543B0(0xf0, 0xf4, 0xf8, 0xfc) SLOT4_004543B0(0x100, 0x104, 0x108, 0x10c)
	SLOT4_004543B0(0x110, 0x114, 0x118, 0x11c) SLOT4_004543B0(0x120, 0x124, 0x128, 0x12c) SLOT4_004543B0(0x130, 0x134, 0x138, 0x13c) SLOT4_004543B0(0x140, 0x144, 0x148, 0x14c)
	SLOT4_004543B0(0x150, 0x154, 0x158, 0x15c) SLOT4_004543B0(0x160, 0x164, 0x168, 0x16c) SLOT4_004543B0(0x170, 0x174, 0x178, 0x17c) SLOT4_004543B0(0x180, 0x184, 0x188, 0x18c)
	SLOT4_004543B0(0x190, 0x194, 0x198, 0x19c) virtual void vfn_0x1a0_004543B0();
	virtual bool vfn_0x1a4();   // +0x1a4, true when leaving needs only a confirmation
};

class cIGZMessageTarget_004543B0 : public cIGZUnknown { public: virtual bool DoMessage(cGZMessage &message) = 0; };
class cIGZMessageTarget2_004543B0 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2_004543B0 *message) = 0; };
class cIGZWinMessageTarget_004543B0 : public cIGZUnknown { public: virtual bool DoMessage(void *window, cGZMessage &message) = 0; };

// method order as in the integrated SC4App1.cpp
class cISC4App_004543B0 : public cIGZUnknown
{
public:
	virtual bool OnIdle_004543B0(uint32_t unknown1) = 0;
	virtual void RunMessageServerPump_004543B0(uint32_t minMessages, uint32_t maxMessages, uint32_t maxTime) = 0;    // +0x10
	virtual void RunMessageServer2Pump_004543B0(uint32_t minMessages, uint32_t maxMessages, uint32_t maxTime) = 0;   // +0x14
	virtual bool RequestNewCity_004543B0(cRZAutoRefCount<cISC4RegionalCity_004543B0> *city) = 0;
	virtual bool RequestLoadCity_004543B0() = 0;
	virtual bool RequestCloseCity_004543B0(bool showConfirmPrompt) = 0;
	virtual bool RequestSaveCity_004543B0(bool showNotification, bool fastSave) = 0;   // +0x24
	virtual bool RequestQuit_004543B0(bool showDialog, bool saveFirst) = 0;            // +0x28
	virtual bool RequestQuitFromRegion_004543B0(bool showDialog) = 0;
	virtual bool RequestGoToRegionView(bool showDialog) = 0;                  // +0x30
	virtual bool LoadCity_004543B0(const cIGZString &path, cRZAutoRefCount<cISC4RegionalCity_004543B0> *regionalCity) = 0;
	virtual bool CloseCity_004543B0() = 0;                                             // +0x38
};

uint32_t ShowMessageDialog_004543B0(uint32_t textID, uint32_t captionID);   // 0x0078E2F0, returns the id of the button pressed
bool RZIsKeyDownNow_004543B0(uint32_t key);                                 // 0x00891AE4

class cWinSC4App_004543B0
{
public:
	bool CreateRegionScreen();    // 0x004E0D40
	bool DestroyCurrentScreen();  // 0x004E0E70
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004543B0();
	SLOT4_004543B0(0x10, 0x14, 0x18, 0x1c) SLOT4_004543B0(0x20, 0x24, 0x28, 0x2c) SLOT4_004543B0(0x30, 0x34, 0x38, 0x3c) virtual void vfn_0x40_004543B0();
	virtual void vfn_0x44();   // +0x44
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A
#undef SLOT4

class cSC4App_004543B0 : public cIGZMessageTarget_004543B0, public cIGZMessageTarget2_004543B0, public cIGZWinMessageTarget_004543B0, public cISC4App_004543B0
{
public:
	virtual bool RequestGoToRegionView(bool showDialog);
	char pad_0x10[0x50 - 0x10];
	cWinSC4App_004543B0 *mainWindow;   // +0x50
	char pad_0x54[0x5c - 0x54];
	cISC4City_004543B0 *city;          // +0x5C
};

#pragma code_seg(".text$004543B0")
bool cSC4App_004543B0::RequestGoToRegionView(bool showDialog)
{
	if (showDialog)
	{
		cSC4AutoGamePause_004543B0 pause_004543B0(false, true, true, true);
		if (city && city->vfn_0x1a4())
		{
			if (ShowMessageDialog_004543B0(0x4a89b3f2, 0x2a96ed21) != 0xea57da59)
				return false;
		}
		else
		{
			uint32_t button = ShowMessageDialog_004543B0(0x6a553aa4, 0xaa921f4f);
			if (button == 0x8a921f5b)
			{
				RunMessageServerPump_004543B0(100, 500, 5000);
				RunMessageServer2Pump_004543B0(100, 500, 5000);
				// (own stack slot in the binary: written as a byte, pushed as a dword)
				bool fastSave = RZIsKeyDownNow_004543B0(0x12);
				RequestSaveCity_004543B0(false, fastSave);
			}
			else if (button != 0x8a921f65)
				return false;
		}
	}
	RZGetGraphicSystem()->vfn_0x44();
	RZGetGraphicSystem()->vfn_0x44();
	CloseCity_004543B0();
	if (!city)
	{
		mainWindow->DestroyCurrentScreen();
		mainWindow->CreateRegionScreen();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
