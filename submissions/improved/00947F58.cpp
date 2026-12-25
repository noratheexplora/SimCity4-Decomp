// flags: o1
// Near misses of cClass3C1CF59E (see f138_leafld.cpp for the matching LoadPath/LoadFile).
// NEAR MISSES (not matching; kept for reference)
// cClass3C1CF59E (name not known; class ID 0x3C1CF59E, created by director
// 0xFD53FF17 and by cClassBDDA72DD::LoadChild, 0x4144 bytes, constructor
// 0x009489AE): the leaf implementation of interface 0xDC1CF595 (vtable
// 0x00AD4B48, 37 interface slots and 28 of its own) that cClassBDDA72DD
// manages. It owns a 64x64 grid of cell objects built from a 0x4048-byte
// data record (cClass5C1CF5A3), a listener position and radius, a volume
// (0..0x400) with a fader thread object, and the same 3x3 grid settings as
// cClassBDDA72DD. Its +4 interface (vtable 0x00AD4B34) is the tick target it
// registers with the 0x23CECBA0 service while started. A static critical
// section (0x00B634AC) guards most methods. All names below are inferred.
#include <string.h>
#include <stdlib.h>
#include <list>
// (a copy of cRZString.h with the std::string constructor added)
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(const std::string &src);   // 0x00408B90 (not in cRZString.h)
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

#pragma intrinsic(memset)

class cIDC1CF595;


class cIService913C9E : public cIGZUnknown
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
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual bool AddTarget(cIGZUnknown *target, uint32_t priority) = 0;   // +0x78
	virtual bool RemoveTarget(cIGZUnknown *target) = 0;                   // +0x7C
};

cIService913C9E *GetService913C9E();  // 0x00913C9E (the cached 0x23CECBA0 service)

template <class T> class cRZAutoRefCountW3
{
public:
	cRZAutoRefCountW3() : p(0) {}
	~cRZAutoRefCountW3()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountW3 &operator=(T *q)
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
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();      // 0x00930B35
	virtual uint32_t Unlock();    // 0x00930B6D
	uint32_t GetLockCount();      // 0x00930B2E
private:
	void *platformData;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

// the clock (0x0088FEDF constructor, 0x0088FF0A, 0x0089058F, 0x00890198)
class cRZTimer
{
public:
	cRZTimer(int units);
	~cRZTimer();
	void Reset();
	void Start();
	void Stop();                // 0x008905F0
	void Restart();             // 0x008905C4
	uint32_t GetElapsedTime();
private:
	int units;
	int pad04;
	uint32_t start[2];
	uint32_t total[2];
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);   // 0x00913A5C
	void Seed(uint32_t seed);   // 0x00913667
	uint32_t RandomUint32Uniform(uint32_t limit);   // 0x009136B1
	uint32_t RandomUint32();                        // 0x00913696
private:
	uint32_t state[6];
};

class cClass3C1CF59E;
typedef void (*FaderCallback)(cClass3C1CF59E *owner);

// the fade thread object (constructor 0x00932C23, 0x28 bytes, vtable 0x00AD1F14)
class cBDDA72DDFader
{
public:
	cBDDA72DDFader();
	virtual ~cBDDA72DDFader();
	virtual void SetInterval(uint32_t ms);
	virtual void Unused02();
	virtual void Unused03();
	virtual void Unused04();
	virtual void Start(int32_t steps, uint32_t);
	virtual void Unused06();
	virtual void Stop();
	virtual void Unused08();
	virtual void Unused09();
	virtual void SetCallback(FaderCallback callback, cClass3C1CF59E *owner);
private:
	uint8_t data[0x24];
};

struct cBDDA72DDPos
{
	int32_t y;
	int32_t x;
};

// one entry of the data record's grid
struct cBDDA72DDCellData
{
	uint8_t pad[0x40];
	int32_t chance;         // +0x40
	uint8_t pad44[0x18];
	int32_t type;           // +0x5C
	uint32_t pad60;
	std::list<cBDDA72DDPos> linked;   // +0x64
};

extern int32_t gBDDA72DDChanceTable[21];   // 0x00B16F30

// the data record (constructor 0x0094585F, 0x4048 bytes)
class cIGZFile;

