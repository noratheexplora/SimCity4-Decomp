#define GZ_UNKNOWN_NOVTABLE
#include <new>
#include <string.h>
#include <string>
#include <vector>
#include <list>
#include <map>
#include "gzcom.h"

// codegen-only: copy of cIGZString.h / cRZString.h with novtable and an inline default constructor, because the
// original expands that constructor and stores only the cRZString vptr; plain headers tested (3253 B, rel 0.057).
class __declspec(novtable) cIGZString : public cIGZUnknown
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    cRZAutoRefCount(T *source) : pointer(source) { if (pointer) pointer->AddRef(); }
    cRZAutoRefCount(const cRZAutoRefCount &other) : pointer(other.pointer) { if (pointer) pointer->AddRef(); }
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    cRZAutoRefCount &operator=(T *source)
    {
        if (source != pointer)
        {
            T *old = pointer;
            if (source)
                source->AddRef();
            pointer = source;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *operator->() const { return pointer; }
    operator T *() const { return pointer; }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *pointer;
};
class cIGZIStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool GetSint8(char &value);   // +0x10
	virtual bool GetUint8(uint8_t &value);   // +0x14
	virtual void vfn_0x18();
	virtual bool GetUint16(uint16_t &value);   // +0x1C
	virtual bool GetSint32(int &value);   // +0x20
	virtual bool GetUint32(uint32_t &value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual bool GetFloat32(float &value);   // +0x30
	virtual bool GetFloat64(double &value);   // +0x34
	virtual void vfn_0x38();
	virtual bool GetGZStr(cIGZString &value);   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool GetError();   // +0x48
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(void *stream);   // +0xC
	virtual bool Read(cIGZIStream *stream);   // +0x10
};

class cSC4RegionalConnection : public cIGZUnknown
{
public:
	cSC4RegionalConnection();                      // 0x006D4680
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x40];
};
class cISC4NeighborDeal : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void SetFlag(uint32_t flag, bool on);   // +0x94
};
class cSC4NeighborDeal : public cISC4NeighborDeal, public cIGZSerializable
{
public:
	cSC4NeighborDeal();                            // 0x006CF270
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x08[0x78];
};

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size);   // +0xC
	virtual void Deallocate(void *block);   // +0x10
};
class cIGZFrameWork : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **outPtr);   // +0x14
};
cIGZFrameWork *RZGetFramework();   // 0x008793EC
struct cAllocatorServiceHolder
{
	cIGZAllocatorService *service;
	cAllocatorServiceHolder() : service(0) {}
	~cAllocatorServiceHolder();   // 0x00411870
};
extern cIGZAllocatorService *gConnectionAllocator;
extern cIGZAllocatorService *gDealAllocator;

// Node allocator of the game's lists: one allocator service per element type.
template <class T, cIGZAllocatorService **S> class cListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cListAllocator<U, S> other; };
	cListAllocator() {}
	cListAllocator(const cListAllocator &) {}
	template <class U> cListAllocator(const cListAllocator<U, S> &) {}
	static cIGZAllocatorService *Service()
	{
		if (*S == 0)
		{
			cAllocatorServiceHolder holder;
			cIGZFrameWork *frameWork = RZGetFramework();
			if (frameWork)
				frameWork->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			*S = holder.service;
		}
		return *S;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U, cIGZAllocatorService **S> inline bool operator==(const cListAllocator<T, S> &, const cListAllocator<U, S> &) { return true; }
template <class T, class U, cIGZAllocatorService **S> inline bool operator!=(const cListAllocator<T, S> &, const cListAllocator<U, S> &) { return false; }

struct cCityTrade
{
	uint32_t cityID;
	int field_0x04;
	int field_0x08;
	int cityGUID;
};
struct cPoint3
{
	float x, y, z;
};
typedef std::vector<cPoint3> PointList;

struct cBudgetStats
{
	double field_0x00;
	double field_0x08;
	double field_0x10;
	double field_0x18;
	double field_0x20;
	cBudgetStats() : field_0x00(0.0), field_0x08(0.0), field_0x10(0.0), field_0x18(0.0), field_0x20(0.0) {}
};
typedef std::map<int, cBudgetStats> BudgetStatsMap;

class cSC4TutorialRegistry
{
public:
	int WhichToGUID(int id);   // 0x004B5C20
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual cSC4TutorialRegistry *GetRegistry();   // +0xC4
};
extern cISC4App *gApp;   // 0x00B43C94
// The pointer is read before the argument of the outer call is pushed: an accessor, not a plain read of the global
// (tested: rel 0.007). The matching setter is the function 0x00601C00, which stores the pointer without AddRef.
inline cISC4App *SC4GetApp() { return gApp; }
void ReadGUID(cIGZIStream *stream, int *guid);   // 0x005D9FA0
bool SC4LoadString(cRZString *text, uint32_t group, uint32_t instance, int arg4);
class cIGZLanguageManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetLanguage();   // +0x1C
};
cIGZLanguageManager *RZGetLanguageManager();
class cIGZPersistDBSegment;
class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment *GetSegment();   // +0xC
};
class cIGZDBStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual cIGZPersistDBRecord *GetRecord();   // +0x64
};
bool SC4ReadStringRecord(cIGZPersistDBSegment *segment, uint32_t instance, int language, cRZString *text);

