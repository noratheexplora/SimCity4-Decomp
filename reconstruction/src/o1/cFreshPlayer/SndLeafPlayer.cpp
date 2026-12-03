// flags: o1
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

#pragma code_seg(".text$009489AE")
cClass3C1CF59E::cClass3C1CF59E()
	: loaded(false), refCount(0), random(0), volume(0x400), timer(0), data(0),
	  started(false), flag21(false), value24(0), y(1), x(1), value30(1), value34(1),
	  cellCount(0xF), value3C(0), value40(1), value44(0), value48(0), value4C(4),
	  radiusY(3), radiusX(3), value5C(0), value60(0), value64(0), value68(0),
	  value6C(1), value70(1),
	  value4088(100), value408C(0), flag4090(false), fading(false), fader(0),
	  fadeStep(100), fadeTarget(0), value40A4(100), value40A8(1000), lastRow(0), lastColumn(0),
	  mode40B4(2), mode40B8(2), flag40BC(true)
{
	random = new cRZRandom(-1);
	random->Seed(-1);
	for (int32_t i = 0; i < 64; i++)
		for (int32_t j = 0; j < 64; j++)
			cells[i][j] = 0;
	memset(gridFlags, 0, sizeof(gridFlags));
	gridFlags[1][0] = true;
	gridFlags[0][1] = true;
	gridFlags[2][1] = true;
	gridFlags[1][2] = true;
	for (uint32_t row = 0; row < mode40B4 + 1; row++)
	{
		for (uint32_t col = 0; col < mode40B8 + 1; col++)
		{
			gridA[row][col] = value40A4 * (row - 1);
			gridB[row][col] = 0;
			gridC[row][col] = value40A4 * (1 - col);
		}
	}
}

#pragma code_seg(".text$00948C54")
cClass3C1CF59E::~cClass3C1CF59E()
{
	if (random)
	{
		delete random;
		random = 0;
	}
	Shutdown();
}

#pragma code_seg(".text$00946FE6")
bool cClass3C1CF59E::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0xDC1CF595)
		return false;
	*outPtr = static_cast<cIDC1CF595 *>(this);
	AddRef();
	return true;
}