class cClass5C1CF5A3 : public cIGZUnknown
{
public:
	cClass5C1CF5A3();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cBDDA72DDCellData *GetCellData(int32_t x, int32_t y, uint32_t);
	virtual ~cClass5C1CF5A3();
	bool Read(cIGZFile &file);   // 0x00946A79
	bool Load(cRZString path);   // 0x00946B30
	uint32_t pad04;
	uint32_t volume;        // +0x08
	int32_t snap;           // +0x0C
	int32_t value10;        // +0x10
	int32_t value14;        // +0x14
	int32_t value18;        // +0x18
	int32_t value1C;        // +0x1C
	uint32_t radiusX;       // +0x20
	uint32_t radiusY;       // +0x24
	int32_t width;          // +0x28
	int32_t height;         // +0x2C
	uint32_t value30;       // +0x30
	int32_t value34;        // +0x34
	uint32_t pad38[2];
	uint32_t x;             // +0x40
	uint32_t y;             // +0x44
	cBDDA72DDCellData *cells[64][64];   // +0x48
};

// the cell object (constructor 0x009458D6, 0x5C bytes)
class cIBDDA72DDCell : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void SetData(cBDDA72DDCellData *data) = 0;   // +0x10
	virtual void Start() = 0;                            // +0x14
	virtual void Update() = 0;                           // +0x18
	virtual void Stop() = 0;                             // +0x1C
	virtual void Unused08() = 0;
	virtual void SetVolume(uint32_t volume) = 0;         // +0x24
	virtual bool Check() = 0;                            // +0x28
	virtual bool IsPlaying() = 0;                        // +0x2C
	virtual bool IsBlocked() = 0;                        // +0x30
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void SetFlag(bool flag) = 0;                 // +0x3C
	virtual void SetValues(int32_t a, int32_t b, int32_t c) = 0;   // +0x40
	virtual void SetRange(int32_t a, int32_t b) = 0;     // +0x44
	virtual void SetValue48(uint32_t value) = 0;         // +0x48
};

class cBDDA72DDCellSide
{
public:
	virtual void Unused00();
	virtual void Unused01();
	virtual void Unused02();
	virtual void Unused03();
	virtual void Unused04();
	virtual void Unused05();
	virtual void Unused06();
	virtual ~cBDDA72DDCellSide();
};

class cBDDA72DDCellObj : public cIBDDA72DDCell, public cBDDA72DDCellSide
{
public:
	cBDDA72DDCellObj(cClass3C1CF59E *owner);
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unused03();
	virtual void SetData(cBDDA72DDCellData *data);
	virtual void Start();
	virtual void Update();
	virtual void Stop();
	virtual void Unused08();
	virtual void SetVolume(uint32_t volume);
	virtual bool Check();
	virtual bool IsPlaying();
	virtual bool IsBlocked();
	virtual void Unused13();
	virtual void Unused14();
	virtual void SetFlag(bool flag);                 // +0x3C
	virtual void SetValues(int32_t a, int32_t b, int32_t c);   // +0x40
	virtual void SetRange(int32_t a, int32_t b);     // +0x44
	virtual void SetValue48(uint32_t value);         // +0x48
	uint8_t pad08[0x1C];
	cBDDA72DDCellData *cellData;   // +0x24
	uint8_t pad28[5];
	bool flag2D;            // +0x2D
	uint8_t pad2E[0x2E];
};


struct cBDDA72DDTriple
{
	cBDDA72DDTriple() : a(0), b(0), c(0) {}
	cBDDA72DDTriple &operator=(const cBDDA72DDTriple &o)
	{
		a = o.a;
		b = o.b;
		c = o.c;
		return *this;
	}
	int32_t a, b, c;
};

class cIGZPersistDBRecord;

class cIGZPersistDBSerialRecord : public cIGZUnknown
{
};

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Close() = 0;
};

class cIGZDBSerialRecordAsIGZFile : public cIGZUnknown
{
public:
	virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord *record) = 0;
	virtual cIGZPersistDBSerialRecord *GetDBSerialRecord() = 0;
	virtual cIGZFile *AsIGZFile() = 0;
};

class cGZDBSerialRecordAsIGZFile : public cIGZDBSerialRecordAsIGZFile, public cIGZFile
{
public:
	cGZDBSerialRecordAsIGZFile(cIGZPersistDBSerialRecord *record);   // 0x0096EC7C
	~cGZDBSerialRecordAsIGZFile();                                    // 0x0096E93A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord *record);
	virtual cIGZPersistDBSerialRecord *GetDBSerialRecord();
	virtual cIGZFile *AsIGZFile();
	virtual bool Close();                                             // 0x0096DCBC
protected:
	uint32_t refCount;
	cIGZPersistDBSerialRecord *record;
};

