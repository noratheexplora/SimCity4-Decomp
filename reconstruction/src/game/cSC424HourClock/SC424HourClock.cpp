// cSC424HourClock (Mac cSC424HourClock; clsid 0xA7E7F929, service id 0xA7E7F92A): +0 cISC424HourClock (0xA86588),
// +4 cIGZMessageTarget2 (0xA86578), +8 cIGZSerializable (0xA86560), +0xC cRZSystemService (0xA8652C/0xA86514).
// All vtables and thunks are placed. DoMessage (0x445CC0) is in w26_clock_nm.cpp.
#include <algorithm>
#include <stdlib.h>
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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


class cIGZMessage2;
class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);                // +0x40
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);                // +0x54
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cRZMessage2Standard *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages();      // +0x28
};
extern cIGZMessageServer1 *gMessageServer1;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer
{
public:
	cRZTimer(int mode);
	~cRZTimer();
	void Restart();
	uint32_t GetElapsedTime();
	void Sub(uint32_t a, uint32_t b);   // 0x0089045A (name unknown)
	void Stop();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread { public: static void SleepCurrentThread(uint32_t microseconds); };

// service pointer (game-code copy; its destructor is out of line)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame()
	{
		srv = 0;
		if (cIGZFramework *fw = RZGetFramework())
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
typedef cRZSysServPtrGame<cIGZMessageServer2, 0x652294C7, 0x04FA845B> cMessageServer2Ptr;
class cGlobalCA8 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41(); virtual void S42();  virtual void Slot43(); };
extern cGlobalCA8 *gGlobalCA8;   // 0x00B43CA8
class cIGZIStream;
class cIGZOStream;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8(int8_t &v) = 0;
	virtual bool GetUint8(uint8_t &v) = 0;
	virtual bool GetSint16(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;
	virtual bool GetUint32(uint32_t &v) = 0;
	virtual bool GetSint64(int64_t &v) = 0;
	virtual bool GetUint64(uint64_t &v) = 0;
	virtual bool GetFloat32(float &v) = 0;
	virtual bool GetFloat64(double &v) = 0;
	virtual bool GetRZCharStr(char *p, uint32_t max) = 0;
	virtual bool GetGZStr(cIGZString &s) = 0;
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *msg) = 0; };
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
class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t id, int32_t priority);   // 0x0091DE0F
	virtual ~cRZSystemService();                       // 0x0091DD53
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0091DD67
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
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
public:
	void Unknown949ADE();   // 0x00949ADE (name unknown)
};

struct SC4Percentage { float value; SC4Percentage(float v) : value(v) {} };

class cISC424HourClock : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void SetVisualTimeMode(int32_t mode) = 0;
	virtual int32_t GetVisualTimeMode() = 0;
	virtual SC4Percentage GetTimePercentage() = 0;
	virtual void SetTimePercentage(SC4Percentage *p) = 0;
	virtual SC4Percentage GetVisualTimePercentage() = 0;
	virtual uint32_t GetHour() = 0;
	virtual void SetHour(uint32_t h) = 0;
	virtual uint32_t GetVisualHour() = 0;
	virtual uint32_t GetMinute() = 0;
	virtual void SetMinute(uint32_t m) = 0;
	virtual uint32_t GetVisualMinute() = 0;
	virtual uint32_t GetSeconds() = 0;
	virtual void SetSeconds(uint32_t s) = 0;
	virtual uint32_t GetVisualSeconds() = 0;
	virtual uint32_t GetEventHour(int32_t which) = 0;
	virtual void GetTimeMagnification(float *out) = 0;
	virtual bool SetTimeMagnification(float f) = 0;
	virtual void GetTimeMagnificationMinMax(float *mn, float *mx) = 0;
	virtual bool SetTimeMagnificationMinMax(float mn, float mx) = 0;
	virtual bool Pause(bool b) = 0;
	virtual bool IsPaused() = 0;
	virtual bool HiddenPause(bool b) = 0;
	virtual bool IsHiddenPaused() = 0;
	virtual bool IsNight() = 0;
	virtual void EnableDayNightTransitionNotifications(bool b) = 0;
};

