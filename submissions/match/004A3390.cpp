#include <vector>
#include <algorithm>
#include <vector>
#include "gzcom.h"

void *GZNew(unsigned int size);   // 0x005E55E0

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual bool IsInitialized();   // 0x0c
	virtual bool Shutdown();        // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual bool IsRegistered(int manager);   // 0x80
};
class cISC4OccupantUsage : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void SetUsage(int usage);   // 0x5c
};
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual bool InsertOccupant(cISC4Occupant *occupant, int flags);   // 0x50
	virtual bool RemoveOccupant(cISC4Occupant *occupant, int flags, int unused);   // 0x54
};
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool GetProperty(uint32_t id, int kind, void **property);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool AddProperty(uint32_t id, cIGZUnknown *property, int flags);   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual bool RemoveProperty(uint32_t id, int flags);   // 0x44
};
class cISC4PropertySource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // 0x18
};

// Vtable 0x00A8F9CC: the three cIGZUnknown slots only.
class cOccupantListProperty : public cIGZUnknown
{
public:
	cOccupantListProperty() : refCount(0) {}
	static void *operator new(unsigned int size) { return GZNew(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	std::vector<cISC4Occupant *> occupants;   // 0x04
	uint32_t refCount;                        // 0x10
};

class cOccupantGroupHandler
{
public:
	bool RemoveOccupants(cISC4PropertySource *source);
private:
	char pad_0x00[0x14];
	cISC4OccupantManager *mManager;   // 0x14
};
#pragma code_seg(".text$004A3390")
bool cOccupantGroupHandler::RemoveOccupants(cISC4PropertySource *source)
{
	bool result = false;
	cISCPropertyHolder *holder = source->AsPropertyHolder();
	if (holder)
	{
		cOccupantListProperty *property;
		if (holder->GetProperty(0xa8322b7f, 1, (void **)&property))
		{
			std::vector<cISC4Occupant *> &occupants = property->occupants;
			std::vector<cISC4Occupant *>::iterator end = occupants.end();
			for (std::vector<cISC4Occupant *>::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				if (mManager && occupant->IsRegistered(1))
					mManager->RemoveOccupant(occupant, 0, 0);
				occupant->Shutdown();
			}
			occupants.clear();
			property->Release();
			holder->RemoveProperty(0xa8322b7f, 0);
			result = true;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