class cIGZPersistDBRecord : public cIGZUnknown
{
};

class cIGZPersistDBSegment : public cIGZUnknown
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
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual bool OpenRecord(const cBDDA72DDTriple &key, cIGZPersistDBRecord **record, uint32_t mode) = 0;   // +0x54
};

class cIGZPersistResourceManager : public cIGZUnknown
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
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual bool FindDBSegment(const cBDDA72DDTriple &key, cIGZPersistDBSegment **segment) = 0;   // +0x80
};

// the resource manager service pointer (constructor 0x004496C0, destructor 0x004495C0)
class cResManPtrW3
{
public:
	cResManPtrW3();
	~cResManPtrW3();
	cIGZPersistResourceManager *operator->() const { return p; }
	operator cIGZPersistResourceManager *() const { return p; }
private:
	cIGZPersistResourceManager *p;
};

class cIDC1CF595 : public cIGZUnknown
{
public:
	virtual bool LoadFromId(const cBDDA72DDTriple &key) = 0;
	virtual bool Init() = 0;
	virtual bool Load(const cIGZString &path, uint32_t key) = 0;
	virtual cClass5C1CF5A3 *GetData(uint32_t key) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Start() = 0;
	virtual bool IsStarted() = 0;
	virtual bool Stop() = 0;
	virtual bool SetVolume(uint32_t volume) = 0;
	virtual bool FadeTo(uint32_t time, int32_t volume, bool stopAfter) = 0;
	virtual bool SetX(uint32_t x) = 0;
	virtual bool SetY(uint32_t y) = 0;
	virtual bool SetValue34(uint32_t value) = 0;
	virtual bool SetValue4088(uint32_t value) = 0;
	virtual bool SetValue24(uint32_t value) = 0;
	virtual uint32_t GetX() = 0;
	virtual uint32_t GetY() = 0;
	virtual uint32_t GetValue34() = 0;
	virtual bool SetFlag21(bool flag) = 0;
	virtual int32_t GetFirstColumn() = 0;
	virtual int32_t GetLastColumn() = 0;
	virtual int32_t GetFirstRow() = 0;
	virtual int32_t GetLastRow() = 0;
	virtual cBDDA72DDCellObj *GetCell(int32_t x, int32_t y, uint32_t) = 0;
	virtual bool SetSeed(uint32_t seed) = 0;
	virtual bool SetFlag40BC(bool flag) = 0;
	virtual bool SetValues40A4(int32_t a, int32_t b) = 0;
	virtual bool SetMode40B4(uint32_t mode) = 0;
	virtual bool SetMode40B8(uint32_t mode) = 0;
	virtual bool SetGridFlag(uint32_t row, uint32_t col, bool flag) = 0;
	virtual bool SetGridValues(uint32_t row, uint32_t col, int32_t a, int32_t b, int32_t c) = 0;
	virtual void SetTriple(const cBDDA72DDTriple &value) = 0;
	virtual const cBDDA72DDTriple &GetTriple() = 0;
	virtual void SetObject4140(cIGZUnknown *object) = 0;
};

class cIBDDA72DDTarget : public cIGZUnknown
{
public:
	virtual void OnTick(uint32_t) = 0;
};

class cClass3C1CF59E : public cIDC1CF595, public cIBDDA72DDTarget
{
public:
	cClass3C1CF59E();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool LoadFromId(const cBDDA72DDTriple &key);
	virtual bool Init();
	virtual bool Load(const cIGZString &path, uint32_t key);
	virtual cClass5C1CF5A3 *GetData(uint32_t key);
	virtual bool Shutdown();
	virtual bool Start();
	virtual bool IsStarted();
	virtual bool Stop();
	virtual bool SetVolume(uint32_t volume);
	virtual bool FadeTo(uint32_t time, int32_t volume, bool stopAfter);
	virtual bool SetX(uint32_t x);
	virtual bool SetY(uint32_t y);
	virtual bool SetValue34(uint32_t value);
	virtual bool SetValue4088(uint32_t value);
	virtual bool SetValue24(uint32_t value);
	virtual uint32_t GetX();
	virtual uint32_t GetY();
	virtual uint32_t GetValue34();
	virtual bool SetFlag21(bool flag);
	virtual int32_t GetFirstColumn();
	virtual int32_t GetLastColumn();
	virtual int32_t GetFirstRow();
	virtual int32_t GetLastRow();
	virtual cBDDA72DDCellObj *GetCell(int32_t x, int32_t y, uint32_t);
	virtual bool SetSeed(uint32_t seed);
	virtual bool SetFlag40BC(bool flag);
	virtual bool SetValues40A4(int32_t a, int32_t b);
	virtual bool SetMode40B4(uint32_t mode);
	virtual bool SetMode40B8(uint32_t mode);
	virtual bool SetGridFlag(uint32_t row, uint32_t col, bool flag);
	virtual bool SetGridValues(uint32_t row, uint32_t col, int32_t a, int32_t b, int32_t c);
	virtual void SetTriple(const cBDDA72DDTriple &value);
	virtual const cBDDA72DDTriple &GetTriple();
	virtual void SetObject4140(cIGZUnknown *object);