class cSC4RegionalCity
{
public:
	bool Read(cIGZIStream *stream);
private:
	char pad_0x00[0xc];
	int field_0x0c;
	int field_0x10;
	int field_0x14;
	int field_0x18;
	int field_0x1c;
	int field_0x20;
	int field_0x24;
	float field_0x28;
	char field_0x2c;
	int mCityType;                    // +0x30
	std::map<uint32_t, int> field_0x34;
	std::map<uint32_t, int> field_0x40;
	std::map<uint32_t, int> field_0x4c;
	float field_0x58[12];
	std::list<cRZAutoRefCount<cSC4RegionalConnection>, cListAllocator<cRZAutoRefCount<cSC4RegionalConnection>, &gConnectionAllocator> > mConnections;   // +0x88
	std::vector<cCityTrade> mTrades;  // +0x8c
	int mGUID;                        // +0x98
	uint32_t field_0x9c;
	int field_0xa0;
	int field_0xa4;
	int field_0xa8;
	int field_0xac;
	uint32_t field_0xb0;
	char pad_0xb4[0x14];
	cRZString mCityName;              // +0xc8
	cRZString field_0xdc;
	cRZString mMayorName;             // +0xf0
	cRZString field_0x104;
	cRZString field_0x118;
	cRZString field_0x12c;
	float field_0x140;
	float field_0x144;
	float field_0x148;
	cRZString field_0x14c;
	uint8_t mEstablished;             // +0x160
	int mTutorialID;                  // +0x164
	double field_0x168;
	double field_0x170;
	BudgetStatsMap mBudgetStats;      // +0x178
	std::list<cRZAutoRefCount<cISC4NeighborDeal>, cListAllocator<cRZAutoRefCount<cISC4NeighborDeal>, &gDealAllocator> > mDeals;   // +0x184
	int field_0x188;
	std::map<long, PointList> mPointLists;        // +0x18c
};

