#include <string>
#include <hash_map>
#include <vector>
#include "gzcom.h"

// smart pointer whose copies share the object
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &src) : p(src.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &src)
	{
		if (this != &src)
			*this = src.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetSystemService(uint32_t serviceID, uint32_t interfaceID, void **object) = 0;   // 0x14
};
cIGZFramework *RZGetFramework();                    // 0x008793EC

// Smart pointer to a system service: the constructor looks the service up.
template <class T, uint32_t interfaceID, uint32_t serviceID>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame() : service(0)
	{
		if (cIGZFramework *framework = RZGetFramework())
			framework->GetSystemService(serviceID, interfaceID, (void **)&service);
	}
	~cRZSysServPtrGame();                           // 0x00424E70
	operator T *() const { return service; }
private:
	T *service;
};
class cIGZLua5;
typedef cRZSysServPtrGame<cIGZLua5, 0xe898ed03, 0xebe0e860> cLuaServicePtr;

class cISC4EffectsManager : public cIGZUnknown {};
class cISC4DrawContributor : public cIGZUnknown {};
class cIGZMessageTarget : public cIGZUnknown {};

class cISC4WeatherSimulator : public cIGZUnknown {};
class cISC4DeviceEffects : public cIGZUnknown {};
class cISC4Renderer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void AddDrawContributor(cISC4DrawContributor *contributor, int pass, int priority) = 0;   // 0x80
	virtual void RemoveDrawContributor(cISC4DrawContributor *contributor) = 0;                        // 0x84
};
class cIGZMessageServer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void AddNotification(cIGZMessageTarget *target, uint32_t messageID) = 0;      // 0x14
	virtual void RemoveNotification(cIGZMessageTarget *target, uint32_t messageID) = 0;   // 0x18
};
class cIGZCheatCodeManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void UnregisterCheatCode(uint32_t cheatID) = 0;                               // 0x10
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void AddNotification2(cIGZMessageTarget *target, uint32_t messageID) = 0;      // 0x1c
	virtual void RemoveNotification2(cIGZMessageTarget *target, uint32_t messageID) = 0;   // 0x20
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual bool GetDebugFunctionalityEnabled() = 0;   // 0x54
};
class cISC4HotKeyManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void AddTarget(cIGZMessageTarget *target, uint32_t messageID) = 0;      // 0x14
	virtual void RemoveTarget(cIGZMessageTarget *target, uint32_t messageID) = 0;   // 0x18
};
class cISC4ModelCache : public cIGZUnknown
{
public:
	virtual bool Init() = 0;       // 0x0c
	virtual bool Shutdown() = 0;   // 0x10
};
// (the release goes through a virtual cIGZUnknown base, whose table pointer sits at +4 behind the own virtuals)
class cISC4SoundSystem : public virtual cIGZUnknown
{
public:
	virtual void vfn_own_0x00() = 0;
};
class cSC4EffectMap : public cIGZUnknown
{
public:
	bool Shutdown();               // 0x00586990
};
class cISC4VisualEffect : public cIGZUnknown
{
public:
	virtual void Start(int transition) = 0;   // 0x0c
	virtual void Stop(int transition) = 0;    // 0x10
};
class cIGZGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void Clear();   // 0x1c
};
class cSC4EffectGrid : public cIGZGrid
{
public:
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x28 - 4];
};

// effects in the manager's pools
class cSC4PooledEffect : public cIGZUnknown
{
public:
	void Reset();   // 0x005BE8F0
};
class cEffectComponent
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void AddRef();       // 0x1c
	virtual void Release();      // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
};
class cEffectController
{
public:
	virtual void controller_0x00();
	virtual void controller_0x04();
	virtual void controller_0x08();
	virtual void controller_0x0c();
	virtual void controller_0x10();
	virtual void Stop();
};
class cSC4ComponentEffect : public cEffectComponent, public cEffectController
{
public:
	void Reset();   // 0x00581F10
};