	virtual void OnTick(uint32_t);

	// introduced here (slots 37-64)
	virtual ~cClass3C1CF59E();
	virtual bool LoadPath(const cIGZString &path);
	virtual bool LoadFile(const cRZString &directory, const cRZString &name);
	virtual bool SetDataAndName(cClass5C1CF5A3 *data, const cRZString &name);
	virtual bool StartWithVolume(uint32_t volume);
	virtual void StopFade();
	virtual bool SetVolumeUnlocked(uint32_t volume);
	virtual bool Unknown44(uint32_t);
	virtual uint32_t GetValue30();
	virtual bool GetName(cRZString &name);
	virtual bool SetRadius(uint32_t x, uint32_t y);
	virtual bool GetRadius(uint32_t &x, uint32_t &y);
	virtual void SetValue408C(uint32_t value);
	virtual void SetFlag4090(bool flag);
	virtual void SetValues6C(uint32_t a, uint32_t b);
	virtual bool IsInRange(int32_t x, int32_t y);
	virtual bool StopUnlocked();
	virtual bool FindBestCell(int32_t &outX, int32_t &outY, int32_t type);
	virtual bool PickFreeCell(int32_t &outX, int32_t &outY);
	virtual void StopCell(int32_t x, int32_t y);
	virtual bool StartCell(int32_t x, int32_t y);
	virtual int32_t RateCell(int32_t cellX, int32_t cellY, int32_t type);
	virtual int32_t CountPlaying();
	virtual int32_t CountFlagged();
	virtual int32_t CountChecked();
	virtual bool Recount();
	virtual int32_t Unknown63();
	virtual int32_t Unknown64();

	static void FadeCallback(cClass3C1CF59E *owner);   // 0x00948321

protected:
	int32_t FadeTime(int32_t value);        // 0x009475FB
	void FadeStep();                        // 0x0094761C
	void UpdateCounts();                    // 0x009476C3
	bool CanStart(cBDDA72DDCellObj *cell);  // 0x00947AD9

	static cRZCriticalSection sLock;        // 0x00B634AC

	bool loaded;                            // +0x08
	int32_t refCount;                       // +0x0C
	cRZRandom *random;                      // +0x10
	uint32_t volume;                        // +0x14
	cRZTimer *timer;                        // +0x18
	cClass5C1CF5A3 *data;                   // +0x1C
	bool started;                           // +0x20
	bool flag21;                            // +0x21
	uint32_t value24;                       // +0x24
	int32_t y;                              // +0x28
	int32_t x;                              // +0x2C
	uint32_t value30;                       // +0x30
	uint32_t value34;                       // +0x34
	int32_t cellCount;                      // +0x38
	int32_t value3C;                        // +0x3C
	int32_t value40;                        // +0x40
	int32_t value44;                        // +0x44
	uint32_t value48;                       // +0x48
	uint32_t value4C;                       // +0x4C
	int32_t typeCount;                      // +0x50
	int32_t radiusY;                        // +0x54
	int32_t radiusX;                        // +0x58
	int32_t value5C;                        // +0x5C
	int32_t value60;                        // +0x60
	int32_t value64;                        // +0x64
	int32_t value68;                        // +0x68
	uint32_t value6C;                       // +0x6C
	uint32_t value70;                       // +0x70
	cBDDA72DDCellObj *cells[64][64];        // +0x74
	cRZString name;                         // +0x4074
	int32_t value4088;                      // +0x4088
	uint32_t value408C;                     // +0x408C
	bool flag4090;                          // +0x4090
	bool fading;                            // +0x4091
	cBDDA72DDFader *fader;                  // +0x4094
	int32_t fadeStep;                       // +0x4098
	int32_t fadeTarget;                     // +0x409C
	bool stopAfterFade;                     // +0x40A0
	int32_t value40A4;                      // +0x40A4
	int32_t value40A8;                      // +0x40A8
	uint32_t lastRow;                       // +0x40AC
	uint32_t lastColumn;                    // +0x40B0
	uint32_t mode40B4;                      // +0x40B4
	uint32_t mode40B8;                      // +0x40B8
	bool flag40BC;                          // +0x40BC
	bool gridFlags[3][3];                   // +0x40BD
	int32_t gridA[3][3];                    // +0x40C8
	int32_t gridB[3][3];                    // +0x40EC
	int32_t gridC[3][3];                    // +0x4110
	cBDDA72DDTriple triple;                 // +0x4134
	cRZAutoRefCountW3<cIGZUnknown> object4140;   // +0x4140
};