class cSC424HourClock : public cISC424HourClock, public cIGZMessageTarget2, public cIGZSerializable, public cRZSystemService
{
public:
	cSC424HourClock();
	virtual ~cSC424HourClock();
	void ReadSimulatorTunableValues();
	bool mInitialized;             // +0x28
	uint32_t mRefCount;            // +0x2C
	int32_t mPauseCount;           // +0x30
	int32_t mHiddenPauseCount;     // +0x34
	float mMagnification;          // +0x38
	float mMagMin;                 // +0x3C
	float mMagMax;                 // +0x40
	uint32_t mTime;                // +0x44 (seconds of the day)
	uint32_t mVisualTime;          // +0x48
	uint32_t m4C;
	cSpinTimer mTimer;             // +0x50
	uint32_t mNightStart;          // +0x68
	uint32_t mNightEnd;            // +0x6C
	bool mNightEnabled;            // +0x70
	int32_t mVisualMode;           // +0x74
	cRZString mString;             // +0x78
	void *m8C;                     // +0x8C

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetVisualTimeMode(int32_t mode);
	virtual int32_t GetVisualTimeMode();
	virtual SC4Percentage GetTimePercentage();
	virtual void SetTimePercentage(SC4Percentage *p);
	virtual SC4Percentage GetVisualTimePercentage();
	virtual uint32_t GetHour();
	virtual void SetHour(uint32_t h);
	virtual uint32_t GetVisualHour();
	virtual uint32_t GetMinute();
	virtual void SetMinute(uint32_t m);
	virtual uint32_t GetVisualMinute();
	virtual uint32_t GetSeconds();
	virtual void SetSeconds(uint32_t s);
	virtual uint32_t GetVisualSeconds();
	virtual uint32_t GetEventHour(int32_t which);
	virtual void GetTimeMagnification(float *out);
	virtual bool SetTimeMagnification(float f);
	virtual void GetTimeMagnificationMinMax(float *mn, float *mx);
	virtual bool SetTimeMagnificationMinMax(float mn, float mx);
	virtual bool Pause(bool b);
	virtual bool IsPaused();
	virtual bool HiddenPause(bool b);
	virtual bool IsHiddenPaused();
	virtual bool IsNight();
	virtual void EnableDayNightTransitionNotifications(bool b);
	virtual bool DoMessage(cIGZMessage2 *msg);
	virtual bool Write(cIGZOStream &s);
	virtual bool Read(cIGZIStream &s);
	virtual uint32_t GetGZCLSID();
	virtual bool OnIdle(int32_t totalIdleFrames);