// descriptions
class cSC4ParticlesDescription
{
public:
	void AddRef();    // 0x005AF940
	void Release();   // 0x005B1C80
};
class cSC4SharedDescription
{
public:
	virtual void AddRef();
	virtual void Release();
};
class cSC4SharedResource
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void AddRef();    // 0x10
	virtual void Release();   // 0x14
};
struct cEffectPart
{
	std::vector<uint32_t> field_0x00;
	uint32_t field_0x0c[0x18];
};
struct cEffectSubset
{
	uint32_t field_0x00;
	std::vector<uint32_t> field_0x04;
	uint32_t field_0x10[2];
};
struct cEffectDescription   // 0x38 bytes, destroyed by 0x0058BE50
{
	uint32_t field_0x00, field_0x04;
	std::vector<cEffectPart> parts;          // 0x08
	std::vector<cEffectSubset> subsets;      // 0x14
	uint32_t field_0x20, field_0x24, field_0x28;
	std::vector<uint32_t> field_0x2c;
};
struct cSC4DecalDescription   // 0x64 bytes, destroyed by 0x00588760
{
	cSC4DecalDescription &operator=(const cSC4DecalDescription &src);   // 0x005833F0
	uint32_t field_0x00[4];
	std::vector<float> field_0x10;
	std::vector<float> field_0x1c;
	std::vector<float> field_0x28;
	std::vector<float> field_0x34;
	std::vector<float> field_0x40;
	uint32_t field_0x4c[6];
};
struct cSequenceDescription   // 0x28 bytes, copied by 0x00588560
{
	uint32_t field_0x00, field_0x04;
	std::vector<float> field_0x08;
	std::vector<float> field_0x14;
	uint32_t field_0x20, field_0x24;
};
// descriptions of one kind with the index of each name
template <class T> struct cNamedCollection
{
	std::hash_map<std::string, int> names;   // 0x00
	std::vector<T> items;                    // 0x14
};
typedef cNamedCollection<cRZAutoRefCount<cSC4SharedResource> > cResourceGroup;

struct cMessageKey { uint32_t type, id; };
struct cMessageKeyHash { size_t operator()(const cMessageKey &key) const { return key.type ^ key.id; } };
struct cMessageKeyEqual { bool operator()(const cMessageKey &a, const cMessageKey &b) const { return a.type == b.type && a.id == b.id; } };
struct cTriggerEntry { uint32_t messageID; uint32_t field_0x04[3]; };
struct cIndexPair { int first, second; };

class cSC4EffectsManager : public cISC4EffectsManager, public cISC4DrawContributor, public cIGZMessageTarget
{
public:
	bool Shutdown();
private:
	char pad_0x0c[0x98 - 0xc];
	cNamedCollection<cEffectDescription> effects;                                  // 0x098
	cNamedCollection<cRZAutoRefCount<cSC4ParticlesDescription> > particles;        // 0x0b8
	cNamedCollection<cRZAutoRefCount<cSC4SharedDescription> > sharedDescriptions;  // 0x0d8
	cNamedCollection<cSC4DecalDescription> decals;                                 // 0x0f8
	cNamedCollection<cSequenceDescription> sequences;                              // 0x118
	char pad_0x138[0x158 - 0x138];
	std::vector<cResourceGroup> resourceGroups;                  // 0x158
	char pad_0x164[0x190 - 0x164];
	std::vector<cTriggerEntry> triggers;                         // 0x190
	char pad_0x19c[0x1ac - 0x19c];
	bool initialized;                                            // 0x1ac
	bool shutDown;                                               // 0x1ad
	char pad_0x1ae[0xb88 - 0x1ae];
	cRZAutoRefCount<cISC4WeatherSimulator> weather;              // 0xb88
	char pad_0xb8c[0xb94 - 0xb8c];
	std::vector<cRZAutoRefCount<cSC4PooledEffect> > effectPool;  // 0xb94
	char pad_0xba0[0xbc4 - 0xba0];
	std::vector<cRZAutoRefCount<cSC4ComponentEffect> > decalPool;   // 0xbc4
	char pad_0xbd0[0xbe8 - 0xbd0];
	std::vector<cRZAutoRefCount<cSC4ComponentEffect> > pool_0xbe8;
	char pad_0xbf4[0xc0c - 0xbf4];
	std::vector<cRZAutoRefCount<cSC4ComponentEffect> > pool_0xc0c;
	char pad_0xc18[0xc30 - 0xc18];
	std::vector<cRZAutoRefCount<cSC4ComponentEffect> > pool_0xc30;
	char pad_0xc3c[0xc54 - 0xc3c];
	std::vector<cRZAutoRefCount<cSC4ComponentEffect> > pool_0xc54;
	char pad_0xc60[0xc78 - 0xc60];
	cRZAutoRefCount<cISC4ModelCache> modelCache;                 // 0xc78
	cRZAutoRefCount<cISC4SoundSystem> soundSystem;               // 0xc7c
	char pad_0xc80[0xcd8 - 0xc80];
	cSC4EffectGrid grid;                                               // 0xcd8
	std::hash_map<cMessageKey, int, cMessageKeyHash, cMessageKeyEqual> messageMap;   // 0xd00
	std::hash_map<uint32_t, uint32_t> triggerIndex;              // 0xd14
	char pad_0xd28[0xd90 - 0xd28];
	cRZAutoRefCount<cISC4VisualEffect> effect_0xd90;
	cRZAutoRefCount<cISC4VisualEffect> effect_0xd94;
	cRZAutoRefCount<cSC4EffectMap> effectMap;                    // 0xd98
	char pad_0xd9c[0xda4 - 0xd9c];
	std::vector<cIndexPair> list_0xda4;
	std::vector<uint32_t> list_0xdb0;
	char pad_0xdbc[0xde0 - 0xdbc];
	cRZAutoRefCount<cISC4Renderer> renderer;                     // 0xde0
	float cityCenterX;                                           // 0xde4
	float cityCenterZ;                                           // 0xde8
	cRZAutoRefCount<cISC4DeviceEffects> deviceEffects;           // 0xdec
};
typedef std::vector<cRZAutoRefCount<cSC4PooledEffect> > cEffectPool;
typedef std::vector<cRZAutoRefCount<cSC4ComponentEffect> > cComponentPool;

