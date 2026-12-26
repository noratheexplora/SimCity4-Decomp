// flags: o1
// cGZWinFolders::SetSelectedFolder (class tables, slots 5 and 6), by name and by id: the folder that
// accepts the selection moves to the front of the list, the ones before it are deselected.
#include <list>
#include "gzcom.h"
#include "cIGZString.h"

// (slot names inferred)
class cIGZWinFolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void Deselect();                        // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool Select(const cIGZString &name);    // +0x2c
	virtual bool SelectByID(uint32_t id);           // +0x30
};

class cIGZWinFolders : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool SetSelectedFolder(const cIGZString &name);   // +0x14
	virtual bool SetSelectedFolderByID(uint32_t id);          // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void RecalcTabs();                                   // +0x30
};

class cGZWinFolders : public cIGZWinFolders
{
public:
	virtual bool SetSelectedFolder(const cIGZString &name);
	virtual bool SetSelectedFolderByID(uint32_t id);

private:
	char pad_0x04[0xe0 - 4];
	std::list<cIGZWinFolder *> folders;   // +0xe0
	char pad_0xe4[0xf4 - 0xe4];
	bool dirty;                           // +0xf4
};

#pragma code_seg(".text$009D75BB")
bool cGZWinFolders::SetSelectedFolderByID(uint32_t id)
{
	if (dirty)
		RecalcTabs();
	bool found = false;
	for (std::list<cIGZWinFolder *>::iterator it = folders.begin(); it != folders.end(); ++it)
	{
		cIGZWinFolder *folder = *it;
		if (folder->SelectByID(id))
		{
			folders.remove(folder);
			folders.push_front(folder);
			found = true;
			break;
		}
		folder->Deselect();
	}
	return found;
}
#pragma code_seg()

#pragma code_seg(".text$009D762C")
bool cGZWinFolders::SetSelectedFolder(const cIGZString &name)
{
	if (dirty)
		RecalcTabs();
	bool found = false;
	for (std::list<cIGZWinFolder *>::iterator it = folders.begin(); it != folders.end(); ++it)
	{
		cIGZWinFolder *folder = *it;
		if (folder->Select(name))
		{
			folders.remove(folder);
			folders.push_front(folder);
			found = true;
			break;
		}
		folder->Deselect();
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
