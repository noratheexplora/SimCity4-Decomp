// Registers the exemplar of a prop type (names inferred).
#include <hash_map>
typedef unsigned int uint32_t;
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey &operator=(const cGZPersistResourceKey &other) { type = other.type; group = other.group; instance = other.instance; return *this; }
};
class cISCPropertyHolder;
class cISCResExemplar
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual cISCPropertyHolder *AsISCPropertyHolder() = 0;   // 0x1c
};
class cIGZPersistResourceManager
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t unk, void *segment) = 0;   // 0x0c
};
typedef std::hash_map<uint32_t, cGZPersistResourceKey> ExemplarKeyMap;   // operator[] is 0x004A3470
extern ExemplarKeyMap DAT_00b21760;   // prop id to exemplar key
extern cIGZPersistResourceManager *DAT_00b43ca8;

class cSC4PropManager
{
public:
	bool AddPropExemplarData(const cGZPersistResourceKey &key, cISCResExemplar *exemplar);

private:
	void LoadPropProperties(cISCPropertyHolder *properties, uint32_t id, bool replace);   // 0x004A3DB0
};

#pragma code_seg(".text$004A4210")
bool cSC4PropManager::AddPropExemplarData(const cGZPersistResourceKey &key, cISCResExemplar *exemplar)
{
	if (exemplar)
		exemplar->AddRef();
	else
		DAT_00b43ca8->GetResource(key, 0xa52160f5, reinterpret_cast<void **>(&exemplar), 0, 0);
	if (exemplar)
	{
		cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
		uint32_t id = key.instance;
		DAT_00b21760[id] = key;
		LoadPropProperties(properties, id, true);
		if (exemplar)
			exemplar->Release();
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