	bool IsNightHour(uint32_t hour);
	void PostMessageServerMessage(uint32_t type, uint32_t d1, uint32_t d2);
	void DoHourChanged(uint32_t a, uint32_t b);
	void ChangeVisualTime(uint32_t t);
};
#pragma code_seg(".text$00444EC0")
uint32_t cSC424HourClock::GetHour() { return mTime / 3600; }
#pragma code_seg(".text$00444ED0")
uint32_t cSC424HourClock::GetVisualHour() { return mVisualTime / 3600; }
#pragma code_seg(".text$00444EE0")
uint32_t cSC424HourClock::GetMinute() { return (mTime - GetHour() * 3600) / 60; }
#pragma code_seg(".text$00444F10")
uint32_t cSC424HourClock::GetVisualMinute() { return (mVisualTime - GetVisualHour() * 3600) / 60; }
#pragma code_seg(".text$00444F40")
void cSC424HourClock::SetMinute(uint32_t m)
{
	if (m >= 60)
		m %= 60;
	mTime = (GetHour() * 60 + m) * 60;
}
#pragma code_seg(".text$00444F80")
uint32_t cSC424HourClock::GetSeconds() { return mTime - (GetHour() * 60 + GetMinute()) * 60; }
#pragma code_seg(".text$00444FB0")
uint32_t cSC424HourClock::GetVisualSeconds() { return mVisualTime - (GetVisualHour() * 60 + GetVisualMinute()) * 60; }
#pragma code_seg(".text$00444FE0")
void cSC424HourClock::SetSeconds(uint32_t s)
{
	if (s >= 60)
		s %= 60;
	mTime = (GetHour() * 60 + GetMinute()) * 60 + s;
}
#pragma code_seg(".text$00445020")
uint32_t cSC424HourClock::GetEventHour(int32_t which)
{
	if (which == 0)
		return mNightStart;
	if (which == 1)
		return mNightEnd;
	return 0;
}
#pragma code_seg(".text$00445040")
void cSC424HourClock::GetTimeMagnification(float *out) { *out = mMagnification; }
#pragma code_seg(".text$00445050")
bool cSC424HourClock::SetTimeMagnification(float f)
{
	mMagnification = f;
	if (f < mMagMin)
		mMagnification = mMagMin;
	if (mMagnification > mMagMax)
		mMagnification = mMagMax;
	return true;
}
#pragma code_seg(".text$00445090")
void cSC424HourClock::GetTimeMagnificationMinMax(float *mn, float *mx) { *mn = mMagMin; *mx = mMagMax; }
#pragma code_seg(".text$004450B0")
bool cSC424HourClock::SetTimeMagnificationMinMax(float mn, float mx)
{
	mMagMin = mn;
	mMagMax = mx;
	if (mx < mn)
		mMagMax = mn;
	return true;
}
#pragma code_seg(".text$004450E0")
bool cSC424HourClock::IsNightHour(uint32_t hour)
{
	if (hour == (uint32_t)-1)
		hour = GetVisualHour();
	return (hour - mNightStart + 24) % 24 < (mNightEnd - mNightStart + 24) % 24;
}
#pragma code_seg(".text$004453E0")
bool cSC424HourClock::IsNight()
{
	uint32_t hour = GetVisualHour();
	return (hour - mNightStart + 24) % 24 < (mNightEnd - mNightStart + 24) % 24;
}
#pragma code_seg(".text$00445420")
SC4Percentage cSC424HourClock::GetTimePercentage() { return SC4Percentage((float)mTime * (1.0f / 86400.0f)); }
#pragma code_seg(".text$00445450")
SC4Percentage cSC424HourClock::GetVisualTimePercentage() { return SC4Percentage((float)mVisualTime * (1.0f / 86400.0f)); }
#pragma code_seg(".text$00445480")
void cSC424HourClock::SetTimePercentage(SC4Percentage *p) { mTime = (uint32_t)(p->value * 86400.0f) % 86400; }
#pragma code_seg(".text$00445A30")
uint32_t cSC424HourClock::GetGZCLSID() { return 0xA7E7F929; }
// the command server (global 0xB43CAC; names inferred): slots used by the clock
class cICmdServer : public cIGZUnknown
{
public:
	virtual void RegisterCommand(uint32_t id, const cIGZString &name);   // 3 (+0xC)
	virtual void RemoveCommand(uint32_t id);                             // 4 (+0x10)
	virtual void S5();
	virtual void S6();
	virtual void AddCommandTarget(cIGZUnknown *target, uint32_t id);     // 7 (+0x1C)
	virtual void RemoveCommandTarget(cIGZUnknown *target, uint32_t id);  // 8 (+0x20)
};
extern cICmdServer *gCmdServer;   // 0x00B43CAC
extern const char *gCmdNameA;     // 0x00B07EA8
extern const char *gCmdNameB;     // 0x00B07EAC
class cIFwFull : public cIGZFramework
{
public:
	virtual bool EnumSystemServices(void *, cIGZUnknown *, uint32_t);
	virtual bool AddHook(cIGZUnknown *);
	virtual bool RemoveHook(cIGZUnknown *);
	virtual bool AddToTick(cIGZUnknown *);
	virtual bool RemoveFromTick(cIGZUnknown *);
	virtual bool AddToOnIdle(cIGZSystemService *);
	virtual bool RemoveFromOnIdle(cIGZSystemService *);
};
class cIClockStore : public cIGZUnknown   // object at +0x8C (name inferred)
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6();
	virtual void Save(cIGZString *name);   // +0x1C
};

