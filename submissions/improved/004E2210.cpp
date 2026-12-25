#include <vector>

// Written on the class layout of the integrated Shutdown() (0x004E1AB0) and constructor (0x004E1C20); member names
// without a Mac name are inferred.
struct cAudioSettings
{
	int field_0x00;
	bool enabled;      // +0x04
	int volume;        // +0x08, in 1/1024
};
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual cAudioSettings *GetAudioSettings();   // +0x98
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool AddNotification(void *target, unsigned long type);   // +0x14
};
class cIGZSoundSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool RegisterEventSystem(void *eventSystem);   // +0x3C
};
class cGZSoundSystemPtr
{
public:
	cGZSoundSystemPtr();    // 0x004302E0
	~cGZSoundSystemPtr();   // 0x00430310
	operator cIGZSoundSystem *() const { return p; }
	cIGZSoundSystem *operator->() const { return p; }
	cIGZSoundSystem *p;
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(unsigned long k0, unsigned long k1, unsigned long k2) : key0(k0), key1(k1), key2(k2) {}
	unsigned long key0, key1, key2;
};
struct cSoundOptions
{
	char pad_0x00[0xC0];
	void (*callback)();   // +0xC0
	char pad_0xC4[0x0C];
};

class cIGZAudioEventHandler
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object); virtual unsigned long AddRef(); virtual unsigned long Release();
	virtual bool DoEvent(void *event);
};
struct SC4Percentage
{
	SC4Percentage() : v(0.0f) {}
	SC4Percentage(float value) : v(value) {}
	float v;
};
class cISC4AudioAEMS
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object); virtual unsigned long AddRef(); virtual unsigned long Release();
	virtual bool LoadSoundBank(const cGZPersistResourceKey &key); virtual bool UnloadSoundBank(int bank);
	virtual int StartSound(int a, int b); virtual bool EndSound(int a);
	virtual bool SetParamVelocity(SC4Percentage value);    // +0x1C
	virtual bool SetParamThrottle(SC4Percentage value);    // +0x20
	virtual bool SetParamWobble(SC4Percentage value);      // +0x24
};
class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object); virtual unsigned long AddRef(); virtual unsigned long Release();
	virtual bool DoMessage(void *message);
};
class cRZSystemService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual bool Init();       // +0x20
	virtual bool Shutdown();   // +0x24
	char pad_0x04[0x18];
};

extern bool gbInitialized;                       // 0x00B21938
extern SC4Percentage DAT_00b2193c;               // lowest value (0.0)
extern cISC4App *gpSC4App;                       // 0x00B43C94
extern cIGZMessageServer2 *gpMessageServer;      // 0x00B43CCC
void OnSoundCallback();                          // 0x004E13E0
int SNDSYS_getoptions(cSoundOptions *options);   // 0x00867500
int SNDSYS_setoptions(cSoundOptions *options);   // 0x00867560
int SNDSYS_init(void *memory, int size, int rate);   // 0x008675B0
int SNDSYS_start(int device, int sampleRate, int channels, int a, int b);   // 0x00867A00

class cSC4AudioAEMSEventSystem : public cIGZAudioEventHandler, public cISC4AudioAEMS, public cIGZMessageTarget2, public cRZSystemService
{
public:
	virtual bool Init();
	virtual bool Shutdown();
private:
	bool ReadTuning();                                   // 0x004E1EA0
	void UpdateVolume();                                 // 0x004E13F0
	bool LoadPatchBank(const cGZPersistResourceKey &key);   // 0x004E21A0

	std::vector<unsigned long> mHandles;    // +0x28
	std::vector<unsigned char> mWorkspace;  // +0x34
	cSoundOptions mOptions;                 // +0x40
	float mVolumeScale;                     // +0x110
	float mSampleRate;                      // +0x114
	int mChannels;                          // +0x118
	char pad_0x11C[0x20];
	float mVolume;                          // +0x13C
};

// vector::resize as this code has it: the fill value is a constant reference (see 0x004E2120), not a copy.
inline void Resize(std::vector<unsigned char> &bytes, unsigned int count, const unsigned char &value)
{
	if (count < bytes.size())
		bytes.erase(bytes.begin() + count, bytes.end());
	else
		bytes.insert(bytes.end(), count - bytes.size(), value);
}
#pragma code_seg(".text$004E2210")
bool cSC4AudioAEMSEventSystem::Init()
{
	if (!gbInitialized)
	{
		cSC4AudioAEMSEventSystem *system = this;
		gbInitialized = true;
		for (unsigned int i = 0; i < system->mHandles.size(); i++)
			system->mHandles[i] = 0;
		SC4Percentage lowest = DAT_00b2193c;
		SetParamVelocity(lowest);
		SetParamThrottle(lowest);
		SetParamWobble(lowest);
		cAudioSettings *settings = gpSC4App->GetAudioSettings();
		if (settings->enabled)
			mVolume = settings->volume * (1.0f / 1024.0f);
		else
			mVolume = 0.0f;
		system->ReadTuning();
		Resize(mWorkspace, 200000, 0);
		if (SNDSYS_getoptions(&mOptions) < 0)
		{
			Shutdown();
			return false;
		}
		mOptions.callback = OnSoundCallback;
		bool started = SNDSYS_setoptions(&mOptions) >= 0
			&& SNDSYS_init(mWorkspace.begin(), mWorkspace.size(), 0x72B00) >= 0
			&& SNDSYS_start(0, (int)mSampleRate, mChannels, 0, 0) >= 0;
		if (!started)
		{
			Shutdown();
			return false;
		}
		system->UpdateVolume();
		cGZSoundSystemPtr soundSystem;
		if (soundSystem)
			soundSystem->RegisterEventSystem(system);
		system->LoadPatchBank(cGZPersistResourceKey(0, 0x8A5971C5, 0x6B955C37));
		if (gpMessageServer)
			gpMessageServer->AddNotification(static_cast<cIGZMessageTarget2 *>(this), 0xA6B79602);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004E2210
