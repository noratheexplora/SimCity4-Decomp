//@@block 00445CC0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC424HourClock_00a86514_VT {        // vtable 00a86514, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC424HourClock_00a8652c_VT {        // vtable 00a8652c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int SetVolumeNoLock(int);   // +0x28
    virtual int OnIdle(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC424HourClock_00a86560_VT {        // vtable 00a86560, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC424HourClock_00a86588_VT {        // vtable 00a86588, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetVisualTimeMode(int);   // +0x14
    virtual int GetVisualTimeMode();   // +0x18
    virtual int GetTimePercentage(int);   // +0x1c
    virtual int SetTimePercentage(int);   // +0x20
    virtual int GetVisualTimePercentage(int);   // +0x24
    virtual int GetHour();   // +0x28
    virtual int SetHour(int);   // +0x2c
    virtual int GetVisualHour();   // +0x30
    virtual int GetMinute();   // +0x34
    virtual int SetMinute(int);   // +0x38
    virtual int GetVisualMinute();   // +0x3c
    virtual int GetSeconds();   // +0x40
    virtual int SetSeconds(int);   // +0x44
    virtual int GetVisualSeconds();   // +0x48
    virtual int GetEventHour(int);   // +0x4c
    virtual int GetTimeMagnification(int);   // +0x50
    virtual int SetTimeMagnification(int);   // +0x54
    virtual int GetTimeMagnificationMinMax(int, int);   // +0x58
    virtual int SetTimeMagnificationMinMax(int, int);   // +0x5c
    virtual int Pause(int);   // +0x60
    virtual int IsPaused();   // +0x64
    virtual int HiddenPause(int);   // +0x68
    virtual int IsHiddenPaused();   // +0x6c
    virtual int IsNight();   // +0x70
    virtual int EnableDayNightTransitionNotifications(int);   // +0x74
};
struct cIGZSystemService_24HourClock__VT {        // interface of cSC424HourClock, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int GetServiceID();   // +0xc
    virtual int SetServiceID(int);   // +0x10
    virtual int GetServicePriority();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init__thunk_();   // +0x20
    virtual int Shutdown__thunk_();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int OnIdle(int);   // +0x2c
    virtual int GetServiceTickPriority();   // +0x30
};
struct cISC424HourClock_VT {        // interface of cSC424HourClock, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetVisualTimeMode(int);   // +0x14
    virtual int GetVisualTimeMode__shared_code_();   // +0x18
    virtual int GetTimePercentage(int);   // +0x1c
    virtual int SetTimePercentage(int);   // +0x20
    virtual int GetVisualTimePercentage(int);   // +0x24
    virtual int GetHour();   // +0x28
    virtual int SetHour(int);   // +0x2c
    virtual int GetVisualHour();   // +0x30
    virtual int GetMinute();   // +0x34
    virtual int SetMinute(int);   // +0x38
    virtual int GetVisualMinute();   // +0x3c
    virtual int GetSeconds();   // +0x40
    virtual int SetSeconds(int);   // +0x44
    virtual int GetVisualSeconds();   // +0x48
    virtual int GetEventHour(int);   // +0x4c
    virtual int GetTimeMagnification(int);   // +0x50
    virtual int SetTimeMagnification(int);   // +0x54
    virtual int GetTimeMagnificationMinMax(int, int);   // +0x58
    virtual int SetTimeMagnificationMinMax(int, int);   // +0x5c
    virtual int Pause(int);   // +0x60
    virtual int IsPaused_();   // +0x64
    virtual int HiddenPause(int);   // +0x68
    virtual int IsHiddenPaused_();   // +0x6c
    virtual int IsNight();   // +0x70
    virtual int EnableDayNightTransitionNotifications(int);   // +0x74
};
struct cRZMessage2Standard_VT {        // vtable 00a92d40, 38 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29();   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int scalar_deleting_destructor(int);   // +0x94
};
struct cIGZMessageTarget2_VT {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cIGZSerializable_VT {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageServer_VT {        // interface, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int, int);   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int slot6(int, int);   // +0x18
    virtual int slot7(int, int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11(int);   // +0x2c
};
// ---- end generated types ----
// near miss for cSC424HourClock::DoMessage (see w26_clock1.cpp for the class)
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
class cIGZCmdLineX : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9();
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
	virtual const cRZString &operator[](int index) const;   // +0x40
};
class cLocalCmdLine : public cIGZCmdLineX
{
public:
	cLocalCmdLine(const char *text);   // 0x00914E14 (cRZCmdLine::cRZCmdLine(const char *))
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	~cLocalCmdLine();                  // 0x00419490
	int argc() const;                  // 0x00913E8A
	char data[0x38];
};

#pragma code_seg(".text$00445CC0")
bool cSC424HourClock::DoMessage(cIGZMessage2 *pMsg)
{
	cRZMessage2Standard *msg = (cRZMessage2Standard *)pMsg;
	if (msg->GetType() == 0x230E27AC)
	{
		uint32_t command = msg->GetData1();
		if (command == 0x281F7858)
		{
			cLocalCmdLine cmdLine(((cIGZString *)msg->GetVoid2())->ToChar());
			cIGZCmdLineX &args = cmdLine;
			if (cmdLine.argc() >= 2)
			{
				int hour = atoi(cmdLine[1].c_str());
				SetHour(hour);
				return true;
			}
		}
		else if (command == 0xC9B73FBB)
		{
			cLocalCmdLine cmdLine(((cIGZString *)msg->GetVoid2())->ToChar());
			cIGZCmdLineX &args = cmdLine;
			if (cmdLine.argc() >= 2)
			{
				cRZString arg(args[1], 0, (uint32_t)-1);
				arg.MakeLower();
				if (arg == "pause")
					Pause(true);
				else if (arg == "resume")
					Pause(false);
				else if (arg == "magnify")
				{
					if (cmdLine.argc() > 2)
						{
							float magnification = (float)atoi(args[2].c_str());
							SetTimeMagnification(magnification);
						}
				}
			}
		}
	}
	return true;
}
#pragma code_seg()




