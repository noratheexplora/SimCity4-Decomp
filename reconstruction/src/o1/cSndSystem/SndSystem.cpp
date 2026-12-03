// flags: o1
// cSndSystem (class name inferred; class ID 0xE41CE9FD, created by director
// 0xE9D3A40B, constructor 0x00968773, 0x128 bytes): the sound service 0x106077D2.
// It is a dispatcher: it holds lists of child objects (the sound backends) and
// forwards listener, environment and per-sound settings to them while keeping
// copies of the values itself. Six interfaces: the service 0x106077D2 (primary,
// vtable 0x00AD7180), cIGZSystemService (+4, 0x00AD714C), cIGZMessageTarget2
// (+8, 0x00AD713C), the listener 0x406077D2 (+0xC, 0x00AD7110), the
// environment 0x5B30E7B3 (+0x10, 0x00AD70DC) and 0xAB79E31C (+0x14,
// 0x00AD70C8). All names are inferred.
#include <windows.h>
#include <string.h>
#include <string>
#include <list>
#include <map>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();     // 0x0090E8A6
	void CopyCall(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString Right(uint32_t count) const;   // 0x0090F4B3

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

class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

// Locks a critical section for its lifetime (constructor 0x0048C9F0)
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

class cRZTimer
{
public:
	cRZTimer(int units);
	~cRZTimer();
	void Start();                  // 0x0089058F
	uint32_t GetElapsedTime();     // 0x00890198
private:
	int units;
	int pad04;
	uint32_t start[2];
	uint32_t total[2];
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

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t typeIID, void **out) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual void SetType(uint32_t type) = 0;
	virtual bool operator==(cIGZMessage2 const &other) const = 0;
	virtual bool operator<(cIGZMessage2 const &other) const = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};

// the interface of a sound's parameter block (obtained from cISnd5B523BA4)
class cISndParams : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void SetP11(uint32_t value) = 0;   // +0x2C
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void SetP16(uint32_t value) = 0;   // +0x40
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void SetP21(uint32_t value) = 0;   // +0x54
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void SetP26(uint32_t value) = 0;   // +0x68
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void SetP30(uint32_t value) = 0;   // +0x78
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void SetP33(uint32_t value) = 0;   // +0x84
};

// a sound (interface 0x5B523BA4)
class cISnd5B523BA4 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual cISndParams *GetParams() = 0;   // +0x18
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual uint32_t GetId() = 0;           // +0x30 (used by the 0x206077D2 look-up)
};

// a child backend implementing 0x406077D2 (listener)
class cISnd406077D2 : public cIGZUnknown
{
public:
	virtual bool Unused03() = 0;
	virtual bool Unused04() = 0;
	virtual void NotifyChildren() = 0;
	virtual bool Unused06() = 0;
	virtual bool SetPosition(float x, float y, float z) = 0;                           // +0x1C
	virtual bool Unused08() = 0;
	virtual bool SetOrientation(float a, float b, float c, float d, float e, float f) = 0;   // +0x24
	virtual bool Unused10() = 0;
};

// a child implementing 0x5B30E7B3 (environment)
class cISnd5B30E7B3 : public cIGZUnknown
{
public:
	virtual bool Unused03() = 0;
	virtual bool SetVelocity(float x, float y, float z) = 0;   // +0x10
	virtual bool Unused05() = 0;
	virtual bool Unused06() = 0;
	virtual bool Unused07() = 0;
	virtual bool SetValueA(float v) = 0;   // +0x20
	virtual bool Unused09() = 0;
	virtual bool SetValueB(float v) = 0;   // +0x28
	virtual bool Unused11() = 0;
	virtual bool SetValueC(float v) = 0;   // +0x30
};

// a child implementing 0xAB79E31C
class cISndAB79E31C : public cIGZUnknown
{
public:
	virtual bool Unused03() = 0;
	virtual bool SetE(float value, uint32_t arg) = 0;
};

