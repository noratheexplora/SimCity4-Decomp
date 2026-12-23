#include "gzcom.h"

#define SLOT4(a, b, c, d) virtual void vfn_##a(); virtual void vfn_##b(); virtual void vfn_##c(); virtual void vfn_##d();

class cIGZString;
class cIGZMessage2;
class cGZMessage;
class cISC4RegionalCity;
template <class T> class cRZAutoRefCount;

// pauses the game while a dialog is up
class cSC4AutoGamePause
{
public:
	cSC4AutoGamePause(bool option0, bool option1, bool option2, bool option3);   // 0x005F9320
	~cSC4AutoGamePause();                                                        // 0x005F9360
	bool options[4];
};

class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	SLOT4(0x10, 0x14, 0x18, 0x1c) SLOT4(0x20, 0x24, 0x28, 0x2c) SLOT4(0x30, 0x34, 0x38, 0x3c) SLOT4(0x40, 0x44, 0x48, 0x4c)
	SLOT4(0x50, 0x54, 0x58, 0x5c) SLOT4(0x60, 0x64, 0x68, 0x6c) SLOT4(0x70, 0x74, 0x78, 0x7c) SLOT4(0x80, 0x84, 0x88, 0x8c)
	SLOT4(0x90, 0x94, 0x98, 0x9c) SLOT4(0xa0, 0xa4, 0xa8, 0xac) SLOT4(0xb0, 0xb4, 0xb8, 0xbc) SLOT4(0xc0, 0xc4, 0xc8, 0xcc)
	SLOT4(0xd0, 0xd4, 0xd8, 0xdc) SLOT4(0xe0, 0xe4, 0xe8, 0xec) SLOT4(0xf0, 0xf4, 0xf8, 0xfc) SLOT4(0x100, 0x104, 0x108, 0x10c)
	SLOT4(0x110, 0x114, 0x118, 0x11c) SLOT4(0x120, 0x124, 0x128, 0x12c) SLOT4(0x130, 0x134, 0x138, 0x13c) SLOT4(0x140, 0x144, 0x148, 0x14c)
	SLOT4(0x150, 0x154, 0x158, 0x15c) SLOT4(0x160, 0x164, 0x168, 0x16c) SLOT4(0x170, 0x174, 0x178, 0x17c) SLOT4(0x180, 0x184, 0x188, 0x18c)
	SLOT4(0x190, 0x194, 0x198, 0x19c) virtual void vfn_0x1a0();
	virtual bool vfn_0x1a4();   // +0x1a4, true when leaving needs only a confirmation
};

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(cGZMessage &message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *message) = 0; };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(void *window, cGZMessage &message) = 0; };

// method order as in the integrated SC4App1.cpp
class cISC4App : public cIGZUnknown
{
public:
	virtual bool OnIdle(uint32_t unknown1) = 0;
	virtual void RunMessageServerPump(uint32_t minMessages, uint32_t maxMessages, uint32_t maxTime) = 0;    // +0x10
	virtual void RunMessageServer2Pump(uint32_t minMessages, uint32_t maxMessages, uint32_t maxTime) = 0;   // +0x14
	virtual bool RequestNewCity(cRZAutoRefCount<cISC4RegionalCity> *city) = 0;
	virtual bool RequestLoadCity() = 0;
	virtual bool RequestCloseCity(bool showConfirmPrompt) = 0;
	virtual bool RequestSaveCity(bool showNotification, bool fastSave) = 0;   // +0x24
	virtual bool RequestQuit(bool showDialog, bool saveFirst) = 0;            // +0x28
	virtual bool RequestQuitFromRegion(bool showDialog) = 0;
	virtual bool RequestGoToRegionView(bool showDialog) = 0;                  // +0x30
	virtual bool LoadCity(const cIGZString &path, cRZAutoRefCount<cISC4RegionalCity> *regionalCity) = 0;
	virtual bool CloseCity() = 0;                                             // +0x38
};

uint32_t ShowMessageDialog(uint32_t textID, uint32_t captionID);   // 0x0078E2F0, returns the id of the button pressed
bool RZIsKeyDownNow(uint32_t key);                                 // 0x00891AE4

#undef SLOT4

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
	char pad_0x04[0x2c - 4];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message) = 0;
	virtual bool MessagePost(cRZMessage2Standard *message, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t messageType) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t messageType) = 0;
	virtual void GeneralMessagePostToTarget(cRZMessage2Standard *message, cIGZMessageTarget2 *target) = 0;   // +0x1c
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC

class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App
{
public:
	virtual bool RequestQuit(bool showDialog, bool saveFirst);
	char pad_0x10[0x5c - 0x10];
	cISC4City *city;          // +0x5C
};

#pragma code_seg(".text$004546B0")
bool cSC4App::RequestQuit(bool showDialog, bool saveFirst)
{
	cSC4AutoGamePause pause(false, true, true, true);
	if (city && city->vfn_0x1a4())
	{
		if (showDialog && ShowMessageDialog(0x4a89b3f2, 0x2a96ed21) != 0xea57da59)
			return false;
	}
	else if (!showDialog)
	{
		if (saveFirst)
		{
			RunMessageServerPump(100, 500, 5000);
			RunMessageServer2Pump(100, 500, 5000);
			bool fastSave = RZIsKeyDownNow(0x12);
			RequestSaveCity(false, fastSave);
		}
	}
	else
	{
		uint32_t button = ShowMessageDialog(0x0a55161d, 0xaa921f4f);
		if (button == 0x8a921f5b)
		{
			RunMessageServerPump(100, 500, 5000);
			RunMessageServer2Pump(100, 500, 5000);
			bool fastSave = RZIsKeyDownNow(0x12);
			RequestSaveCity(false, fastSave);
		}
		else if (button != 0x8a921f65)
			return false;
	}

	cIGZMessageServer2 *server = gMessageServer;
	cRZMessage2Standard *message = new cRZMessage2Standard;
	if (message)
		message->AddRef();
	message->SetType(0x29a89b05);
	server->GeneralMessagePostToTarget(message, this);
	message->Release();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004546B0
