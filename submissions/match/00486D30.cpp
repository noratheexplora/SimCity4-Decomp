#include <set>
#include "cRZString.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cGZPersistResourceKey
{
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZWin : public cIGZUnknown
{
public:
	SLOT(c) SLOT(10)
	virtual bool Shutdown();                                                  // +0x14
	SLOT(18) SLOT(1c) SLOT4(2) SLOT(30) SLOT(34) SLOT(38)
	virtual bool ChildRemove(cIGZWin *window);                                // +0x3c
};
class cIGZWinMgr : public cIGZUnknown
{
public:
	SLOT(c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90)
	virtual cIGZWin *GZSetFocus(cIGZWin *window);                             // +0x94
	SLOT(98) SLOT(9c) SLOT4(a)
	virtual int32_t GZMsgBox(const cIGZString &text, const cIGZString &caption, uint32_t flags, bool, uint32_t);   // +0xb0
};
extern cIGZWin *DAT_00b43dc8;
cIGZWin *FUN_005f9390(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);   // creates a window from a UI resource

class cUnknownRef                                                        // smart pointer, target type not known
{
public:
	cUnknownRef &operator=(const cUnknownRef &other);                 // 0x54DB10
	void *p;
};
class cSC4WinLotConfigurationChooser;
class cSC4WinLotConfigurationEditor : public cIGZWin
{
public:
	void SetChooser(cSC4WinLotConfigurationChooser *newChooser);              // 0x47AB30
	bool Load(const cGZPersistResourceKey &key);                              // 0x486530
	char pad_0x004[0x130];
	cUnknownRef field_0x134;                                              // +0x134
};
class cSC4WinLotConfigurationChooser
{
public:
	uint32_t GetSelectedLot();                                                // 0x49A7F0
	bool IsLotOpen();                                                         // 0x47D940
	bool GetSelectedKey(cGZPersistResourceKey &key);                          // 0x47E580
	void OpenEditor(bool newLot);

	void *vtable;
	cIGZWinMgr *windowManager;                                                // +0x004
	char pad_0x008[0x120];
	cUnknownRef field_0x128;                                              // +0x128
	char pad_0x12c[0x14];
	std::set<cSC4WinLotConfigurationEditor *> editors;                        // +0x140
};
extern const char DAT_00a8dc98[];
extern const char DAT_00a8e358[];
extern const char DAT_00a8e334[];

#pragma code_seg(".text$00486D30")
void cSC4WinLotConfigurationChooser::OpenEditor(bool newLot)
{
	if (GetSelectedLot())
	{
		if (IsLotOpen())
		{
			windowManager->GZMsgBox(cRZString(DAT_00a8e358), cRZString(DAT_00a8dc98), 0x10000, true, 0);
		}
		else
		{
			cGZPersistResourceKey lotKey;
			if (newLot || GetSelectedKey(lotKey))
			{
				cIGZWin *mainWindow = DAT_00b43dc8;
				cGZPersistResourceKey windowKey(0, 0x96a006b0, 0x09234182);
				cIGZWin *created = FUN_005f9390(windowKey, mainWindow, 0xc9235387);
				if (created)
				{
					cSC4WinLotConfigurationEditor *editor = static_cast<cSC4WinLotConfigurationEditor *>(created);
					editor->SetChooser(this);
					editor->field_0x134 = field_0x128;
					windowManager->GZSetFocus(editor);
					if (editor->Load(lotKey))
					{
						editor->AddRef();
						editors.insert(editor);
					}
					else
					{
						windowManager->GZMsgBox(cRZString(DAT_00a8e334), cRZString(DAT_00a8dc98), 0x10000, true, 0);
						mainWindow->ChildRemove(editor);
						editor->Shutdown();
					}
					editor->Release();
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
