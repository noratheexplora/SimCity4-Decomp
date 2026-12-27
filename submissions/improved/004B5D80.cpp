// The preferences keep the ids of the tutorials that are not active. startTutorial (0x43F0FE) passes true, endTutorial (0x43F159) false.
struct sTutorialEntry
{
	int id;
	int order;
	int firstTask;
	int taskCount;
	bool isActive;                                // +0x10
};
struct sPreferences
{
	char pad_0x0[0xf34];
	int tutorialIds[256];                         // +0xf34
};
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SavePreferences();               // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual sPreferences *GetPreferences();       // +0x98
};
extern cISC4App *DAT_00b43c94;                    // the application

class cSC4TutorialRegistry
{
public:
	bool SetActive(int id, bool isActive);
private:
	sTutorialEntry *GetItem(int id);              // 0x004B5D10
};

#pragma code_seg(".text$004B5D80")
bool cSC4TutorialRegistry::SetActive(int id, bool isActive)
{
	sTutorialEntry *entry = GetItem(id);
	if (!entry || entry->isActive == isActive)
		return false;
	entry->isActive = isActive;
	int *tutorialId = DAT_00b43c94->GetPreferences()->tutorialIds;
	for (int i = 0; i < 256; i++, tutorialId++)
	{
		if (isActive)
		{
			if (*tutorialId == id)
			{
				*tutorialId = 0;
				DAT_00b43c94->SavePreferences();
				break;
			}
		}
		else if (!*tutorialId)
		{
			*tutorialId = id;
			DAT_00b43c94->SavePreferences();
			break;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft (dec/sub12141141_004B5D80_nm.cpp) declares this function and GetItem (004B5D10) as __stdcall free functions; 004B5D10 reads this from ecx, so both are members of cSC4TutorialRegistry
// improves: 004B5D80
