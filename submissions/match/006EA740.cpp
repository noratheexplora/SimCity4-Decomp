// cSC4PortDeveloper::LoadPort: loads the configuration exemplar of one port type and adds it to the port list.
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cISCPropertyHolder;
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // 0x1c
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, cIGZPersistResource **resource, uint32_t unknown, void *segment);   // 0x0c
};
extern cIGZPersistResourceManager *gResourceManager;   // 0x00B43CA8
extern float gDefaultPortFactor;                       // 0x00B4A5A8

struct cPortStage
{
	int index;
	uint32_t field_0x04;
	__int64 field_0x08;
	uint32_t field_0x10;
	__int64 field_0x18;
};
class cPortTypeConfig
{
public:
	cPortTypeConfig() : field_0x04(0), mType(-1), mStageCount(0), mFactor(gDefaultPortFactor), mFlags(2) {}
	virtual ~cPortTypeConfig();
	static void *operator new(size_t size);   // 0x005E55E0
	bool LoadConfiguration(int type, cISCPropertyHolder *properties);   // 0x006EA3F0

	int field_0x04;
	int mType;                 // +0x08
	uint32_t mStageCount;      // +0x0c
	float mFactor;             // +0x10
	std::vector<cPortStage> mStages;  // +0x14
	uint8_t mFlags;            // +0x20
	std::vector<std::vector<float> > mTable;  // +0x24
};

class cSC4PortDeveloper
{
public:
	bool LoadPort(int index);

	char pad_0x00[0x48];
	std::vector<cPortTypeConfig *> mPorts;      // +0x48
	std::vector<uint32_t> mPortInstances;       // +0x54
};

#pragma code_seg(".text$006EA740")
bool cSC4PortDeveloper::LoadPort(int index)
{
	bool ok = false;
	cIGZPersistResource *resource = 0;
	cIGZPersistResourceManager *manager = gResourceManager;
	cGZPersistResourceKey key(0x6534284a, 0x67cd5fa1, mPortInstances[index]);
	if (manager->GetResource(key, 0xa52160f5, &resource, 0, 0))
	{
		cISCPropertyHolder *properties = resource->AsISCPropertyHolder();
		cPortTypeConfig *port = new cPortTypeConfig;
		if (port)
		{
			port->LoadConfiguration(index, properties);
			mPorts.push_back(port);
			ok = true;
		}
		resource->Release();
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
