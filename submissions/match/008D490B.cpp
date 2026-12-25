// flags: o1
// cRZRadio::SetStation(name): plays the radio station with the given four letter call sign.
// Class and method names as in the integrated file RZRadio122.cpp.
#include <vector>
#include "gzcom.h"
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

typedef unsigned int u32;
class cIGZRadio;
class cRadioSound;
class cLangMgr;
class cMsgServer;
class cGZMessage;
class cIGZService0054B7D5;

class cIGZRadioStation : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual bool SetRadio(cIGZRadio *radio) = 0;
	virtual bool SetStation() = 0;
	virtual void UnsetStation() = 0;
	virtual void GetStationCallSign(char *out) = 0;
	virtual void GetStationDescription(cIGZString *out) = 0;
	virtual bool IsOnTheAir() = 0;
	virtual void SetPlaylistMode(u32 mode) = 0;
	virtual void SetShuffleStrategy(u32 strategy) = 0;
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZUnknown : public cIGZUnknown
{
public:
	cRZUnknown();             // 0x0090DA1E
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual ~cRZUnknown();    // 0x0090D990
	virtual uint32_t RemoveRef();
	virtual uint32_t RefCount() const;
protected:
	uint32_t refCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t id, int32_t priority);
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZRadio : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual cRadioSound *GetRadioSound() = 0;
	virtual bool PlaySong(const cIGZString &song) = 0;
	virtual void PlayNextSong(bool toggle) = 0;
	virtual bool GetCurrentStation(u32 &id) = 0;
	virtual bool GetCurrentStation(char *name) = 0;
	virtual cIGZRadioStation *GetStation(u32 id) = 0;
	virtual bool SetStation(u32 id) = 0;
	virtual cIGZRadioStation *GetStation(const char *name) = 0;
	virtual bool SetStation(const char *name, void *fade) = 0;
	virtual int32_t GetVolume() = 0;
	virtual bool SetVolume(u32 volume) = 0;
	virtual int32_t GetStationCount() = 0;
	virtual bool IsStationAvailable(const char *name) = 0;
	virtual bool AddStation(cIGZRadioStation *station) = 0;
	virtual bool RemoveStation(cIGZRadioStation *station, bool release) = 0;
	virtual bool RemoveStation(const char *name, bool release) = 0;
	virtual bool RemoveAllStations(bool release) = 0;
	virtual bool TurnOn(bool toggle) = 0;
	virtual bool IsOn() = 0;
	virtual void Mute(bool toggle) = 0;
	virtual bool GetOption(u32 option) = 0;
	virtual void SetOption(bool value, u32 option) = 0;
	virtual bool GetRadioDirectory(cIGZString &path) = 0;
	virtual cIGZString &SetRadioDirectory(const cIGZString &path) = 0;
	virtual void SetOnDemandState(bool state) = 0;
	virtual void StopPlayback() = 0;
	virtual bool GetCurrentSong(cRZString *song) = 0;
	virtual void SetCurrentSong(const cRZString &song) = 0;
	virtual bool IsPlaying() = 0;
	virtual void ReadSettings(void *settings) = 0;
	virtual void WriteSettings(void *settings) = 0;
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(cGZMessage &message) = 0;
};

struct sFadeOptions
{
	u32 a, b;
};

class cRZRadio : public cRZSystemService, public cIGZRadio, public cIGZMessageTarget
{
public:
	cRZRadio();
	virtual ~cRZRadio();