#pragma code_seg(".text$004454B0")
void cSC424HourClock::PostMessageServerMessage(uint32_t type, uint32_t d1, uint32_t d2)
{
	cIGZMessageServer2 *server = gMessageServer;
	if (server)
	{
		cRZMessage2Standard *msg = new cRZMessage2Standard;
		if (msg)
			msg->AddRef();
		msg->SetType(type);
		msg->SetVoid1(static_cast<cISC424HourClock *>(this));
		msg->SetIGZUnknown(static_cast<cISC424HourClock *>(this));
		msg->SetData2(d1);
		msg->SetData3(d2);
		server->MessagePost(msg, false);
		msg->Release();
	}
}

#pragma code_seg(".text$00445540")
bool cSC424HourClock::Pause(bool b)
{
	if (b)
	{
		if (++mPauseCount == 1)
		{
			if (!mHiddenPauseCount)
				mTimer.Stop();
			PostMessageServerMessage(0x44778235, 1, 0);
		}
	}
	else if (mPauseCount > 0)
	{
		if (--mPauseCount == 0)
		{
			if (!mHiddenPauseCount)
				mTimer.Restart();
			PostMessageServerMessage(0x44778235, 0, 0);
		}
	}
	return true;
}

#pragma code_seg(".text$004455B0")
bool cSC424HourClock::HiddenPause(bool b)
{
	if (b)
	{
		if (++mHiddenPauseCount == 1)
		{
			if (!mPauseCount)
				mTimer.Stop();
			PostMessageServerMessage(0x44778236, 1, 0);
		}
	}
	else if (mHiddenPauseCount > 0)
	{
		if (--mHiddenPauseCount == 0)
		{
			if (!mPauseCount)
				mTimer.Restart();
			PostMessageServerMessage(0x44778236, 0, 0);
		}
	}
	return true;
}

#pragma code_seg(".text$00445620")
void cSC424HourClock::EnableDayNightTransitionNotifications(bool b)
{
	if (mNightEnabled != b)
	{
		mNightEnabled = b;
		if (b)
		{
			uint32_t hour = GetVisualHour();
			bool night = (hour - mNightStart + 24) % 24 < (mNightEnd - mNightStart + 24) % 24;
			PostMessageServerMessage(0x44778234, !night, 0);
		}
	}
}

#pragma code_seg(".text$00445680")
void cSC424HourClock::ChangeVisualTime(uint32_t t)
{
	if (mVisualTime == t)
		return;
	uint32_t oldHour = GetVisualHour();
	uint32_t oldMinute = GetVisualMinute();
	mVisualTime = t;
	uint32_t newHour = GetVisualHour();
	if (GetVisualHour() != oldHour)
	{
		PostMessageServerMessage(0x44778232, newHour, 0);
		PostMessageServerMessage(0x44778233, newHour, 0);
		if (mNightEnabled)
		{
			bool wasNight = IsNightHour(oldHour);
			bool isNight = IsNightHour(newHour);
			if (wasNight != isNight)
				PostMessageServerMessage(0x44778234, !isNight, 0);
		}
	}
	else
	{
		uint32_t newMinute = GetVisualMinute();
		if (oldMinute / 5 != newMinute / 5)
			PostMessageServerMessage(0x44778233, newHour, newMinute);
	}
}

#pragma code_seg(".text$00445750")
void cSC424HourClock::DoHourChanged(uint32_t a, uint32_t b)
{
	PostMessageServerMessage(0x44778230, b, 0);
	PostMessageServerMessage(0x44778231, b, 0);
}