extern cISC4App *DAT_00b43c94;
extern cIGZCheatCodeManager *DAT_00b43cac;
extern cIGZMessageServer *DAT_00b43ccc;

cISC4HotKeyManager *GetHotKeyManager();                                        // 0x00602600
bool UnregisterLuaClass(cSC4EffectsManager *object, cIGZLua5 *lua);            // 0x0058DF10

#pragma code_seg(".text$00595060")
bool cSC4EffectsManager::Shutdown()
{
	if (initialized)
	{
		initialized = false;
		UnregisterLuaClass(this, cLuaServicePtr());
		if (effect_0xd90)
		{
			effect_0xd90->Stop(1);
			effect_0xd90 = 0;
		}
		if (effect_0xd94)
		{
			effect_0xd94->Stop(1);
			effect_0xd94 = 0;
		}
		if (cISC4HotKeyManager *hotKeys = GetHotKeyManager())
			hotKeys->RemoveTarget(this, 0xc0);
		static_cast<cIGZGrid &>(grid).Clear();
		if (cIGZCheatCodeManager *cheats = DAT_00b43cac)
		{
			cheats->RemoveNotification2(this, 0);
			cheats->UnregisterCheatCode(0x4921ff8e);
			if (DAT_00b43c94->GetDebugFunctionalityEnabled())
			{
				cheats->UnregisterCheatCode(0x4921ff8d);
				cheats->UnregisterCheatCode(0x4921ff8f);
			}
		}
		if (cIGZMessageServer *server = DAT_00b43ccc)
		{
			server->RemoveNotification(this, 0xa6b79620);
			server->RemoveNotification(this, 0xa6b79602);
			server->RemoveNotification(this, 0x697d01ed);
			server->RemoveNotification(this, 0x2acd2cf3);
			server->RemoveNotification(this, 0x66956814);
			server->RemoveNotification(this, 0x26d31ec1);
			server->RemoveNotification(this, 0xab96b05f);
			server->RemoveNotification(this, 0x26d31ec2);
			server->RemoveNotification(this, 0xc9f775bb);
			server->RemoveNotification(this, 0x99ef1142);
			server->RemoveNotification(this, 0x99ef1143);
			for (uint32_t i = 0; i < triggers.size(); i++)
				server->RemoveNotification(this, triggers[i].messageID);
		}
		messageMap.clear();
		triggerIndex.clear();
		if (effectMap)
		{
			effectMap->Shutdown();
			effectMap = 0;
		}
		list_0xda4.clear();
		list_0xdb0.clear();
		soundSystem = 0;
		modelCache->Shutdown();
		modelCache = 0;

		for (cEffectPool::iterator it = effectPool.begin(); it != effectPool.end(); ++it)
		{
			if (*it)
				(*it)->Reset();
		}
		effectPool.clear();
		cComponentPool::iterator component;
		for (component = decalPool.begin(); component != decalPool.end(); ++component)
		{
			if (*component)
				(*component)->Reset();
		}
		decalPool.clear();
		for (component = pool_0xbe8.begin(); component != pool_0xbe8.end(); ++component)
		{
			if (*component)
				(*component)->Stop();
		}
		pool_0xbe8.clear();
		for (component = pool_0xc30.begin(); component != pool_0xc30.end(); ++component)
		{
			if (*component)
				(*component)->Stop();
		}
		pool_0xc30.clear();
		for (component = pool_0xc54.begin(); component != pool_0xc54.end(); ++component)
		{
			if (*component)
				(*component)->Stop();
		}
		pool_0xc54.clear();
		for (component = pool_0xc0c.begin(); component != pool_0xc0c.end(); ++component)
		{
			if (*component)
				(*component)->vfn_0x28();
		}
		pool_0xc0c.clear();

		resourceGroups.clear();
		effects.items.clear();
		effects.names.clear();
		particles.items.clear();
		particles.names.clear();
		sharedDescriptions.items.clear();
		sharedDescriptions.names.clear();
		decals.items.clear();
		decals.names.clear();
		sequences.items.clear();
		sequences.names.clear();

		deviceEffects = 0;
		if (renderer)
		{
			renderer->RemoveDrawContributor(this);
			renderer = 0;
		}
		weather = 0;
		shutDown = false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