#pragma code_seg(".text$00947004")
uint32_t cClass3C1CF59E::Release()
{
	if (refCount == 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0094701E")
bool cClass3C1CF59E::Init()
{
	cRZCriticalSectionHolder lock(sLock);
	if (loaded)
		return true;

	value5C = -1;
	value60 = -1;
	value64 = -1;
	value68 = -1;
	volume = data->volume;
	y = 1;
	x = 1;
	value30 = 1;
	value48 = data->value10;
	value4C = data->value14;
	radiusY = data->radiusY;
	radiusX = data->radiusX;
	for (int32_t i = 0; i < data->width; i++)
	{
		for (int32_t j = 0; j < data->height; j++)
		{
			cBDDA72DDCellData *cellData = data->GetCellData(i, j, 0);
			if (cellData)
			{
				cBDDA72DDCellObj *cell = new cBDDA72DDCellObj(this);
				cell->SetData(cellData);
				cells[i][j] = cell;
			}
		}
	}
	cellCount = 0;
	for (int32_t i = 0; i < data->width; i++)
	{
		for (int32_t j = 0; j < data->height; j++)
		{
			if (IsInRange(i, j))
				cellCount++;
		}
	}
	loaded = true;
	return true;
}

#pragma code_seg(".text$00947150")
bool cClass3C1CF59E::StartWithVolume(uint32_t newVolume)
{
	SetVolume(newVolume);
	return Start();
}

#pragma code_seg(".text$00947167")
bool cClass3C1CF59E::Stop()
{
	cRZCriticalSectionHolder lock(sLock);
	return StopUnlocked();
}

#pragma code_seg(".text$00947197")
void cClass3C1CF59E::StopFade()
{
	if (fading)
	{
		fader->Stop();
		sLock.Lock();
		fading = false;
		sLock.Unlock();
		fader->Stop();
		delete fader;
		fader = 0;
	}
}

#pragma code_seg(".text$009471EE")
bool cClass3C1CF59E::IsInRange(int32_t cellX, int32_t cellY)
{
	bool result;
	if (abs(cellX - x) > radiusX)
		result = false;
	else
		result = abs(cellY - y) <= radiusY;
	return result;
}

#pragma code_seg(".text$00947519")
void cClass3C1CF59E::StopCell(int32_t cellX, int32_t cellY)
{
	value5C = cellX;
	value60 = cellY;
	cBDDA72DDCellObj *cell = cells[cellX][cellY];
	if (!cell->IsPlaying())
		cell->Check();
	if (cell->IsPlaying())
		cell->Stop();
}

#pragma code_seg(".text$00947559")
bool cClass3C1CF59E::SetVolume(uint32_t newVolume)
{
	cRZCriticalSectionHolder lock(sLock);
	return SetVolumeUnlocked(newVolume);
}

#pragma code_seg(".text$0094758E")
bool cClass3C1CF59E::SetVolumeUnlocked(uint32_t newVolume)
{
	if (loaded)
	{
		volume = newVolume;
		for (int32_t i = 0; i < data->width; i++)
		{
			for (int32_t j = 0; j < data->height; j++)
			{
				cBDDA72DDCellObj *cell = cells[i][j];
				if (cell)
					cell->SetVolume(volume);
			}
		}
	}
	return true;
}

#pragma code_seg(".text$009475FB")
int32_t cClass3C1CF59E::FadeTime(int32_t value)
{
	if (value24 == 0)
		return -1;
	return (value - value44) * 60000 / (int32_t)value24;
}

#pragma code_seg(".text$0094761C")
void cClass3C1CF59E::FadeStep()
{
	if (sLock.GetLockCount())
		return;
	cRZCriticalSectionHolder lock(sLock);
	if (fading)
	{
		int32_t newVolume = volume + fadeStep;
		if (newVolume < 0)
			newVolume = 0;
		if (newVolume > 0x400)
			newVolume = 0x400;
		SetVolumeUnlocked(newVolume);
		if (fadeStep < 0 && newVolume <= fadeTarget)
		{
			StopFade();
			if (stopAfterFade)
				StopUnlocked();
		}
		else if (fadeStep > 0 && newVolume >= fadeTarget)
			StopFade();
	}
}

#pragma code_seg(".text$009476C3")
void cClass3C1CF59E::UpdateCounts()
{
	cellCount = 0;
	typeCount = 0;
	bool seen[32] = { false };
	for (int32_t i = GetFirstColumn(); i <= GetLastColumn(); i++)
	{
		for (int32_t j = GetFirstRow(); j <= GetLastRow(); j++)
		{
			cBDDA72DDCellData *cellData = data->cells[i][j];
			if (cellData)
			{
				if (cellData->type)
				{
					if (!seen[cellData->type])
					{
						seen[cellData->type] = true;
						typeCount++;
					}
				}
				else
					typeCount++;
				cellCount++;
			}
		}
	}
}

#pragma code_seg(".text$0094776D")
bool cClass3C1CF59E::SetValue34(uint32_t value)
{
	if (loaded)
		value34 = value;
	return true;
}

#pragma code_seg(".text$0094777F")
bool cClass3C1CF59E::SetValue4088(uint32_t value)
{
	if (loaded)
		value4088 = value;
	return true;
}

#pragma code_seg(".text$00947794")
bool cClass3C1CF59E::SetFlag21(bool flag)
{
	if (loaded)
		flag21 = flag;
	return true;
}

#pragma code_seg(".text$009477A6")
int32_t cClass3C1CF59E::CountPlaying()
{
	int32_t count = 0;
	for (int32_t i = 0; i < data->width; i++)
	{
		for (int32_t j = 0; j < data->height; j++)
		{
			if (cells[i][j] && cells[i][j]->IsPlaying())
				count++;
		}
	}
	return count;
}

#pragma code_seg(".text$0094780D")
int32_t cClass3C1CF59E::CountFlagged()
{
	int32_t count = 0;
	for (int32_t i = 0; i < data->width; i++)
	{
		for (int32_t j = 0; j < data->height; j++)
		{
			if (cells[i][j] && cells[i][j]->flag2D)
				count++;
		}
	}
	return count;
}

#pragma code_seg(".text$00947858")
int32_t cClass3C1CF59E::CountChecked()
{
	int32_t count = 0;
	for (int32_t i = 0; i < data->width; i++)
	{
		for (int32_t j = 0; j < data->height; j++)
		{
			if (cells[i][j] && cells[i][j]->Check())
				count++;
		}
	}
	return count;
}

#pragma code_seg(".text$009478BF")
bool cClass3C1CF59E::Recount()
{
	if (loaded)
	{
		if (!started)
			return false;
		CountPlaying();
		CountChecked();
	}
	return true;
}

#pragma code_seg(".text$009478EA")
bool cClass3C1CF59E::SetRadius(uint32_t newX, uint32_t newY)
{
	radiusX = newX;
	radiusY = newY;
	return true;
}

#pragma code_seg(".text$009478FD")
bool cClass3C1CF59E::GetRadius(uint32_t &outX, uint32_t &outY)
{
	outX = radiusX;
	outY = radiusY;
	return true;
}

#pragma code_seg(".text$00947914")
void cClass3C1CF59E::SetValues6C(uint32_t a, uint32_t b)
{
	value6C = a;
	value70 = b;
}

#pragma code_seg(".text$00947925")
int32_t cClass3C1CF59E::Unknown63()
{
	int32_t result = value4088 * data->value10 / 100;
	int32_t height = data->height - 1;
	if (height == 0)
		height = 1;
	int32_t partY = (y + 1) * data->value18 / height;
	int32_t width = data->width - 1;
	if (width == 0)
		width = 1;
	result += (x + 1) * data->value1C / width + partY;
	if (result > typeCount)
		result = typeCount;
	return result;
}

#pragma code_seg(".text$00947982")
int32_t cClass3C1CF59E::Unknown64()
{
	return data->value14 * value4088 / 100;
}

#pragma code_seg(".text$00947996")
int32_t cClass3C1CF59E::GetFirstColumn()
{
	int32_t first = x - radiusX;
	if (first < 0)
		first = 0;
	return first;
}

#pragma code_seg(".text$009479A1")
int32_t cClass3C1CF59E::GetLastColumn()
{
	int32_t last = radiusX + x;
	if (last >= data->width)
		last = data->width - 1;
	return last;
}

#pragma code_seg(".text$009479B5")
int32_t cClass3C1CF59E::GetFirstRow()
{
	int32_t first = y - radiusY;
	if (first < 0)
		first = 0;
	return first;
}

#pragma code_seg(".text$009479C0")
int32_t cClass3C1CF59E::GetLastRow()
{
	int32_t last = radiusY + y;
	if (last >= data->height)
		last = data->height - 1;
	return last;
}

#pragma code_seg(".text$009479D4")
bool cClass3C1CF59E::SetSeed(uint32_t seed)
{
	random->Seed(seed);
	value3C = 0;
	value40 = 1;
	value44 = 0;
	value48 = 0;
	value4C = 4;
	value5C = 0;
	value60 = 0;
	value64 = 0;
	value68 = 0;
	UpdateCounts();
	if (started)
	{
		Stop();
		Start();
	}
	return true;
}

#pragma code_seg(".text$00947A2A")
bool cClass3C1CF59E::SetGridFlag(uint32_t row, uint32_t col, bool flag)
{
	if (row < 3 && col < 3)
	{
		gridFlags[row][col] = flag;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00947A55")
bool cClass3C1CF59E::SetGridValues(uint32_t row, uint32_t col, int32_t a, int32_t b, int32_t c)
{
	if (row < 3 && col < 3)
	{
		gridA[row][col] = a;
		gridB[row][col] = b;
		gridC[row][col] = c;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00947AA9")
bool cClass3C1CF59E::SetMode40B4(uint32_t mode)
{
	if (mode >= 3)
		return false;
	mode40B4 = mode;
	return true;
}

#pragma code_seg(".text$00947AC1")
bool cClass3C1CF59E::SetMode40B8(uint32_t mode)
{
	if (mode >= 3)
		return false;
	mode40B8 = mode;
	return true;
}

#pragma code_seg(".text$00947D28")
bool cClass3C1CF59E::Shutdown()
{
	StopFade();
	cRZCriticalSectionHolder lock(sLock);
	if (loaded)
	{
		Stop();
		if (data)
		{
			delete data;
			data = 0;
		}
		for (int32_t i = 0; i < 64; i++)
		{
			for (int32_t j = 0; j < 64; j++)
			{
				if (cells[i][j])
				{
					delete cells[i][j];
					cells[i][j] = 0;
				}
			}
		}
	}
	started = false;
	loaded = false;
	object4140 = 0;
	return true;
}

#pragma code_seg(".text$00947DB8")
bool cClass3C1CF59E::Start()
{
	cRZCriticalSectionHolder lock(sLock);
	if (loaded)
	{
		if (fading)
			StopFade();
		if (!started)
		{
			flag21 = false;
			value24 = data->value30;
			value44 = data->value34;
			if (data->value34 > 2)
				value44 = data->value34 - 1;
			value3C = value44;
			value40 = value44;
			UpdateCounts();
			timer = new cRZTimer(4);
			timer->Restart();
			SetY(data->x);
			SetX(data->y);
			started = true;
			if (GetService913C9E())
				GetService913C9E()->AddTarget(static_cast<cIBDDA72DDTarget *>(this), 0xFA);
		}
	}
	return true;
}

#pragma code_seg(".text$00947E90")
bool cClass3C1CF59E::StopUnlocked()
{
	if (loaded && started)
	{
		if (GetService913C9E())
			GetService913C9E()->RemoveTarget(static_cast<cIBDDA72DDTarget *>(this));
		StopFade();
		if (timer)
		{
			timer->Stop();
			delete timer;
			timer = 0;
		}
		for (int32_t i = 0; i < data->width; i++)
		{
			for (int32_t j = 0; j < data->height; j++)
			{
				if (cells[i][j] && cells[i][j]->IsPlaying())
					cells[i][j]->Stop();
			}
		}
		started = false;
	}
	return true;
}

#pragma code_seg(".text$009482C5")
bool cClass3C1CF59E::StartCell(int32_t cellX, int32_t cellY)
{
	if (cells[cellX][cellY]->IsPlaying())
		StopCell(cellX, cellY);
	else
	{
		cBDDA72DDCellObj *cell = cells[cellX][cellY];
		if (CanStart(cell))
		{
			cell->SetData(data->cells[cellX][cellY]);
			cell->Start();
		}
	}
	return true;
}

#pragma code_seg(".text$00948321")
void cClass3C1CF59E::FadeCallback(cClass3C1CF59E *owner)
{
	owner->FadeStep();
}

#pragma code_seg(".text$0094832A")
bool cClass3C1CF59E::FadeTo(uint32_t time, int32_t newVolume, bool stopAfter)
{
	cRZCriticalSectionHolder lock(sLock);
	cRZTimer unused(4);
	bool ok = loaded && started;
	if (!ok)
		return true;
	int32_t step = (newVolume - (int32_t)volume) / 20;
	stopAfterFade = stopAfter;
	fadeTarget = newVolume;
	fadeStep = step;
	if (step == 0)
	{
		SetVolume(newVolume);
		if (stopAfter)
			Stop();
	}
	else if (!fading)
	{
		fader = new cBDDA72DDFader;
		fader->SetCallback(FadeCallback, this);
		fader->SetInterval(100);
		fader->Start((int32_t)time / 20, 0);
		fading = true;
	}
	return true;
}

#pragma code_seg(".text$00948420")
bool cClass3C1CF59E::SetValue24(uint32_t value)
{
	cRZCriticalSectionHolder lock(sLock);
	bool ok = IsStarted() && value24 != value;
	if (!ok)
		return true;
	value24 = value;
	timer->Stop();
	timer->Start();
	value40 = value44 + value3C;
	timer->GetElapsedTime();
	int32_t v = value40;
	FadeTime(v);
	FadeTime(v);
	timer->GetElapsedTime();
	return true;
}

#pragma code_seg(".text$009484A0")
bool cClass3C1CF59E::SetY(uint32_t value)
{
	if (loaded)
	{
		int32_t height = data->height;
		int32_t pos = height * (int32_t)value / 1000;
		if (data->snap)
			pos = pos / (2 * radiusY + 1) * (2 * radiusY + 1) + radiusY;
		if (pos >= height - radiusY)
			pos = height - radiusY - 1;
		if (pos < radiusY)
			pos = radiusY;
		if (pos < 0)
			pos = 0;
		if (pos >= height)
			pos = height - 1;
		y = pos;
		UpdateCounts();
	}
	return true;
}

#pragma code_seg(".text$00948504")
bool cClass3C1CF59E::SetX(uint32_t value)
{
	if (loaded)
	{
		int32_t width = data->width;
		int32_t pos = width * (int32_t)value / 1000;
		if (data->snap)
			pos = pos / (2 * radiusX + 1) * (2 * radiusX + 1) + radiusX;
		if (pos >= width - radiusX)
			pos = width - radiusX - 1;
		if (pos < radiusX)
			pos = radiusX;
		if (pos > width - 1)
			pos = width - 1;
		if (pos < 0)
			pos = 0;
		x = pos;
		UpdateCounts();
	}
	return true;
}

#pragma code_seg(".text$00948568")
void cClass3C1CF59E::SetObject4140(cIGZUnknown *object)
{
	object4140 = object;
}

#pragma code_seg(".text$00948B7F")
cClass5C1CF5A3 *cClass3C1CF59E::GetData(uint32_t)
{
	return data;
}

#pragma code_seg(".text$00948B85")
bool cClass3C1CF59E::IsStarted()
{
	return started;
}

#pragma code_seg(".text$00948B89")
cBDDA72DDCellObj *cClass3C1CF59E::GetCell(int32_t cellX, int32_t cellY, uint32_t)
{
	return cells[cellX][cellY];
}

#pragma code_seg(".text$00948B9B")
bool cClass3C1CF59E::SetFlag40BC(bool flag)
{
	flag40BC = flag;
	return true;
}

#pragma code_seg(".text$00948BAA")
bool cClass3C1CF59E::SetValues40A4(int32_t a, int32_t b)
{
	value40A4 = a;
	value40A8 = b;
	return true;
}

#pragma code_seg(".text$00948BC3")
void cClass3C1CF59E::SetValue408C(uint32_t value)
{
	value408C = value;
}

#pragma code_seg(".text$00948BD0")
void cClass3C1CF59E::SetFlag4090(bool flag)
{
	flag4090 = flag;
}

#pragma code_seg(".text$00948BDD")
void cClass3C1CF59E::SetTriple(const cBDDA72DDTriple &value)
{
	triple = value;
}

#pragma code_seg(".text$00948BFA")
const cBDDA72DDTriple &cClass3C1CF59E::GetTriple()
{
	return triple;
}

#pragma code_seg(".text$00948C11")
bool cClass3C1CF59E::Load(const cIGZString &path, uint32_t)
{
	cRZString copy(path);
	return LoadPath(copy);
}

#pragma code_seg(".text$00948E0B")
bool cClass3C1CF59E::SetDataAndName(cClass5C1CF5A3 *newData, const cRZString &newName)
{
	cRZCriticalSectionHolder lock(sLock);
	data = newData;
	name = newName;
	return Init();
}

#pragma code_seg(".text$00948E4E")
bool cClass3C1CF59E::GetName(cRZString &out)
{
	out = name;
	return true;
}

#pragma code_seg(".text$00947AD9")
bool cClass3C1CF59E::CanStart(cBDDA72DDCellObj *cell)
{
	uint32_t count = 0;
	for (uint32_t row = 0; row < mode40B4 + 1; row++)
		for (uint32_t col = 0; col < mode40B8 + 1; col++)
			if (gridFlags[row][col])
				count++;
	if (count == 0)
		return false;

	uint32_t newRow = lastRow;
	uint32_t newColumn = lastColumn;
	uint32_t pick = random->RandomUint32Uniform(count * 1000);
	bool found = false;
	for (uint32_t row = 0; row < mode40B4 + 1 && !found; row++)
	{
		for (uint32_t col = 0; col < mode40B8 + 1; col++)
		{
			if (gridFlags[row][col] && (row != lastRow || col != lastColumn))
			{
				if (pick < 1000)
				{
					newRow = row;
					newColumn = col;
					found = true;
					break;
				}
				pick -= 1000;
			}
		}
	}
	lastRow = newRow;
	lastColumn = newColumn;
	cell->SetFlag(flag40BC);
	cell->SetRange(value40A4, value40A8);
	cell->SetValues(gridA[newRow][newColumn], gridB[newRow][newColumn], gridC[newRow][newColumn]);
	return true;
}

#pragma code_seg(".text$00948573")
int32_t cClass3C1CF59E::RateCell(int32_t cellX, int32_t cellY, int32_t type)
{
	cBDDA72DDCellData *cellData = data->cells[cellX][cellY];
	cBDDA72DDCellObj *cell = cells[cellX][cellY];
	if (!cellData || cell->IsBlocked() || cell->IsPlaying() || !IsInRange(cellX, cellY))
		return 0;
	if (cellX == value5C && cellY == value60)
		return 0;
	if (cellData->type)
	{
		for (int32_t i = 0; i < data->width; i++)
		{
			for (int32_t j = 0; j < data->height; j++)
			{
				if (cells[i][j] && cells[i][j]->cellData && cellData->type == cells[i][j]->cellData->type)
				{
					if (cells[i][j]->IsPlaying() && !cells[i][j]->flag2D)
						return 0;
				}
			}
		}
	}
	for (std::list<cBDDA72DDPos>::iterator it = cellData->linked.begin(); it != cellData->linked.end(); ++it)
	{
		int32_t px = (*it).x;
		int32_t py = (*it).y;
		if (px < data->width && py < data->height)
		{
			cBDDA72DDCellObj *other = cells[px][py];
			if (other->IsPlaying() && !other->flag2D)
				return 0;
		}
	}
	if (cellData->chance > 20)
		cellData->chance = 20;
	if (cellData->chance < 0)
		cellData->chance = 0;
	if (cellData->chance == 0)
		return 0;
	if (cellData->chance == 20)
	{
		if (type && cellData->type == type)
			return 101;
		return 100;
	}
	if (cellCount == 0)
		cellCount = 10;
	if (type && cellData->type == type)
		return 2;
	int32_t limit = gBDDA72DDChanceTable[cellData->chance] / cellCount;
	return rand() < limit;
}

#pragma code_seg(".text$00947C38")
bool cClass3C1CF59E::LoadFromId(const cBDDA72DDTriple &key)
{
	bool result = false;
	SetTriple(key);
	cResManPtrW3 resMan;
	if (resMan)
	{
		cIGZPersistDBSegment *segment;
		if (resMan->FindDBSegment(key, &segment))
		{
			cIGZPersistDBRecord *record = 0;
			if (segment->OpenRecord(key, &record, 1))
			{
				cIGZPersistDBSerialRecord *serialRecord = 0;
				if (record->QueryInterface(0xC56B8F08, (void **)&serialRecord))
				{
					cGZDBSerialRecordAsIGZFile file(serialRecord);
					data = new cClass5C1CF5A3;
					result = data->Read(file);
					file.Close();
					serialRecord->Release();
				}
				record->Release();
			}
			segment->Release();
			if (result)
				return Init();
		}
	}
	return false;
}

