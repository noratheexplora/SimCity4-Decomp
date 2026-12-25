// cSC4WinNetworkLotChooser::DoRequestEditLotConfiguration: opens the editor window for a new or for the selected network lot.
#include <set>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cSC4WinNetworkLotChooser;
class cSC4WinLotConfigurationEditor
{
public:
	V1
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1 V1
	virtual bool Shutdown();                                                // +0x14
	bool LoadConfiguration(const cGZPersistResourceKey &key);               // 0x00486530

	char pad_0x004[0x1e8 - 4];
	cRZAutoRefCount<cSC4WinNetworkLotChooser> owner;                        // +0x1e8
};
class cIGZWin
{
public:
	V4 V4 V4 V1 V1 V1
	virtual bool ChildRemove(cSC4WinLotConfigurationEditor *child);         // +0x3c
};
class cIGZWinMgr
{
public:
	V16 V16 V4 V1
	virtual void AddWindow(cSC4WinLotConfigurationEditor *window);          // +0x94
	V4 V1 V1
	virtual uint32_t MessageBox(const cIGZString &text, const cIGZString &title, uint32_t flags, int a, int b);   // +0xb0
};
extern cIGZWin *DAT_00b43dc8;
cSC4WinLotConfigurationEditor *CreateWindowFromScript(const cGZPersistResourceKey &script, cIGZWin *parent, uint32_t classId);   // 0x005F9390

class cSC4WinNetworkLotChooser
{
public:
	V1
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t GetSelectedLot();                                              // 0x0049A7F0
	bool IsSelectedLotBeingEdited();                                        // 0x0049AC40
	void DoRequestEditLotConfiguration(bool createNew);

	cIGZWinMgr *windowManager;                                              // +0x04
	char pad_0x008[0x148 - 8];
	std::set<cSC4WinLotConfigurationEditor *> editors;                      // +0x148
};

#pragma code_seg(".text$0049ACD0")
void cSC4WinNetworkLotChooser::DoRequestEditLotConfiguration(bool createNew)
{
	if (GetSelectedLot() == 0)
	{
		if (!createNew)
			return;
	}
	else if (!createNew && IsSelectedLotBeingEdited())
	{
		windowManager->MessageBox(cRZString("The lot you are trying to edit is already open for editing."), cRZString("No can do"), 0x10000, 1, 0);
		return;
	}
	{   // a scope of its own: in the binary the two keys share their stack slots with the strings above
		cGZPersistResourceKey key;
		if (!createNew)
		{
			uint32_t lot = GetSelectedLot();
			if (lot == 0)
				return;
			key.type = 0x6534284a;
			key.group = 0x89ac5643;
			key.instance = lot;
		}
		cIGZWin *parent = DAT_00b43dc8;
		cGZPersistResourceKey script(0, 0x96a006b0, 0xe9ab008c);
		cSC4WinLotConfigurationEditor *window = CreateWindowFromScript(script, parent, 0xc9235387);
		if (!window)
			return;
		// Declared behind the test: the binary writes its slot only on this path; it takes over the reference of the new window.
		cRZAutoRefCount<cSC4WinLotConfigurationEditor> editor;
		editor.p = window;
		editor->owner = this;
		windowManager->AddWindow(editor);
		if (editor->LoadConfiguration(key))
		{
			editor->AddRef();
			editors.insert(editor.p);
		}
		else
		{
			windowManager->MessageBox(cRZString("Unable to open the lot for editing."), cRZString("No can do"), 0x10000, 1, 0);
			parent->ChildRemove(editor);
			editor->Shutdown();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
