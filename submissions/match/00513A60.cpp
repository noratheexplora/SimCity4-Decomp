// cSC4AutomataManager::EnumAutomatonExemplar (Mac name), an enumeration callback: loads one exemplar and, if it has the wanted type, adds its data to the
// exemplar data list and files the index under each of its occupant groups.
// The group id is a local: 0x00513B72 stores it to its own slot and hands that address to find (0x00497520).
// Members of tExemplarData as in 0x0050F9C0.
#include <vector>
#include <map>
#include "gzcom.h"
#include "cRZString.h"

struct cGZPersistResourceKey;
class cISCPropertyHolder;

class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual cISCPropertyHolder *AsISCPropertyHolder() = 0;   // +0x1c
};

class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t unknown, cIGZUnknown *context) = 0;   // +0x0c
};
extern cIGZPersistResourceManager *DAT_00b43ca8;

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t property, uint32_t &value);   // 0x005FD480

// std::vector<uint32_t>, under a name of its own because this file calls the game's copy constructor at 0x00462F00
// and not the one the build has at 0x008FEC00
struct cExemplarIndexList : public std::vector<uint32_t>
{
	cExemplarIndexList() {}
	// codegen-only: noinline with a visible body (only declared: 495 instead of 478 bytes). The body is not the game's:
	// 19 bytes that call the vector constructor, the game has 71.
	__declspec(noinline) cExemplarIndexList(const cExemplarIndexList &other) : std::vector<uint32_t>(other) {}
};

class cISC4AutomataManager
{
public:
	struct tExemplarData
	{
		tExemplarData();              // 0x0050CB40

		uint32_t masks[4];              // +0x00
		int values[3];                  // +0x10
		cRZString name;                 // +0x1c
		cISCResExemplar *exemplar;      // +0x30
		bool flag;                      // +0x34
		uint32_t field_0x38;
		uint32_t groups[10];            // +0x3c
		uint8_t groupCount;             // +0x64
		uint32_t type;                  // +0x68
	};
};

class cSC4AutomataManager : public cISC4AutomataManager
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0xc() = 0;
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0; virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0; virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0; virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0; virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0; virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0; virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0; virtual void vfn_0xa4() = 0; virtual void vfn_0xa8() = 0; virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0; virtual void vfn_0xb4() = 0; virtual void vfn_0xb8() = 0; virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0; virtual void vfn_0xc4() = 0; virtual void vfn_0xc8() = 0; virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0; virtual void vfn_0xd4() = 0; virtual void vfn_0xd8() = 0; virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0; virtual void vfn_0xe4() = 0; virtual void vfn_0xe8() = 0; virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0; virtual void vfn_0xf4() = 0; virtual void vfn_0xf8() = 0; virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0; virtual void vfn_0x104() = 0; virtual void vfn_0x108() = 0;
	virtual void InitExemplarData(tExemplarData &data, cISCResExemplar *exemplar) = 0;   // +0x10c
	static void EnumAutomatonExemplar(const cGZPersistResourceKey &key, cSC4AutomataManager *manager);

	uint8_t pad_0x0004[0xa18 - 0x4];
	std::vector<tExemplarData> exemplarData;                              // +0xa18
	std::map<uint32_t, cExemplarIndexList> exemplarDataMap;    // +0xa24
	uint8_t pad_0x0a30[0xa40 - 0xa30];
	uint32_t exemplarType;                                             // +0xa40
};

#pragma code_seg(".text$00513A60")
void cSC4AutomataManager::EnumAutomatonExemplar(const cGZPersistResourceKey &key, cSC4AutomataManager *manager)
{
	typedef std::map<uint32_t, cExemplarIndexList> GroupMap;

	cISCResExemplar *exemplar;
	if (DAT_00b43ca8->GetResource(key, 0xa52160f5, reinterpret_cast<void **>(&exemplar), 0, 0))
	{
		cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
		uint32_t type = 0;
		if (GetPropertyValue(properties, 0x10, type) && type == manager->exemplarType)
		{
			std::vector<tExemplarData> &records = manager->exemplarData;
			records.push_back(tExemplarData());
			tExemplarData &data = records.back();
			uint32_t index = records.size() - 1;
			data.exemplar = exemplar;
			exemplar->AddRef();
			manager->InitExemplarData(data, exemplar);

			GroupMap &exemplarDataMap = manager->exemplarDataMap;
			for (uint32_t i = 0; i < data.groupCount; i++)
			{
				uint32_t group = data.groups[i];
				GroupMap::iterator it = exemplarDataMap.find(group);
				if (it == exemplarDataMap.end())
				{
					std::pair<GroupMap::iterator, bool> result = exemplarDataMap.insert(GroupMap::value_type(group, cExemplarIndexList()));
					if (result.second)
						it = result.first;
				}
				if (it != exemplarDataMap.end())
					it->second.push_back(index);
			}
		}
		exemplar->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