// Smart pointers with an out-of-line constructor that adds a reference: A has
// it at 0x0096E773, B at 0x004F20C0 (identical code in two modules).
template <class T> class cRefA
{
public:
	cRefA() : p(0) {}
	cRefA(T *q);   // 0x0096E773
	cRefA(const cRefA &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cRefA()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

template <class T> class cRefB
{
public:
	cRefB() : p(0) {}
	cRefB(T *q);   // 0x004F20C0
	cRefB(const cRefB &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cRefB()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

// a child backend of the dispatcher
class cISndChild : public cIGZUnknown
{
public:
	virtual void SetVolume(uint32_t volume) = 0;   // +0x0C
};

// a handler that is offered every submitted sound
class cISndHandler : public cIGZUnknown
{
public:
	virtual bool Offer(cIGZUnknown *sound) = 0;    // +0x0C
};

// a sound object (0x38 bytes; constructors 0x0096BA6D and 0x0096BB0E, allocator
// 0x0096BAD1) with two interfaces: the sound at +0 and another at +0x2C
class cSndObjA : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x00913292
	char data[0x28];
};
class cSndObjB : public cIGZUnknown
{
};
class cSndObj : public cSndObjA, public cSndObjB
{
public:
	cSndObj();
	cSndObj(uint32_t id, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	static void *operator new(size_t size);
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char tail[8];
};

// a reference to a new object (constructor at 0x004F20C0), released at the end
struct cObjRef
{
	cObjRef(cIGZUnknown *obj);


	cIGZUnknown *p;
};

// the configuration table (a cRZIniFileSections): lower-case names to values
struct tSections : public std::map<cRZString, uint32_t>
{
	~tSections();                            // 0x00662B30
	void *find(const cRZString &name);       // 0x00662840 (the node, or the header)
	uint32_t &Index(const cRZString &name);   // 0x006638F0
};
typedef std::list<cRefA<cISndChild> > tChildList;
typedef std::list<cRefA<cIGZUnknown> > tTargetList;
typedef std::list<cRefB<cISndHandler> > tHandlerList;
typedef std::list<cRefB<cIGZUnknown> > tSinkList;


// a sound object (interface 0x206077D2)
class cISnd206077D2 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Stop() = 0;             // +0x24
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual uint32_t GetSoundId() = 0;   // +0x30
};

// a smart pointer member that releases its object when the owner dies
template <class T> struct cMemberRef
{
	cMemberRef() : p(0) {}
	~cMemberRef()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

// the service 0xE0203660 (its slot 7 gives a name)
class cIServiceE0203660 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual const char *GetName() = 0;   // +0x1C
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};

class cISndFaderThread
{
public:
	virtual void Unused00(); virtual void Unused01(); virtual void Unused02(); virtual void Unused03();
	virtual void Unused04(); virtual void Unused05(); virtual void Unused06();
	virtual uint32_t GetState();   // +0x1C
};

class cISndFader
{
public:
	virtual void Unused00(); virtual void Unused01(); virtual void Unused02(); virtual void Unused03();
	virtual void Unused04(); virtual void Unused05(); virtual void Unused06(); virtual void Unused07();
	virtual void Unused08(); virtual void Unused09(); virtual void Unused10(); virtual void Unused11();
	virtual cISndFaderThread *GetThread();   // +0x30
};

class cISndMaster : public cIGZUnknown
{
public:
	virtual void Submit(cISndParams *params) = 0;   // +0x0C
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual bool GetNextMessage(cIGZUnknown **message) = 0;   // +0x48
};

class cISndEnvironment;
class cISndListener : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual void NotifyChildren() = 0;   // +0x14
	virtual void GetPosition(float *x, float *y, float *z) = 0;                                      // +0x18
	virtual bool SetPosition(float x, float y, float z) = 0;                                         // +0x1C
	virtual void GetOrientation(float *a, float *b, float *c, float *d, float *e, float *f) = 0;     // +0x20
	virtual bool SetOrientation(float a, float b, float c, float d, float e, float f) = 0;           // +0x24
	virtual cISndEnvironment *GetEnvironmentInterface() = 0;   // +0x28
};

class cISndEnvironment : public cIGZUnknown
{
public:
	virtual void GetVelocity(float *x, float *y, float *z) = 0;   // +0x0C
	virtual bool SetVelocity(float x, float y, float z) = 0;      // +0x10
	virtual void GetAll(float *a0, float *a1, float *a2, float *a3, float *a4, float *a5,
		float *a6, float *a7, float *a8, float *a9, float *a10, float *a11) = 0;   // +0x14
	virtual bool SetAll(float a0, float a1, float a2, float a3, float a4, float a5,
		float a6, float a7, float a8, float a9, float a10, float a11) = 0;         // +0x18
	virtual void GetValueA(float *v) = 0;   // +0x1C
	virtual bool SetValueA(float v) = 0;    // +0x20
	virtual void GetValueB(float *v) = 0;   // +0x24
	virtual bool SetValueB(float v) = 0;    // +0x28
	virtual void GetValueC(float *v) = 0;   // +0x2C
	virtual bool SetValueC(float v) = 0;    // +0x30
};

class cISndMixer : public cIGZUnknown
{
public:
	virtual bool Mixer03(uint32_t a, float b, uint32_t c, uint32_t d, uint32_t e) = 0;   // +0x0C
	virtual bool Mixer04(uint32_t a, float b) = 0;                                       // +0x10
};

typedef bool (*tObjectCallback)(cIGZUnknown *, uint32_t, uint32_t);

// the primary interface 0x106077D2: slots 3..50
class cISndService : public cIGZUnknown
{
public:
	virtual cISndListener *GetListenerInterface() = 0;           // +0x0C
	virtual cISndEnvironment *GetEnvironmentInterface() = 0;     // +0x10
	virtual bool Svc05(uint32_t id, uint32_t value, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;
	virtual bool Svc06(uint32_t id, uint32_t p33, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26) = 0;
	virtual bool Svc07(uint32_t id, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26) = 0;
	virtual bool Dispatch(cIGZUnknown *arg) = 0;                 // +0x20
	virtual bool Svc09(uint32_t id, uint32_t value, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;
	virtual bool Svc10(uint32_t id, uint32_t p33, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26) = 0;
	virtual bool Svc11(uint32_t id, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26) = 0;
	virtual bool SubmitSound(cISnd5B523BA4 *sound) = 0;          // +0x30
	virtual bool CreateSound(uint32_t id, uint32_t iid, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // +0x34
	virtual bool CreateSound2(uint32_t iid, void **out) = 0;     // +0x38
	virtual bool AddHandler(cISndHandler *handler) = 0;                  // +0x3C
	virtual bool RemoveHandler(cISndHandler *handler) = 0;                  // +0x40
	virtual bool Update(uint32_t tick) = 0;                      // +0x44
	virtual bool GetFlag3D() = 0;                                // +0x48
	virtual void SetName(cIGZString const &name) = 0;            // +0x4C
	virtual cIGZString *GetSoundPath() = 0;                      // +0x50
	virtual bool GetFlag3C() = 0;                                // +0x54
	virtual void SetFlag3C(bool value) = 0;                      // +0x58
	virtual bool SetConfig(cIGZString const &name, uint32_t value) = 0;   // +0x5C
	virtual bool GetConfig(cIGZString const &name, uint32_t *value) = 0;  // +0x60
	virtual uint32_t GetUnknownC0() = 0;                         // +0x64
	virtual bool GetSection(uint32_t index, uint32_t *out) = 0;  // +0x68
	virtual bool NextConfigName(uint32_t offset, cIGZString *name) = 0;   // +0x6C
	virtual uint32_t GetVolume() = 0;                            // +0x70
	virtual bool ApplyVolume(uint32_t unused) = 0;               // +0x74
	virtual bool AddTarget(cIGZUnknown *target, uint32_t priority) = 0;   // +0x78
	virtual bool RemoveTarget(cIGZUnknown *target) = 0;          // +0x7C
	virtual bool ForEachTarget(tObjectCallback callback, uint32_t a, uint32_t b) = 0;   // +0x80
	virtual bool EnableForward() = 0;                            // +0x84
	virtual bool DisableForward() = 0;                           // +0x88
	virtual bool AddChild(cISndChild *child) = 0;               // +0x8C
	virtual bool RemoveChild(cISndChild *child) = 0;            // +0x90
	virtual bool HasChild(cISndChild *child) = 0;               // +0x94
	virtual uint32_t GetChildCount() = 0;                        // +0x98
	virtual bool QuerySound(uint32_t soundId, uint32_t iid, void **out) = 0;   // +0x9C
	virtual bool HasSound(uint32_t soundId) = 0;                 // +0xA0
	virtual cRZCriticalSection *GetLock() = 0;                   // +0xA4
	virtual cIGZUnknown *GetObjectD8() = 0;                      // +0xA8
	virtual bool GetObjectD8Ref(cIGZUnknown **out) = 0;          // +0xAC
	virtual cIGZUnknown *GetObjectDC() = 0;                      // +0xB0
	virtual bool GetObjectDCRef(cIGZUnknown **out) = 0;          // +0xB4
	virtual bool AddSink(cIGZUnknown *sink) = 0;                 // +0xB8
	virtual void StopAll() = 0;                                  // +0xBC
	virtual void SetFlag121(bool value) = 0;                     // +0xC0
	virtual bool GetFlag121() = 0;                               // +0xC4
	virtual uint32_t GetFaderState() = 0;                        // +0xC8
};

class cSndSystem : public cISndService, public cIGZSystemService, public cIGZMessageTarget2,
	public cISndListener, public cISndEnvironment, public cISndMixer
{
public:
	cSndSystem();                                   // 0x00968773
	virtual ~cSndSystem();                          // slot 51 (body 0x009681FA)
	virtual void SetFlag3D(bool value);             // slot 52

	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cISndListener *GetListenerInterface();
	virtual cISndEnvironment *GetEnvironmentInterface();
	virtual void SetName(cIGZString const &name);
	virtual bool GetFlag3D();
	virtual bool GetFlag3C();
	virtual void SetFlag3C(bool value);
	virtual uint32_t GetUnknownC0();
	virtual uint32_t GetVolume();
	virtual bool EnableForward();
	virtual bool DisableForward();
	virtual cRZCriticalSection *GetLock();
	virtual bool QuerySound(uint32_t soundId, uint32_t iid, void **out);
	virtual bool DoMessage(cIGZMessage2 *message);
	virtual bool SubmitSound(cISnd5B523BA4 *sound);
	virtual bool Svc05(uint32_t id, uint32_t value, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual bool Svc06(uint32_t id, uint32_t p33, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26);
	virtual bool Svc07(uint32_t id, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26);
	virtual bool Svc09(uint32_t id, uint32_t value, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual bool Svc10(uint32_t id, uint32_t p33, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26);
	virtual bool Svc11(uint32_t id, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26);
	virtual bool Dispatch(cIGZUnknown *arg);
	virtual bool CreateSound(uint32_t id, uint32_t iid, void **out, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	virtual bool CreateSound2(uint32_t iid, void **out);
	virtual bool HasSound(uint32_t soundId);
	virtual bool ForEachTarget(tObjectCallback callback, uint32_t a, uint32_t b);
	virtual bool RemoveChild(cISndChild *child);
	virtual bool HasChild(cISndChild *child);
	virtual uint32_t GetChildCount();
	virtual bool AddChild(cISndChild *child);
	virtual bool AddHandler(cISndHandler *handler);
	virtual bool RemoveHandler(cISndHandler *handler);
	virtual bool AddTarget(cIGZUnknown *target, uint32_t priority);
	virtual bool RemoveTarget(cIGZUnknown *target);
	virtual bool AddSink(cIGZUnknown *sink);
	virtual void StopAll();
	virtual bool Update(uint32_t tick);
	virtual bool ApplyVolume(uint32_t unused);
	virtual bool GetSection(uint32_t index, uint32_t *out);
	virtual bool SetConfig(cIGZString const &name, uint32_t value);
	virtual bool GetConfig(cIGZString const &name, uint32_t *value);
	virtual bool NextConfigName(uint32_t offset, cIGZString *name);
	bool DoMessageInternal();
	bool CallEach(tObjectCallback callback, uint32_t a, uint32_t b);   // 0x00967885
	virtual cIGZUnknown *GetObjectD8();
	virtual bool GetObjectD8Ref(cIGZUnknown **out);
	virtual cIGZUnknown *GetObjectDC();
	virtual bool GetObjectDCRef(cIGZUnknown **out);
	virtual void SetFlag121(bool value);
	virtual bool GetFlag121();
	virtual uint32_t GetFaderState();
	virtual cIGZString *GetSoundPath();

	// cIGZSystemService
	virtual uint32_t GetServiceID();            // 0x009DB800 (shared)
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();       // 0x00875293 (shared)
	virtual bool IsServiceRunning();            // 0x00949ADE (shared)
	virtual void SetServiceRunning(bool running);   // 0x00949B73 (shared)
	virtual bool Init();                        // 0x00967FE4
	virtual bool Shutdown();                    // 0x009683EF
	virtual bool OnTick(int32_t totalTickFrames);   // 0x0093878E (shared)
	virtual bool OnIdle(int32_t totalIdleFrames);   // 0x0091559A (shared)
	virtual int32_t GetServiceTickPriority();   // 0x00875293 (shared)

	// cISndListener
	virtual bool SetPosition(float x, float y, float z);
	virtual bool SetOrientation(float a, float b, float c, float d, float e, float f);
	virtual void GetPosition(float *x, float *y, float *z);
	virtual void GetOrientation(float *a, float *b, float *c, float *d, float *e, float *f);

	virtual void NotifyChildren();
	// cISndMixer
	virtual bool Mixer03(uint32_t a, float b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool Mixer04(uint32_t a, float b);

	// cISndEnvironment
	virtual bool SetVelocity(float x, float y, float z);
	virtual bool SetAll(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11);
	virtual bool SetValueA(float v);
	virtual bool SetValueB(float v);
	virtual bool SetValueC(float v);
	virtual void GetVelocity(float *x, float *y, float *z);
	virtual void GetAll(float *a0, float *a1, float *a2, float *a3, float *a4, float *a5,
		float *a6, float *a7, float *a8, float *a9, float *a10, float *a11);
	virtual void GetValueA(float *v);
	virtual void GetValueB(float *v);
	virtual void GetValueC(float *v);

protected:
	bool hasName;                  // +0x18
	cRZString name;                // +0x1C
	cMemberRef<cISndMaster> master;   // +0x30
	uint32_t refCount;             // +0x34
	uint32_t serviceId;            // +0x38
	bool flag3C;                   // +0x3C
	bool flag3D;                   // +0x3D
	cRZTimer timer;                // +0x40
	uint32_t unk58;                // +0x58
	cISndFader *fader;             // +0x5C
	cRZCriticalSection lock60;     // +0x60
	bool forward;                  // +0x68
	tTargetList soundsA;            // +0x6C
	tTargetList soundsB;            // +0x70
	tTargetList pendingAddA;        // +0x74
	tTargetList pendingAddB;        // +0x78
	tTargetList pendingRemove;      // +0x7C
	long soundsBusy;               // +0x80
	long pendingBusy;              // +0x84
	cRZCriticalSection lock88;     // +0x88
	tChildList children;           // +0x90
	long childrenBusy;             // +0x94
	cRZCriticalSection lock98;     // +0x98
	tHandlerList listA0;             // +0xA0
	tHandlerList listA4;             // +0xA4
	tHandlerList listA8;             // +0xA8
	long busyAC;                   // +0xAC
	long busyB0;                   // +0xB0
	cRZCriticalSection lockB4;     // +0xB4
	tSections sections;            // +0xBC (cRZIniFileSections)
	tSinkList sinks;              // +0xC8
	long sinksBusy;                // +0xCC
	cRZCriticalSection lockD0;     // +0xD0
	cMemberRef<cIGZUnknown> objectD8;   // +0xD8
	cMemberRef<cIGZUnknown> objectDC;   // +0xDC
	uint32_t volume;               // +0xE0
	float listenerPos[3];          // +0xE4
	float listenerOri[6];          // +0xF0
	float velocity[3];             // +0x108
	float valueA;                  // +0x114
	float valueB;                  // +0x118
	float valueC;                  // +0x11C
	bool shuttingDown;             // +0x120
	bool flag121;                  // +0x121
};


#pragma code_seg(".text$00966792")
uint32_t cSndSystem::AddRef()
{
	return ++refCount;
}

#pragma code_seg(".text$00966799")
uint32_t cSndSystem::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$009667B3")
void cSndSystem::SetName(cIGZString const &str)
{
	name.Copy(str);
	hasName = true;
}

#pragma code_seg(".text$009667CA")
void cSndSystem::GetPosition(float *x, float *y, float *z)
{
	*x = listenerPos[0];
	*y = listenerPos[1];
	*z = listenerPos[2];
}

#pragma code_seg(".text$009667F1")
void cSndSystem::GetOrientation(float *a, float *b, float *c, float *d, float *e, float *f)
{
	*a = listenerOri[0];
	*b = listenerOri[1];
	*c = listenerOri[2];
	*d = listenerOri[3];
	*e = listenerOri[4];
	*f = listenerOri[5];
}

#pragma code_seg(".text$0096683A")
void cSndSystem::GetVelocity(float *x, float *y, float *z)
{
	*x = velocity[0];
	*y = velocity[1];
	*z = velocity[2];
}

#pragma code_seg(".text$009668EC")
void cSndSystem::GetValueA(float *v)
{
	*v = valueA;
}

#pragma code_seg(".text$009668FB")
void cSndSystem::GetValueB(float *v)
{
	*v = valueB;
}

#pragma code_seg(".text$0096690A")
void cSndSystem::GetValueC(float *v)
{
	*v = valueC;
}

#pragma code_seg(".text$00966919")
uint32_t cSndSystem::GetVolume()
{
	return volume;
}

#pragma code_seg(".text$00966920")
bool cSndSystem::EnableForward()
{
	forward = true;
	return true;
}

#pragma code_seg(".text$00966927")
bool cSndSystem::DisableForward()
{
	forward = false;
	return true;
}

#pragma code_seg(".text$009676D2")
uint32_t cSndSystem::GetUnknownC0()
{
	return sections.size();
}

#pragma code_seg(".text$0096831B")
bool cSndSystem::GetFlag3D()
{
	return flag3D;
}

#pragma code_seg(".text$0096831F")
void cSndSystem::SetFlag3D(bool value)
{
	flag3D = value;
}

#pragma code_seg(".text$00968329")
bool cSndSystem::GetFlag3C()
{
	return flag3C;
}

#pragma code_seg(".text$0096832D")
void cSndSystem::SetFlag3C(bool value)
{
	flag3C = value;
}

#pragma code_seg(".text$00968337")
cRZCriticalSection *cSndSystem::GetLock()
{
	return &lock60;
}

#pragma code_seg(".text$00968345")
void cSndSystem::SetFlag121(bool value)
{
	flag121 = value;
}

#pragma code_seg(".text$00968352")
bool cSndSystem::GetFlag121()
{
	return flag121;
}

#pragma code_seg(".text$009683D9")
cIGZUnknown *cSndSystem::GetObjectD8()
{
	return objectD8;
}

#pragma code_seg(".text$009683E0")
cIGZUnknown *cSndSystem::GetObjectDC()
{
	return objectDC;
}

#pragma code_seg(".text$00966F31")
bool cSndSystem::GetObjectD8Ref(cIGZUnknown **out)
{
	*out = objectD8;
	if (objectD8)
		objectD8->AddRef();
	return objectD8 != 0;
}

#pragma code_seg(".text$00966F63")
bool cSndSystem::GetObjectDCRef(cIGZUnknown **out)
{
	*out = objectDC;
	if (objectDC)
		objectDC->AddRef();
	return objectDC != 0;
}

#pragma code_seg(".text$0096833B")
void cSndSystem::SetServiceID(uint32_t id)
{
	serviceId = id;
}

#pragma code_seg(".text$00968303")
cISndListener *cSndSystem::GetListenerInterface()
{
	return this;
}

#pragma code_seg(".text$0096830F")
cISndEnvironment *cSndSystem::GetEnvironmentInterface()
{
	return this;
}


#pragma code_seg(".text$00967056")
bool cSndSystem::SetPosition(float x, float y, float z)
{
	listenerPos[0] = x;
	listenerPos[1] = y;
	listenerPos[2] = z;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd406077D2> child;
		if ((*it)->QueryInterface(0x406077D2, (void **)&child.p))
			child->SetPosition(x, y, z);
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$00967109")
bool cSndSystem::SetOrientation(float a, float b, float c, float d, float e, float f)
{
	listenerOri[0] = a;
	listenerOri[1] = b;
	listenerOri[2] = c;
	listenerOri[3] = d;
	listenerOri[4] = e;
	listenerOri[5] = f;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd406077D2> child;
		if ((*it)->QueryInterface(0x406077D2, (void **)&child.p))
			child->SetOrientation(a, b, c, d, e, f);
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$009671EC")
bool cSndSystem::SetVelocity(float x, float y, float z)
{
	velocity[0] = x;
	velocity[1] = y;
	velocity[2] = z;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd5B30E7B3> child;
		if ((*it)->QueryInterface(0x5B30E7B3, (void **)&child.p))
			child->SetVelocity(x, y, z);
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$0096742C")
bool cSndSystem::SetValueA(float v)
{
	valueA = v;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd5B30E7B3> child;
		if ((*it)->QueryInterface(0x5B30E7B3, (void **)&child.p))
			child->SetValueA(v);
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$009674BD")
bool cSndSystem::SetValueB(float v)
{
	valueB = v;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd5B30E7B3> child;
		if ((*it)->QueryInterface(0x5B30E7B3, (void **)&child.p))
			child->SetValueB(v);
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$0096754E")
bool cSndSystem::SetValueC(float v)
{
	valueC = v;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd5B30E7B3> child;
		if ((*it)->QueryInterface(0x5B30E7B3, (void **)&child.p))
			child->SetValueC(v);
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$00966861")
void cSndSystem::GetAll(float *a0, float *a1, float *a2, float *a3, float *a4, float *a5,
	float *a6, float *a7, float *a8, float *a9, float *a10, float *a11)
{
	*a0 = listenerPos[0];
	*a1 = listenerPos[1];
	*a2 = listenerPos[2];
	*a6 = listenerOri[0];
	*a7 = listenerOri[1];
	*a8 = listenerOri[2];
	*a9 = listenerOri[3];
	*a10 = listenerOri[4];
	*a11 = listenerOri[5];
	*a3 = velocity[0];
	*a4 = velocity[1];
	*a5 = velocity[2];
}

#pragma code_seg(".text$0096729F")
bool cSndSystem::SetAll(float a0, float a1, float a2, float a3, float a4, float a5,
	float a6, float a7, float a8, float a9, float a10, float a11)
{
	a0 = listenerPos[0];
	a1 = listenerPos[1];
	a2 = listenerPos[2];
	a6 = listenerOri[0];
	a7 = listenerOri[1];
	a8 = listenerOri[2];
	a9 = listenerOri[3];
	a10 = listenerOri[4];
	a11 = listenerOri[5];
	a3 = velocity[0];
	a4 = velocity[1];
	a5 = velocity[2];
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cIGZUnknown *item = *it;
		cRZAutoRefCount<cISnd406077D2> listener;
		if (item->QueryInterface(0x406077D2, (void **)&listener.p))
		{
			cRZAutoRefCount<cISnd5B30E7B3> env;
			if (item->QueryInterface(0x5B30E7B3, (void **)&env.p))
				env->SetVelocity(a3, a4, a5);
			listener->SetOrientation(a6, a7, a8, a9, a10, a11);
			listener->SetPosition(a0, a1, a2);
		}
	}
	InterlockedDecrement(&childrenBusy);
	return true;
}


#pragma code_seg(".text$009676D9")
bool cSndSystem::Mixer03(uint32_t a, float b, uint32_t c, uint32_t d, uint32_t e)
{
	bool result = true;
	cRZCriticalSectionHolder guard(lock98);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISndMixer> child;
		if ((*it)->QueryInterface(0xAB79E31C, (void **)&child.p))
			result = child->Mixer03(a, b, c, d, e) ? result : false;
	}
	return result;
}

#pragma code_seg(".text$00967764")
bool cSndSystem::Mixer04(uint32_t a, float b)
{
	bool result = true;
	cRZCriticalSectionHolder guard(lock98);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISndMixer> child;
		if ((*it)->QueryInterface(0xAB79E31C, (void **)&child.p))
			result = child->Mixer04(a, b) ? result : false;
	}
	return result;
}

#pragma code_seg(".text$00966FD9")
void cSndSystem::NotifyChildren()
{
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		cRZAutoRefCount<cISnd406077D2> child;
		if ((*it)->QueryInterface(0x406077D2, (void **)&child.p))
			child->NotifyChildren();
	}
	InterlockedDecrement(&childrenBusy);
}

// callback of QuerySound/HasSound: stops (returns false) at the sound with the
// wanted ID and hands it back
#pragma code_seg(".text$00966970")
bool FindSoundCallback(cIGZUnknown *item, uint32_t soundId, cISnd206077D2 **found)
{
	cISnd206077D2 *sound = 0;
	if (item->QueryInterface(0x206077D2, (void **)&sound) && sound->GetSoundId() == soundId)
	{
		*found = sound;
		if (sound)
			sound->Release();
		return false;
	}
	if (sound)
		sound->Release();
	return true;
}

#pragma code_seg(".text$009669BE")
bool cSndSystem::QuerySound(uint32_t soundId, uint32_t iid, void **out)
{
	cISnd206077D2 *found = 0;
	ForEachTarget((tObjectCallback)FindSoundCallback, soundId, (uint32_t)&found);
	if (found)
		return found->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$009669F3")
bool cSndSystem::HasSound(uint32_t soundId)
{
	cISnd206077D2 *found = 0;
	ForEachTarget((tObjectCallback)FindSoundCallback, soundId, (uint32_t)&found);
	return found != 0;
}

#pragma code_seg(".text$00967641")
bool cSndSystem::ForEachTarget(tObjectCallback callback, uint32_t a, uint32_t b)
{
	cRZCriticalSectionHolder guard(lock88);
	InterlockedIncrement(&soundsBusy);
	bool result = true;
	tTargetList::iterator endA = soundsA.end();
	for (tTargetList::iterator it = soundsA.begin(); it != endA; ++it)
	{
		result = callback(*it, a, b);
		if (!result)
			break;
	}
	tTargetList::iterator endB = soundsB.end();
	for (tTargetList::iterator it = soundsB.begin(); it != endB; ++it)
	{
		result = callback(*it, a, b);
		if (!result)
			break;
	}
	InterlockedDecrement(&soundsBusy);
	return result;
}

#pragma code_seg(".text$00966F95")
bool cSndSystem::HasChild(cISndChild *child)
{
	bool found = false;
	cRZCriticalSectionHolder guard(lock98);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
		if (it->p == child)
			found = true;
	return found;
}

#pragma code_seg(".text$00967B1A")
uint32_t cSndSystem::GetChildCount()
{
	return children.size();
}

#pragma code_seg(".text$00967819")
bool cSndSystem::RemoveChild(cISndChild *child)
{
	bool found = false;
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
	{
		if (it->p == child)
		{
			children.erase(it);
			found = true;
			break;
		}
	}
	InterlockedDecrement(&childrenBusy);
	return found;
}


#pragma code_seg(".text$00966AB2")
bool cSndSystem::Svc11(uint32_t id, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26)
{
	cISnd5B523BA4 *sound = 0;
	if (CreateSound(id, 0x5B523BA4, (void **)&sound, 0, 0, 0, 0))
	{
		if (sound)
		{
			sound->GetParams()->SetP11(p11);
			sound->GetParams()->SetP16(p16);
			sound->GetParams()->SetP21(p21);
			sound->GetParams()->SetP26(p26);
			bool result = SubmitSound(sound);
			if (sound)
				sound->Release();
			return result;
		}
	}
	else if (sound)
		sound->Release();
	return false;
}

#pragma code_seg(".text$00966B55")
bool cSndSystem::Svc10(uint32_t id, uint32_t p33, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26)
{
	cISnd5B523BA4 *sound = 0;
	if (CreateSound(id, 0x5B523BA4, (void **)&sound, 0, 0, 0, 0))
	{
		if (sound)
		{
			sound->GetParams()->SetP33(p33);
			sound->GetParams()->SetP11(p11);
			sound->GetParams()->SetP16(p16);
			sound->GetParams()->SetP21(p21);
			sound->GetParams()->SetP26(p26);
			bool result = SubmitSound(sound);
			if (sound)
				sound->Release();
			return result;
		}
	}
	else if (sound)
		sound->Release();
	return false;
}

#pragma code_seg(".text$00966C15")
bool cSndSystem::Svc09(uint32_t id, uint32_t p30, uint32_t, uint32_t, uint32_t, uint32_t)
{
	cISnd5B523BA4 *sound = 0;
	if (CreateSound(id, 0x5B523BA4, (void **)&sound, 0, 0, 0, 0))
	{
		if (sound)
		{
			sound->GetParams()->SetP30(p30);
			bool result = SubmitSound(sound);
			if (sound)
				sound->Release();
			return result;
		}
	}
	else if (sound)
		sound->Release();
	return false;
}

#pragma code_seg(".text$00966C82")
bool cSndSystem::Svc07(uint32_t id, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26)
{
	cRZCriticalSectionHolder guard(lock60);
	cISnd5B523BA4 *sound = 0;
	if (CreateSound(id, 0x5B523BA4, (void **)&sound, 0, 0, 0, 0))
	{
		if (sound)
		{
			sound->GetParams()->SetP11(p11);
			sound->GetParams()->SetP16(p16);
			sound->GetParams()->SetP21(p21);
			sound->GetParams()->SetP26(p26);
			bool result = Dispatch(sound);
			if (sound)
				sound->Release();
			return result;
		}
	}
	else if (sound)
		sound->Release();
	return false;
}

#pragma code_seg(".text$00966D3B")
bool cSndSystem::Svc05(uint32_t id, uint32_t p30, uint32_t, uint32_t, uint32_t, uint32_t)
{
	cRZCriticalSectionHolder guard(lock60);
	cISnd5B523BA4 *sound = 0;
	if (CreateSound(id, 0x5B523BA4, (void **)&sound, 0, 0, 0, 0))
	{
		if (sound)
		{
			sound->GetParams()->SetP30(p30);
			bool result = Dispatch(sound);
			if (sound)
				sound->Release();
			return result;
		}
	}
	else if (sound)
		sound->Release();
	return false;
}

#pragma code_seg(".text$00966DBE")
bool cSndSystem::Svc06(uint32_t id, uint32_t p33, uint32_t p11, uint32_t p16, uint32_t p21, uint32_t p26)
{
	cRZCriticalSectionHolder guard(lock60);
	cISnd5B523BA4 *sound = 0;
	if (CreateSound(id, 0x5B523BA4, (void **)&sound, 0, 0, 0, 0))
	{
		if (sound)
		{
			sound->GetParams()->SetP33(p33);
			sound->GetParams()->SetP11(p11);
			sound->GetParams()->SetP16(p16);
			sound->GetParams()->SetP21(p21);
			sound->GetParams()->SetP26(p26);
			bool result = Dispatch(sound);
			if (sound)
				sound->Release();
			return result;
		}
	}
	else if (sound)
		sound->Release();
	return false;
}

#pragma code_seg(".text$00966A1B")
bool cSndSystem::DoMessage(cIGZMessage2 *message)
{
	if (message->GetType() == 0xDB53383B)
	{
		cISnd5B523BA4 *sound = 0;
		bool ok = message->QueryInterface(0x5B523BA4, (void **)&sound);
		if (ok)
		{
			if (!sound)
				return false;
			if (GetChildCount())
				ok = Dispatch(sound);
			if (sound)
				sound->Release();
			return ok;
		}
		if (sound)
			sound->Release();
	}
	return false;
}

#pragma code_seg(".text$00966A95")
bool cSndSystem::SubmitSound(cISnd5B523BA4 *sound)
{
	cISndMaster *m = master;
	m->Submit(sound->GetParams());
	return true;
}


#pragma code_seg(".text$00967EFA")
bool cSndSystem::AddHandler(cISndHandler *handler)
{
	cRZCriticalSectionHolder guard(lockB4);
	if (busyAC)
		listA4.push_front(cRefB<cISndHandler>(handler));
	else
	{
		RemoveHandler(handler);
		listA0.push_front(cRefB<cISndHandler>(handler));
	}
	return true;
}

#pragma code_seg(".text$00967F66")
bool cSndSystem::RemoveHandler(cISndHandler *handler)
{
	cRZCriticalSectionHolder guard(lockB4);
	if (busyAC)
		listA8.push_back(cRefB<cISndHandler>(handler));
	else
	{
		for (tHandlerList::iterator it = listA0.begin(); it != listA0.end(); ++it)
		{
			if (it->p == handler)
			{
				listA0.erase(it);
				break;
			}
		}
	}
	return true;
}

#pragma code_seg(".text$00967CEE")
bool cSndSystem::AddChild(cISndChild *child)
{
	cRZCriticalSectionHolder guard(lock98);
	if (!HasChild(child))
	{
		InterlockedIncrement(&childrenBusy);
		children.push_back(child);
		InterlockedDecrement(&childrenBusy);
	}
	return true;
}

#pragma code_seg(".text$00967E4F")
bool cSndSystem::RemoveTarget(cIGZUnknown *target)
{
	if (!shuttingDown)
	{
		cRZCriticalSectionHolder guard(lock88);
		if (soundsBusy)
			pendingRemove.push_back(cRefA<cIGZUnknown>(target));
		else
		{
			for (tTargetList::iterator it = soundsA.begin(); it != soundsA.end(); ++it)
			{
				if (it->p == target)
				{
					soundsA.erase(it);
					break;
				}
			}
			for (tTargetList::iterator it = soundsB.begin(); it != soundsB.end(); ++it)
			{
				if (it->p == target)
				{
					soundsB.erase(it);
					break;
				}
			}
		}
	}
	return true;
}


#pragma code_seg(".text$00967D61")
bool cSndSystem::AddSink(cIGZUnknown *sink)
{
	cRZCriticalSectionHolder guard(lockD0);
	InterlockedIncrement(&sinksBusy);
	sink->AddRef();
	{
		cRefB<cIGZUnknown> ref(sink);
		sinks.push_back(ref);
	}
	sink->Release();
	InterlockedDecrement(&sinksBusy);
	return true;
}

#pragma code_seg(".text$009675DF")
bool cSndSystem::ApplyVolume(uint32_t)
{
	cRZCriticalSectionHolder guard(lock98);
	InterlockedIncrement(&childrenBusy);
	for (tChildList::iterator it = children.begin(); it != children.end(); ++it)
		(*it)->SetVolume(volume);
	InterlockedDecrement(&childrenBusy);
	return true;
}

#pragma code_seg(".text$00967ACB")
bool cSndSystem::GetSection(uint32_t index, uint32_t *out)
{
	tSections::iterator it = sections.begin();
	tSections::iterator end = sections.end();
	while (index)
	{
		if (it == end)
			return false;
		++it;
		--index;
	}
	if (it != end)
	{
		*out = it->second;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009679AD")
bool cSndSystem::Dispatch(cIGZUnknown *arg)
{
	cRZCriticalSectionHolder guardA(lock60);
	cRZCriticalSectionHolder guardB(lockB4);
	InterlockedIncrement(&busyAC);
	bool result = false;
	{
		tHandlerList::iterator end = listA0.end();
		for (tHandlerList::iterator it = listA0.begin(); it != end; ++it)
		{
			if ((*it)->Offer(arg))
			{
				result = true;
				break;
			}
		}
	}
	InterlockedDecrement(&busyAC);
	if (busyAC == 0)
	{
		InterlockedIncrement(&busyB0);
		while (!listA4.empty())
		{
			AddHandler(listA4.front());
			listA4.pop_front();
		}
		while (!listA8.empty())
		{
			RemoveHandler(listA8.front());
			listA8.pop_front();
		}
		InterlockedDecrement(&busyB0);
	}
	{
		cRZCriticalSectionHolder guardC(lockD0);
		InterlockedIncrement(&sinksBusy);
		sinks.clear();
		InterlockedDecrement(&sinksBusy);
	}
	return result;
}

#pragma code_seg(".text$00967885")
bool cSndSystem::CallEach(tObjectCallback callback, uint32_t a, uint32_t b)
{
	if (forward)
	{
		cRZCriticalSectionHolder guard(lock88);
		InterlockedIncrement(&soundsBusy);
		tTargetList::iterator endA = soundsA.end();
		for (tTargetList::iterator it = soundsA.begin(); it != endA; ++it)
			if (!callback(*it, a, b))
				break;
		if (timer.GetElapsedTime() > 250)
		{
			timer.Start();
			tTargetList::iterator endB = soundsB.end();
			for (tTargetList::iterator it = soundsB.begin(); it != endB; ++it)
				if (!callback(*it, a, b))
					break;
		}
		InterlockedDecrement(&soundsBusy);
		if (soundsBusy == 0)
		{
			InterlockedIncrement(&pendingBusy);
			while (!pendingRemove.empty())
			{
				RemoveTarget(pendingRemove.front());
				pendingRemove.pop_front();
			}
			while (!pendingAddA.empty())
			{
				AddTarget(pendingAddA.front(), 0x14);
				pendingAddA.pop_front();
			}
			while (!pendingAddB.empty())
			{
				AddTarget(pendingAddB.front(), 0xFA);
				pendingAddB.pop_front();
			}
			InterlockedDecrement(&pendingBusy);
		}
	}
	return true;
}

// callback of Update: gives every sound target the tick
#pragma code_seg(".text$0096692E")
bool UpdateCallback(cIGZUnknown *target, uint32_t tick)
{
	((cISndHandler *)target)->Offer((cIGZUnknown *)tick);
	return true;
}

#pragma code_seg(".text$00967BA1")
void cSndSystem::StopAll()
{
	cRZCriticalSectionHolder guardA(lock60);
	cRZCriticalSectionHolder guardB(lock88);
	InterlockedIncrement(&soundsBusy);
	std::list<cIGZUnknown *> sounds;
	soundsA.size();
	for (tTargetList::iterator it = soundsA.begin(); it != soundsA.end(); ++it)
	{
		cISnd206077D2 *sound = 0;
		if ((*it)->QueryInterface(0x206077D2, (void **)&sound))
			sounds.insert(sounds.end(), sound);
		if (sound)
			sound->Release();
	}
	soundsB.size();
	for (tTargetList::iterator it = soundsB.begin(); it != soundsB.end(); ++it)
	{
		cISnd206077D2 *sound = 0;
		if ((*it)->QueryInterface(0x206077D2, (void **)&sound))
			sounds.insert(sounds.end(), sound);
		if (sound)
			sound->Release();
	}
	while (sounds.size())
	{
		((cISnd206077D2 *)sounds.front())->Stop();
		sounds.pop_front();
	}
	InterlockedDecrement(&soundsBusy);
}


void *RbIncrement(void *node);   // 0x0040D4C0 (_Rb_global<bool>::_M_increment)

#pragma code_seg(".text$009689E9")
bool cSndSystem::SetConfig(cIGZString const &name, uint32_t value)
{
	cRZString key;
	key.CopyCall(name);
	key.MakeLower();
	key.Trim();
	if (*key.begin() == '.')
		key = key.Right(key.size() - 1);
	if (key.size())
	{
		sections.Index(key) = value;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009686B6")
bool cSndSystem::GetConfig(cIGZString const &name, uint32_t *value)
{
	cRZString key;
	key.CopyCall(name);
	key.MakeLower();
	key.Trim();
	if (*key.begin() == '.')
		key = key.Right(key.size() - 1);
	void *node = sections.find(key);
	if (node != *(void **)&sections)
	{
		*value = *(uint32_t *)((char *)node + 0x24);
		return true;
	}
	return false;
}

// the sound object's interface look-up: the 0x5B523BA4 interface is the second
// base (+0x2C), everything else is the first base's
#pragma code_seg(".text$0096BA2B")
bool cSndObj::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0x5B523BA4)
	{
		*out = static_cast<cSndObjB *>(this);
		AddRef();
		return true;
	}
	return cSndObjA::QueryInterface(iid, out);
}

#pragma code_seg(".text$0096693E")
uint32_t cSndSystem::GetFaderState()
{
	if (!fader)
		return 0;
	return fader->GetThread()->GetState();
}

// (the linker folded this with the identical one of the sound stream classes)
#pragma code_seg(".text$0096C061")
cIGZString *cSndSystem::GetSoundPath()
{
	return &name;
}

#pragma code_seg(".text$00967B2E")
bool cSndSystem::Update(uint32_t tick)
{
	cRZCriticalSectionHolder guard(lock60);
	if (!GetFlag3D())
		return false;
	cIGZUnknown *message = 0;
	for (;;)
	{
		bool got = master->GetNextMessage(&message);
		if (!got)
			break;
		static_cast<cIGZMessageTarget2 *>(this)->DoMessage((cIGZMessage2 *)message);
		message->Release();
	}
	uint32_t local;
	CallEach((tObjectCallback)UpdateCallback, tick, (uint32_t)&local);
	return true;
}


#pragma code_seg(".text$009681FA")
cSndSystem::~cSndSystem()
{
	forward = false;
}


#pragma code_seg(".text$00968773")
cSndSystem::cSndSystem()
	: hasName(false), master(), refCount(0), serviceId(0x23CECBA0), flag3C(true), flag3D(false), timer(4),
	unk58(0), fader(0), forward(true), soundsBusy(0), pendingBusy(0), childrenBusy(0), busyAC(0), busyB0(0),
	sinksBusy(0), objectD8(), objectDC()
{
	volume = 0x400;
	listenerPos[0] = 0.0f;
	listenerPos[1] = 0.0f;
	listenerPos[2] = 0.0f;
	listenerOri[0] = 0.0f;
	listenerOri[1] = 1.0f;
	listenerOri[2] = 0.0f;
	listenerOri[3] = 0.0f;
	listenerOri[4] = 0.0f;
	listenerOri[5] = 0.0f;
	velocity[0] = 0.0f;
	velocity[1] = 0.0f;
	velocity[2] = 0.0f;
	valueA = 0.0f;
	valueB = 1.0f;
	valueC = 0.0f;
	shuttingDown = false;
	flag121 = false;
	cRZSysServPtrGame<cIServiceE0203660, 0xE0203660, 0x2073215D> service;
	if (service)
	{
		cRZString text(service->GetName());
		cSndSystem::SetName(text);
	}
}

#pragma code_seg()