#pragma code_seg(".text$00947220")
bool cClass3C1CF59E::PickFreeCell(int32_t &outX, int32_t &outY)
{
	int32_t r = random->RandomUint32();
	int32_t startX = ((r >> 8) & 0xFF) % data->width;
	int32_t startY = (r & 0xFF) % data->height;
	for (outX = startX; outX < data->width; outX++)
	{
		for (outY = startY; outY < data->height; outY++)
		{
			if (cells[outX][outY]->Check() && !IsInRange(outX, outY) && !cells[outX][outY]->flag2D)
				return true;
		}
		for (outY = 0; outY < startY; outY++)
		{
			if (cells[outX][outY]->Check() && !IsInRange(outX, outY) && !cells[outX][outY]->flag2D)
				return true;
		}
	}
	for (outX = 0; outX < startX; outX++)
	{
		for (outY = startY; outY < data->height; outY++)
		{
			if (cells[outX][outY]->Check() && !IsInRange(outX, outY) && !cells[outX][outY]->flag2D)
				return true;
		}
		for (outY = 0; outY < startY; outY++)
		{
			if (cells[outX][outY]->Check() && !IsInRange(outX, outY) && !cells[outX][outY]->flag2D)
				return true;
		}
	}

	int32_t firstColumn = x - radiusX;
	int32_t firstRow = y - radiusY;
	if (firstColumn < 0)
		firstColumn = 0;
	if (firstRow < 0)
		firstRow = 0;
	int32_t lastColumn = radiusX + x;
	int32_t lastRow = radiusY + y;
	if (lastColumn >= data->width)
		lastColumn = data->width - 1;
	if (lastRow >= data->height)
		lastRow = data->height - 1;
	int32_t size = (lastRow - firstRow + 1) * (lastColumn - firstColumn + 1);
	int32_t *xs = new int32_t[size];
	int32_t *ys = new int32_t[size];
	uint32_t count = 0;
	for (outX = firstColumn; outX <= lastColumn; outX++)
	{
		for (outY = firstRow; outY <= lastRow; outY++)
		{
			if (cells[outX][outY]->Check() && cells[outX][outY]->cellData->chance != 20 && !cells[outX][outY]->flag2D)
			{
				xs[count] = outX;
				ys[count] = outY;
				count++;
			}
		}
	}
	if (count == 0)
		return false;
	uint32_t pick = random->RandomUint32() % count;
	outX = xs[pick];
	outY = ys[pick];
	return true;
}

#pragma code_seg(".text$00948719")
bool cClass3C1CF59E::FindBestCell(int32_t &outX, int32_t &outY, int32_t type)
{
	int32_t best = 0;
	std::list<int32_t> candidates;
	int32_t r = random->RandomUint32();
	int32_t firstColumn = GetFirstColumn();
	int32_t firstRow = GetFirstRow();
	int32_t lastColumn = GetLastColumn();
	int32_t lastRow = GetLastRow();
	int32_t startX = ((r >> 8) & 0xFF) % (2 * radiusX + 1) + x - radiusX;
	int32_t startY = (r & 0xFF) % (2 * radiusY + 1) + y - radiusY;
	if (startX < 0)
		startX = 0;
	if (startY < 0)
		startY = 0;
	if (startX >= data->width)
		startX = data->width - 1;
	if (startY >= data->height)
		startY = data->height - 1;
	int32_t i, j;
	for (i = startX; i <= lastColumn; i++)
	{
		for (j = startY; j <= lastRow; j++)
		{
			IsInRange(i, j);
			int32_t rating = RateCell(i, j, type);
			if (rating > best)
			{
				outX = i;
				best = rating;
				outY = j;
				cells[i][j]->IsPlaying();
			}
		}
		for (j = firstRow; j < startY; j++)
		{
			IsInRange(i, j);
			int32_t rating = RateCell(i, j, type);
			if (rating > best)
			{
				outX = i;
				best = rating;
				outY = j;
				cells[i][j]->IsPlaying();
			}
		}
	}
	for (i = firstColumn; i < startX; i++)
	{
		for (j = startY; j <= lastRow; j++)
		{
			IsInRange(i, j);
			int32_t rating = RateCell(i, j, type);
			if (rating > best)
			{
				outX = i;
				best = rating;
				outY = j;
				cells[i][j]->IsPlaying();
			}
		}
		for (j = firstRow; j < startY; j++)
		{
			IsInRange(i, j);
			int32_t rating = RateCell(i, j, type);
			if (rating > best)
			{
				outX = i;
				best = rating;
				outY = j;
				cells[i][j]->IsPlaying();
			}
		}
	}
	if (type == 3 && best < 2)
		candidates.size();
	return best != 0;
}

