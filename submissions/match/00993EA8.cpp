// flags: o1
// cGZWinIMEComposition: the window that shows the text of an input method while it is being composed.
// It is a text edit window (base at +8) behind its own interface; class and method names from the Mac symbols.
#include <stddef.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZWin;

class cIGZWinMgr : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual cIGZWin *GetFocusWindow();   // +0x90
};

class cIGZWinIMEComposition
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // +0x00
	virtual uint32_t AddRef() = 0;   // +0x04
	virtual uint32_t Release() = 0;   // +0x08
	virtual void vfn_0x0C();
	virtual bool Init() = 0;   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool SetFont(cIGZUnknown *font) = 0;   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void imeSlot_0x44(uint32_t value) = 0;   // +0x44
	virtual void vfn_0x48();
	virtual void imeSlot_0x4C(uint32_t value) = 0;   // +0x4C
	virtual void imeSlot_0x50() = 0;   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void SetWindowPosition() = 0;   // +0x78
	virtual void imeSlot_0x7C() = 0;   // +0x7C
	virtual void vfn_0x80();
	virtual void imeSlot_0x84() = 0;   // +0x84
};

// (slots as far as they are called here)
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual bool Init();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int32_t GetW();   // +0xA4
	virtual int32_t GetH();   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC();
	virtual void SetH(int32_t height);   // +0xD0
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void GZWinMoveTo(int32_t x, int32_t y);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual bool WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y);   // +0xF4
	virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void SetID(uint32_t id);   // +0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};

class cGZWin : public cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool IsInitialized();   // 0x0099BC31
	bool WinMgrCall29();    // 0x0099BDFE
protected:
	cIGZWinMgr *winMgr;        // +0x04
	uint8_t unknown08[0x40];
	cIGZWin *parent;           // +0x48
	uint8_t unknown4C[0x8C];
};

class cIGZWinTextEdit
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual cIGZUnknown *GetFont();   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void GetTextPosition(int32_t line, int32_t column, int32_t &x, int32_t &y);   // +0xF0
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void GetCaretPosition(int32_t &line, int32_t &column);   // +0x114
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(uint32_t value);   // +0x130
	virtual void vfn_0x134();
	virtual void vfn_0x138(uint32_t flags);   // +0x138
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();            // 0x009BFB9C
protected:
	uint8_t unknownDC[0xC4];
	cIGZUnknown *font;              // +0x1A0
	uint8_t unknown1A4[0x84];
	bool flag228;                   // +0x228
	uint8_t unknown229[0x8B];
};

class cIGZFontSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZUnknown *GetFont(uint32_t id);   // +0x14
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool AddNotification(cIGZWin *target, uint32_t messageType);   // +0x14
	virtual bool RemoveNotification(cIGZWin *target, uint32_t messageType);   // +0x18
};

// a framework service looked up by its IDs
template <class T, uint32_t serviceId, uint32_t iid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();    // 0x007B2480, 0x004D7BB0
	~cRZSysServPtrGame();   // 0x007B24B0, 0x004D7B60
	operator T *() const { return service; }
	T *operator->() const { return service; }
protected:
	T *service;
};
typedef cRZSysServPtrGame<cIGZFontSystem, 0x22C2EB1F, 0xC2C2EB0F> tFontSystemPtr;
typedef cRZSysServPtrGame<cIGZMessageServer2, 0xC1085722, 0x64063387> tMessageServerPtr;

// (the word between the interface and the window base, use not seen here)
class cGZWinIMECompositionBase : public cIGZWinIMEComposition
{
protected:
	uint32_t unknown04;
};

class cGZWinIMEComposition : public cGZWinIMECompositionBase, public cGZWinTextEdit
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual void SetWindowPosition();
protected:
	cRZAutoRefCount<cIGZWin> targetWindow;           // +0x2BC (the window the text goes to)
	cRZAutoRefCount<cIGZWinTextEdit> targetEdit;     // +0x2C0
	int32_t state;                                   // +0x2C4
};

#pragma code_seg(".text$00993EA8")
bool cGZWinIMEComposition::Init()
{
	if (!IsInitialized())
	{
		SetFlag(0x10000, true);
		SetID(0x0AC57ECE);
		vfn_0x130(0x200);
		vfn_0x138(0x10);
		vfn_0x138(1);
		flag228 = true;
		vfn_0x138(0x1000);
		imeSlot_0x44(0);
		imeSlot_0x4C(0);
		if (!font)
		{
			tFontSystemPtr fontSystem;
			if (fontSystem)
				SetFont(fontSystem->GetFont(0x68963C4C));
		}
		cGZWinTextEdit::Init();
		targetWindow = winMgr->GetFocusWindow();
		if (targetWindow)
			targetWindow->QueryInterface(0x231A1C57, targetEdit.AsPPVoid());
		imeSlot_0x7C();
		SetWindowPosition();
		WinMgrCall29();
		tMessageServerPtr messageServer;
		if (messageServer)
		{
			messageServer->AddNotification(this, 0x2AC44C14);
			messageServer->AddNotification(this, 0x2AC44C1A);
			messageServer->AddNotification(this, 0x2AC44C1B);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