	// cIGZUnknown (all three bases)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	// cIGZSystemService / cIGZRadio (shared)
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);

	// new virtuals (primary vtable, slots 13-19)
	virtual void SetField64(cIGZService0054B7D5 *v);
	virtual void SetMessageServer(cMsgServer *server) { messages = server; }
	virtual bool GetByte89();
	virtual bool SetupDiskStations();
	virtual bool DoesAtLeastOneSoundEntryExistForTheGivenDirectory(const cRZString &dir);
	virtual bool GetLanguageDirectoryName(u32 lang, cRZString *out);
	virtual void FinalRelease();

	// cIGZRadio
	virtual bool OnIdle();
	virtual cRadioSound *GetRadioSound() { return sound; }
	virtual bool PlaySong(const cIGZString &song);
	virtual void PlayNextSong(bool toggle);
	virtual bool GetCurrentStation(u32 &id);
	virtual bool GetCurrentStation(char *name);
	virtual cIGZRadioStation *GetStation(u32 id);
	virtual bool SetStation(u32 id);
	virtual cIGZRadioStation *GetStation(const char *name);
	virtual bool SetStation(const char *name, void *fade);
	virtual int32_t GetVolume() { return volume; }
	virtual bool SetVolume(u32 volume);
	virtual int32_t GetStationCount();
	virtual bool IsStationAvailable(const char *name);
	virtual bool AddStation(cIGZRadioStation *station);
	virtual bool RemoveStation(cIGZRadioStation *station, bool release);
	virtual bool RemoveStation(const char *name, bool release);
	virtual bool RemoveAllStations(bool release);
	virtual bool TurnOn(bool toggle);
	virtual bool IsOn();
	virtual void Mute(bool toggle);
	virtual bool GetOption(u32 option);
	virtual void SetOption(bool value, u32 option);
	virtual bool GetRadioDirectory(cIGZString &path);
	virtual cIGZString &SetRadioDirectory(const cIGZString &path);
	virtual void SetOnDemandState(bool state) { b70 = state; }
	virtual void StopPlayback();
	virtual bool GetCurrentSong(cRZString *song);
	virtual void SetCurrentSong(const cRZString &song);
	virtual bool IsPlaying();
	virtual void ReadSettings(void *settings);
	virtual void WriteSettings(void *settings);

	// cIGZMessageTarget
	virtual bool DoMessage(cGZMessage &message);

	void NotifyStop();                 // 0x008D2C20
	void NotifyPlayNext(bool toggle);  // 0x008D2C39
	void NotifyVolume(u32 volume);     // 0x008D2C5F
	void NotifyChanged();              // 0x008D2C7D
	void NotifyStation(u32 a, u32 b);  // 0x008D2BFF
	void ApplyVolume(const cRZString *song);   // 0x008D3132
	void PostSong(const cRZString &song);       // 0x008D3BF8

protected:
	bool initialized;                  // +0x24
	u32 refs;                          // +0x28
	u32 f2c;                           // +0x2C
	std::vector<cIGZRadioStation *> stations;   // +0x30
	u32 volume;                        // +0x3C
	u32 muteCount;                     // +0x40
	bool on;                           // +0x44
	u32 current;                       // +0x48
	bool opt0, opt1, opt2;             // +0x4C..+0x4E
	cRZString directory;               // +0x50
	cLangMgr *languageManager;        // +0x64
	cMsgServer *messages;              // +0x68
	cRadioSound *sound;                // +0x6C
	bool b70, b71;                     // +0x70, +0x71
	cRZString f74;                     // +0x74
	bool playing;                      // +0x88
	bool b89;                          // +0x89
	u32 savedVolume;                   // +0x8C
};

#pragma code_seg(".text$008D490B")
bool cRZRadio::SetStation(const char *name, void *fade)
{
	cRZString wanted;
	cRZString callSign;
	if (fade)
	{
		sFadeOptions *options = static_cast<sFadeOptions *>(fade);
		b89 = true;
		NotifyStation(options->a, options->b);
	}
	if (stations.empty())
		SetupDiskStations();
	wanted.assign(name, 4);
	callSign.assign("????", 4);
	int count = stations.size();
	for (int i = 0; i < count; i++)
	{
		stations[i]->GetStationCallSign(const_cast<char *>(callSign.c_str()));
		if (wanted == callSign)
			return SetStation((u32)i);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