#pragma code_seg(".text$00445780")
void cSC424HourClock::SetVisualTimeMode(int32_t mode)
{
	if (mVisualMode == mode)
		return;
	mVisualMode = mode;
	switch (mode)
	{
	case 0:
		ChangeVisualTime(mTime);
		break;
	case 1:
		ChangeVisualTime(0xA8C0);
		break;
	case 2:
		ChangeVisualTime(0);
		break;
	}
}

#pragma code_seg(".text$004457C0")
void cSC424HourClock::SetHour(uint32_t h)
{
	uint32_t current = GetHour();
	if (h >= 24)
		h %= 24;
	if (h != current)
	{
		mTime = h * 3600;
		DoHourChanged(0, h);
	}
}

#pragma code_seg(".text$004451F0")
uint32_t cSC424HourClock::Release()
{
	if (mRefCount > 1)
		return --mRefCount;
	Shutdown();
	delete this;
	return 0;
}

#pragma code_seg(".text$00445130")
bool cSC424HourClock::Shutdown()
{
	if (mInitialized)
	{
		mTimer.Reset();
		mTime = 0;
		if (m8C)
		{
			((cIClockStore *)m8C)->Save(&mString);
			((cIClockStore *)m8C)->Release();
			m8C = 0;
		}
		if (cICmdServer *cs = gCmdServer)
		{
			cs->RemoveCommandTarget(static_cast<cIGZMessageTarget2 *>(this), 0x281F7858);
			cs->RemoveCommand(0x281F7858);
			cs->RemoveCommandTarget(static_cast<cIGZMessageTarget2 *>(this), 0xC9B73FBB);
			cs->RemoveCommand(0xC9B73FBB);
		}
		cIFwFull *fw = (cIFwFull *)RZGetFramework();
		fw->RemoveFromOnIdle(static_cast<cRZSystemService *>(this));
		fw->RemoveSystemService(static_cast<cRZSystemService *>(this));
		static_cast<cRZSystemService *>(this)->Unknown949ADE();
		mInitialized = false;
	}
	return true;
}
void __cdecl ReadOldTimerData(cIGZIStream *s, cSpinTimer *timer);   // 0x005DA1C0 (name unknown)

#pragma code_seg(".text$00444E40")
bool cSC424HourClock::QueryInterface(uint32_t iid, void **ppv)
{
	switch (iid)
	{
	case 0x681BD53A:
	case 1:
		*ppv = static_cast<cISC424HourClock *>(this);
		AddRef();
		return true;
	case 0x452294AA:
		*ppv = static_cast<cIGZMessageTarget2 *>(this);
		AddRef();
		return true;
	case 0xE4FDA3D4:
		*ppv = static_cast<cIGZSerializable *>(this);
		AddRef();
		return true;
	}
	return cRZSystemService::QueryInterface(iid, ppv);
}

#pragma code_seg(".text$004452D0")
bool cSC424HourClock::Write(cIGZOStream &s)
{
	s.SetUint16(2);
	s.SetSint32(mPauseCount);
	s.SetFloat32(mMagnification);
	s.SetFloat32(mMagMax);
	s.SetUint32(mTime);
	s.SetUint32(mNightStart);
	s.SetUint32(mNightEnd);
	return !s.GetError();
}

#pragma code_seg(".text$00445340")
bool cSC424HourClock::Read(cIGZIStream &s)
{
	uint16_t version;
	s.GetUint16(version);
	s.GetSint32(mPauseCount);
	s.GetFloat32(mMagnification);
	s.GetFloat32(mMagMax);
	s.GetUint32(mTime);
	if (version < 2)
	{
		cSpinTimer timer(4);
		ReadOldTimerData(&s, &timer);
	}
	s.GetUint32(mNightStart);
	s.GetUint32(mNightEnd);
	return !s.GetError();
}

