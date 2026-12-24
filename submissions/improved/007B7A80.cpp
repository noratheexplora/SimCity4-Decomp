// cSC4WinSnapshotTaker::Init (007B7A80)
#include <vector>
#include "gzcom.h"
#include "models/RZString.h"

class cIGZWin;
class cIGZCursor;
class cIGZFont : public cIGZUnknown {};
// service 0x00673960: only the slot used here is named
class cIGZFontSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZFont *CreateFont(const cIGZString &face, int unknown1, int size, int unknown2, int unknown3);   // 0x2c
};
// service 0x22C2EB1F: the shared fonts by id
class cIGZFontManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZFont *GetFont(uint32_t id);   // 0x14
};
class cIGZCursorManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cIGZCursor *GetCursor(uint32_t id);   // 0x24
};
class cIGZWinMgr : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(cIGZWin *window, int *x, int *y);   // the cursor position in that window
};

// (names after their use; integrated as RZGetService22C2EB1F and RZGetService00673960)
cIGZFontManager *RZGetFontManager();   // 0x00913C72
cIGZFontSystem *RZGetFontSystem();     // 0x00913D22
bool LoadLocalizedString(cRZString *text, uint32_t group, uint32_t instance, int flags);   // 0x00603040

// cIGZWin and cGZWin: slots as in models/GZWinCore.h; only the ones used here are named
class cIGZWin : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);   // 0x0c
	virtual bool Init();   // 0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();   // 0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void SetSize(int width, int height);   // 0xd4
	virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // 0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void SetCursor(cIGZCursor *cursor, bool update);   // 0x154
};
class cGZWin : public cIGZWin
{
public:
	virtual bool Init();                     // 0x0099C2C3
	cIGZCursorManager *GetCursorManager();   // 0x0099BF14
	bool WinMgrCall29();                     // 0x0099BDFE
	bool WinMgrCall37();                     // 0x0099BDE4

protected:
	cIGZWinMgr *mWinMgr;                     // +0x04
	uint8_t pad_0x08[0xd8 - 8];
};

struct cSnapshotSize
{
	cSnapshotSize(uint32_t w, uint32_t h) : width(w), height(h) {}
	uint32_t width, height;
};

class cSC4WinSnapshotTaker : public cGZWin
{
public:
	virtual bool Init();
	void UpdateDisplay();                    // 0x007B6680
	bool SelectSize(uint32_t index);         // 0x007B6D90

private:
	bool mbInitialized;                      // +0xd8
	cIGZFont *mFont;                         // +0xdc
	uint32_t mSizeIndex;                     // +0xe0
	uint32_t field_0xe4, field_0xe8;
	std::vector<cSnapshotSize> mSizes;       // +0xec
	cRZString mHelpText;                     // +0xf8
};

#pragma code_seg(".text$007B7A80")
bool cSC4WinSnapshotTaker::Init()
{
	if (!mbInitialized)
	{
		cIGZFontManager *fontManager = RZGetFontManager();
		cIGZFontSystem *fontSystem = RZGetFontSystem();
		SetID(0x85202c0e);
		SetFlag(0x10000, false);
		if (!mFont)
		{
			mFont = fontManager->GetFont(0xcad46524);
			if (mFont)
				mFont->AddRef();
			else
				mFont = fontSystem->CreateFont(cRZString("Arial MT"), 0, 14, 0, 1);
		}
		if (mFont)
		{
			if (mSizes.empty())
			{
				cIGZWin *parentWin = GetParentWin();
				uint32_t width, height;
				if (parentWin)
				{
					width = parentWin->GetW();
					height = parentWin->GetH();
				}
				else
				{
					width = 640;
					height = 480;
				}
				mSizes.push_back(cSnapshotSize(160, 120));
				mSizes.push_back(cSnapshotSize(320, 240));
				mSizes.push_back(cSnapshotSize(480, 360));
				if (width > 640)
					mSizes.push_back(cSnapshotSize(640, 480));
				if (width > 800)
					mSizes.push_back(cSnapshotSize(800, 600));
				if (width > 1024)
					mSizes.push_back(cSnapshotSize(1024, 768));
				if (width > 1280)
					mSizes.push_back(cSnapshotSize(1280, 1024));
				if (width > 1600)
					mSizes.push_back(cSnapshotSize(1600, 1200));
				if (width > 1800)
					mSizes.push_back(cSnapshotSize(1800, 1350));
				if (width > 2048)
					mSizes.push_back(cSnapshotSize(2048, 1536));
				mSizes.push_back(cSnapshotSize(width, height));
			}
			if (mHelpText.empty())
			{
				cRZString line;
				LoadLocalizedString(&line, 0x6a231eaa, 0x2a56de25, 0);
				mHelpText += line;
				mHelpText += '\n';
				LoadLocalizedString(&line, 0x6a231eaa, 0xca56de46, 0);
				mHelpText += line;
				mHelpText += '\n';
				LoadLocalizedString(&line, 0x6a231eaa, 0x0a56de50, 0);
				mHelpText += line;
				mHelpText += '\n';
			}
		}
		cSnapshotSize size = mSizes.back();
		int x = 0, y = 0;
		mWinMgr->vfn_0x88(GetParentWin(), &x, &y);
		GZWinMoveTo(x - size.width / 2, y - size.height / 2);
		SetSize(size.width, size.height);
		UpdateDisplay();
		SetCursor(GetCursorManager()->GetCursor(0x11), false);
		mbInitialized = true;
		bool result = cGZWin::Init();
		WinMgrCall29();
		WinMgrCall37();
		SelectSize(mSizes.size() - 1);
		return result;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft passes both cursor arguments to GetCursor(id) and one to SetCursor(cursor, update); the 0 belongs to the outer call
// improves: 007B7A80