#pragma code_seg(".text$004AC5B0")
bool cSC4RegionalCity::Read(cIGZIStream *stream)
{
	uint16_t version;
	stream->GetUint16(version);
	if (version > 13)
		return false;
	stream->GetSint32(field_0x0c);
	stream->GetSint32(field_0x10);
	stream->GetSint32(field_0x14);
	stream->GetSint32(field_0x18);
	stream->GetSint32(field_0x1c);
	stream->GetSint32(field_0x20);
	stream->GetSint32(field_0x24);
	if (version >= 11)
	{
		float value;
		stream->GetFloat32(value);
		field_0x28 = value;
	}
	else if (version == 10)
	{
		float percent;
		stream->GetFloat32(percent);
		field_0x28 = percent * 0.01f;
	}
	else
		field_0x28 = 0.5f;
	stream->GetSint8(field_0x2c);
	int cityType = 2;
	if (version >= 13)
	{
		uint8_t storedType;
		stream->GetUint8(storedType);
		cityType = storedType;
	}
	ReadGUID(stream, &mGUID);
	stream->GetUint32(field_0x9c);
	stream->GetSint32(field_0xa0);
	stream->GetSint32(field_0xa4);
	stream->GetSint32(field_0xa8);
	stream->GetSint32(field_0xac);
	stream->GetUint32(field_0xb0);
	stream->GetUint8(mEstablished);
	stream->GetGZStr(mCityName);
	stream->GetGZStr(field_0xdc);
	stream->GetGZStr(mMayorName);
	stream->GetGZStr(field_0x104);
	stream->GetGZStr(field_0x14c);
	stream->GetGZStr(field_0x118);
	stream->GetGZStr(field_0x12c);
	stream->GetFloat32(field_0x140);
	stream->GetFloat32(field_0x144);
	stream->GetFloat32(field_0x148);
	stream->GetSint32(mTutorialID);
	if (mEstablished)
		mCityType = cityType;
	mTutorialID = SC4GetApp()->GetRegistry()->WhichToGUID(mTutorialID);

	uint32_t count34;
	stream->GetUint32(count34);
	if (count34 > 0x20000000)
		return false;
	for (uint32_t i = 0; i < count34; i++)
	{
		uint32_t key;
		int value;
		stream->GetUint32(key);
		stream->GetSint32(value);
		field_0x34[key] = value;
	}
	uint32_t count40;
	stream->GetUint32(count40);
	if (count40 > 0x20000000)
		return false;
	for (uint32_t i = 0; i < count40; i++)
	{
		uint32_t key;
		int value;
		stream->GetUint32(key);
		stream->GetSint32(value);
		field_0x40[key] = value;
	}
	uint32_t count4c;
	stream->GetUint32(count4c);
	if (count4c > 0x20000000)
		return false;
	for (uint32_t i = 0; i < count4c; i++)
	{
		uint32_t key;
		int value;
		stream->GetUint32(key);
		stream->GetSint32(value);
		field_0x4c[key] = value;
	}
	uint32_t floatCount;
	stream->GetUint32(floatCount);
	if (floatCount > 12)
		return false;
	for (uint32_t i = 0; i < floatCount; i++)
		stream->GetFloat32(field_0x58[i]);

	uint32_t index;
	uint32_t connectionCount;
	stream->GetUint32(connectionCount);
	if (connectionCount > 0x100000)
		return false;
	for (index = 0; index < connectionCount; index++)
	{
		cSC4RegionalConnection *connection = new cSC4RegionalConnection();
		mConnections.push_back(cRZAutoRefCount<cSC4RegionalConnection>(connection));
		cRZAutoRefCount<cIGZSerializable> serializable;
		if (connection->QueryInterface(0xe4fda3d4, (void **)&serializable.pointer))
			serializable->Read(stream);
	}

	uint32_t tradeCount;
	stream->GetUint32(tradeCount);
	if (tradeCount > 0x100000)
		return false;
	for (index = 0; index < tradeCount; index++)
	{
		uint32_t cityID;
		stream->GetUint32(cityID);
		cCityTrade trade;
		trade.cityID = cityID;
		stream->GetSint32(trade.field_0x04);
		stream->GetSint32(trade.field_0x08);
		ReadGUID(stream, &trade.cityGUID);
		mTrades.push_back(trade);
	}

	stream->GetFloat64(field_0x168);
	stream->GetFloat64(field_0x170);
	int statsCount;
	stream->GetSint32(statsCount);
	if ((uint32_t)statsCount > 0x100000)
		return false;
	while (statsCount--)
	{
		int key;
		stream->GetSint32(key);
		cBudgetStats &stats = mBudgetStats.insert(BudgetStatsMap::value_type(key, cBudgetStats())).first->second;
		stream->GetFloat64(stats.field_0x00);
		stream->GetFloat64(stats.field_0x08);
		stream->GetFloat64(stats.field_0x18);
		stream->GetFloat64(stats.field_0x10);
		stream->GetFloat64(stats.field_0x20);
	}

	int dealCount;
	stream->GetSint32(dealCount);
	while (dealCount--)
	{
		cRZAutoRefCount<cSC4NeighborDeal> deal(new cSC4NeighborDeal());
		if (deal->Read(stream))
			mDeals.push_back(cRZAutoRefCount<cISC4NeighborDeal>(deal));
		deal->SetFlag(0x80, true);
	}
	stream->GetSint32(dealCount);
	while (dealCount--)
	{
		cRZAutoRefCount<cSC4NeighborDeal> deal(new cSC4NeighborDeal());
		if (deal->Read(stream))
			mDeals.push_back(cRZAutoRefCount<cISC4NeighborDeal>(deal));
		deal->SetFlag(0x80, true);
	}

	if (version >= 12)
	{
		uint32_t listCount;
		stream->GetUint32(listCount);
		while (listCount--)
		{
			uint32_t key;
			uint32_t pointCount;
			stream->GetUint32(key);
			stream->GetUint32(pointCount);
			PointList &points = mPointLists[key];
			while (pointCount--)
			{
				cPoint3 point;
				stream->GetFloat32(point.x);
				stream->GetFloat32(point.y);
				stream->GetFloat32(point.z);
				points.push_back(point);
			}
		}
	}

	if (!mEstablished)
		SC4LoadString(&mCityName, 0x6a231eaa, 0xaa738c4e, 0);
	int language = RZGetLanguageManager()->GetLanguage();
	cIGZDBStream *dbStream;
	{
		cRZAutoRefCount<cIGZDBStream> holder;
		stream->QueryInterface(0x4999a8f5, (void **)&holder.pointer);
		dbStream = holder;   // used after the holder has released it
	}
	cIGZPersistDBSegment *segment;
	if (dbStream)
	{
		cIGZPersistDBRecord *record = dbStream->GetRecord();
		segment = record ? record->GetSegment() : 0;
	}
	else
		segment = 0;
	cRZString text;
	if (SC4ReadStringRecord(segment, 0x6aaee931, language, &text))
		mCityName = text;
	if (SC4ReadStringRecord(segment, 0x6aaee932, language, &text))
		mMayorName = text;
	return !stream->GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