#pragma code_seg(".text$00445820")
bool cSC424HourClock::OnIdle(int32_t)
{
	if (mPauseCount <= 0 && mHiddenPauseCount <= 0)
	{
		uint32_t elapsed = mTimer.GetElapsedTime();
		uint32_t delta = (uint32_t)((float)elapsed * mMagnification * 0.000001f);
		if (delta > 60)
		{
			if (delta > 1200)
				delta = 1200;
			uint32_t oldHour = GetHour();
			uint32_t oldMinute = GetMinute();
			mTime += delta;
			if (mTime >= 86400)
				mTime %= 86400;
			uint32_t newHour = GetHour();
			if (oldHour != newHour)
				DoHourChanged(oldHour, newHour);
			else
			{
				uint32_t newMinute = GetMinute();
				if (oldMinute / 5 != newMinute / 5)
					PostMessageServerMessage(0x44778231, newHour, newMinute);
			}
			if (mVisualMode == 0)
				ChangeVisualTime(mTime);
			mTimer.Start();
		}
	}
	return true;
}
#pragma code_seg(".text$00445940")
cSC424HourClock::cSC424HourClock()
	: cRZSystemService(0xA7E7F92A, (int32_t)0xFFE17B80),
	  mInitialized(false), mRefCount(0), mPauseCount(0), mHiddenPauseCount(0),
	  mMagnification(100.0f), mMagMin(0.05f), mMagMax(2000.0f), mTime(0xA8C0),
	  mTimer(3), mNightStart(20), mNightEnd(4), mNightEnabled(true), mVisualMode(0), m8C(0)
{
	mVisualTime = mTime;
}

#pragma code_seg(".text$00445B20")
cSC424HourClock::~cSC424HourClock()
{
}

#pragma code_seg(".text$00445B70")
bool cSC424HourClock::Init()
{
	if (!mInitialized)
	{
		static_cast<cRZSystemService *>(this)->Unknown949ADE();
		cIFwFull *fw = (cIFwFull *)RZGetFramework();
		fw->AddSystemService(static_cast<cRZSystemService *>(this));
		fw->AddToOnIdle(static_cast<cRZSystemService *>(this));
		if (cICmdServer *cs = gCmdServer)
		{
			cs->RegisterCommand(0x281F7858, cRZString(gCmdNameA));
			cs->AddCommandTarget(static_cast<cIGZMessageTarget2 *>(this), 0x281F7858);
			cs->RegisterCommand(0xC9B73FBB, cRZString(gCmdNameB));
			cs->AddCommandTarget(static_cast<cIGZMessageTarget2 *>(this), 0xC9B73FBB);
		}
		if (!mPauseCount && !mHiddenPauseCount)
			mTimer.Restart();
		ReadSimulatorTunableValues();
		mInitialized = true;
	}
	return true;
}
struct cGZResKey { uint32_t type, group, instance; };
class cIResProps : public cIGZUnknown   // holder of properties (inferred)
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6();
	virtual cIGZUnknown *GetHolder();    // +0x1C
};
class cIResMgrCA8 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZResKey *key, uint32_t iid, void **out, uint32_t a, uint32_t b);   // +0xC
};
bool __cdecl ReadFloatProp(cIGZUnknown *holder, uint32_t id, float *out);    // 0x005FD4F0
bool __cdecl ReadUint32Prop(cIGZUnknown *holder, uint32_t id, uint32_t *out);   // 0x005FD480

#pragma code_seg(".text$00445220")
void cSC424HourClock::ReadSimulatorTunableValues()
{
	cGZResKey key = { 0x6534284A, 0xE7E2C2DB, 0xE9590E52 };
	cIResProps *props;
	if (((cIResMgrCA8 *)gGlobalCA8)->GetResource(&key, 0xA52160F5, (void **)&props, 0, 0))
	{
		cIGZUnknown *holder = props->GetHolder();
		float magnification = mMagnification;
		ReadFloatProp(holder, 0x897E709F, &magnification);
		SetTimeMagnification(magnification);
		ReadUint32Prop(holder, 0x09B73421, &mNightStart);
		ReadUint32Prop(holder, 0x09B73422, &mNightEnd);
		props->Release();
	}
}

#pragma code_seg(".text$00445C80")
cSC424HourClock *GZCOM_CreatecSC424HourClock()
{
	return new cSC424HourClock;
}
#pragma code_seg()