static int32_t gTickA8;        // 0x00B634A8
static uint32_t gTickNow;      // 0x00B634B4
static int32_t gTickB8;        // 0x00B634B8
static int32_t gTickBC;        // 0x00B634BC
static int32_t gTickC0;        // 0x00B634C0
static int32_t gTickCC;        // 0x00B634CC

inline bool CanRetry(int32_t type, int32_t chance) { return type && chance == 0x13; }
#pragma code_seg(".text$00947F58")
void cClass3C1CF59E::OnTick(uint32_t)
{
	int32_t limitA = Unknown63();
	int32_t limitB = Unknown64();
	int32_t type = 0;
	if (loaded && started && !flag4090)
	{
		cRZCriticalSectionHolder lock(sLock);
		gTickCC++;
		static uint32_t gTickT0 = timer->GetElapsedTime();
		if ((int32_t)(timer->GetElapsedTime() - gTickT0) > 10000)
		{
			gTickCC = 0;
			gTickC0 = 0;
			gTickBC = 0;
			gTickA8 = 0;
			gTickB8 = 0;
			gTickT0 = timer->GetElapsedTime();
		}
		uint32_t now = timer->GetElapsedTime();
		gTickNow = now;
		int32_t px, py;
		while (now >= (uint32_t)FadeTime(value40))
		{
			if (now > 0x5265C00)
			{
				value40 = value3C = value44 = data->value34;
				timer->Reset();
				timer->GetElapsedTime();
				break;
			}
			gTickC0++;
			int32_t chance = 0;
			bool ok = false;
			if (value3C == data->value34 - 1 || value3C == data->value34 - 6)
			{
				if (CountChecked() >= limitA)
					ok = true;
				if (flag21)
					ok = false;
				if (data->snap == 0)
					ok = false;
				if (ok && PickFreeCell(px, py))
				{
					cells[px][py]->flag2D = true;
					type = cells[px][py]->cellData->type;
					if (type)
						chance = cells[px][py]->cellData->chance;
				}
			}
			int32_t diff = CountPlaying() - CountFlagged();
			if (value3C == data->value34 - 1 || value3C == data->value34 - 6)
			{
				bool c = true;
				if (value4088 == 0)
					c = false;
				if (diff >= limitB)
					c = false;
				if (flag21)
					c = false;
				if (fading)
					c = false;
				if (c && diff < limitB)
				{
					bool r = FindBestCell(px, py, type);
					gTickBC++;
					if (!r && CanRetry(type, chance))
						r = FindBestCell(px, py, type);
					if (!r && CanRetry(type, chance))
						r = FindBestCell(px, py, type);
					if (!r && diff < limitA)
					{
						r = FindBestCell(px, py, type);
						gTickBC++;
					}
					if (r)
					{
						cBDDA72DDCellObj *cell = cells[px][py];
						if (CanStart(cell))
						{
							gTickA8++;
							cell->SetData(data->cells[px][py]);
							cell->SetValue48((uint32_t)object4140.p);
							cell->Start();
							value64 = px;
							value68 = py;
						}
					}
				}
			}
			for (px = 0; px < data->width; px++)
			{
				for (py = 0; py < data->height; py++)
				{
					if (cells[px][py])
						cells[px][py]->Update();
				}
			}
			value3C++;
			if (value3C > data->value34)
				value3C = 1;
			value40++;
		}
	}
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00947F58
