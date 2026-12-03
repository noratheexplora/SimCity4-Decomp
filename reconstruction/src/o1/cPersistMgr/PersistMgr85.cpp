// flags: o1
// Persist-database manager (inferred name cPersistMgr): a cGZPersistDBSegment
// (+0) that owns a list of directory-enumerated segments and dispatches key
// based requests to the segment registered for a key. The second base (+0x10,
// vtable 0x00AD9894) is the manager interface.
#include <hash_map>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(cGZPersistResourceKey const &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	bool operator==(cGZPersistResourceKey const &other) const;   // 0x00431180

	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct ResourceKeyHash
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};

class cIGZPersistResourceKeyList;
class cIGZPersistResourceKeyFilter;
class cIGZPersistDBRecord;

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
};

typedef std::hash_map<cGZPersistResourceKey, cIGZPersistResource *, ResourceKeyHash> tMap;

// the two path strings (stand-in for the game string class)
struct tStrVp { void *vptr; };
struct tStrBody
{
	char *start;
	char *finish;
	char pad[8];
	bool empty() const { return start == finish; }
};
struct tStr : tStrVp, tStrBody
{
	void Construct();   // 0x00578390
	__forceinline tStr() { Construct(); }
	tStr(const char *s);   // 0x00408480
	~tStr();               // 0x00414250
};

class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Open(bool readable, bool writable) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual bool Flush() = 0;
	virtual void GetPath(cIGZString &out) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual bool Lock() = 0;
	virtual bool Unlock() = 0;
	virtual uint32_t GetSegmentID() const = 0;
	virtual bool SetSegmentID(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list) = 0;
	virtual bool TestForRecord(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool DeleteRecord(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();
protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);
private:
	void *data;
};

class cGZPersistDBSegment : public cIGZPersistDBSegment
{
public:
	cGZPersistDBSegment();   // 0x00976179
	virtual ~cGZPersistDBSegment();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list);

	virtual bool TestForRecord(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize(cGZPersistResourceKey const &key);
	virtual bool OpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out, uint32_t flags);
	virtual bool CreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out);
	virtual bool CloseRecord(cIGZPersistDBRecord *record);
	virtual bool CloseRecord(cIGZPersistDBRecord **recordPtr);
	virtual bool AbortRecord(cIGZPersistDBRecord *record);
	virtual bool AbortRecord(cIGZPersistDBRecord **recordPtr);
	virtual bool DeleteRecord(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease();

	virtual bool DoTestForRecord(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr) = 0;
	virtual bool DoCloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool DoAbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool DoDeleteRecord(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// stand-ins used by Open (all inferred)
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

struct tKeyList   // key list object (clsid 0x656B8F2D, interface 0x656B8F12)
{
	tKeyList();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void s3(); virtual void s4(); virtual void s5();
	virtual void EraseAll();
	virtual void EnumKeys(void (__cdecl *fn)(const cGZPersistResourceKey &, void *), void *ctx);
	char body[0x40 - 4];
};

// the segment interface
struct tSegIf
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init3(uint32_t a, uint32_t b, uint32_t c);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool Open(bool readable, bool writable);
	virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
	virtual bool SetPath(const tStr *path);
	virtual void s12(); virtual void s13(); virtual void s14();
	virtual bool SetSegmentID(const uint32_t *id);
	virtual void s16(); virtual void s17();
	virtual uint32_t GetResourceKeyList(tKeyList *list, void *filter);
};
struct tSegPrim { virtual void p0(); };
struct tSegObj : tSegPrim, tSegIf   // fallback segment object (0x1C8 bytes)
{
	tSegObj();   // 0x0097212D
	char body[0x1C8 - 8];
};

struct tStrNode
{
	tStrNode *next;
	tStrNode *prev;
	tStr str;
};
struct tAllocTmp { tAllocTmp() {} };
struct tFileList
{
	tFileList(const tAllocTmp &a = tAllocTmp());   // 0x0043AEF0
	~tFileList();                                   // 0x0043AF20
	tStrNode *header;
};
struct tWatcher
{
	tWatcher(const tStr *dir, uint32_t a, uint32_t b, uint32_t c);   // 0x0091BD31
	~tWatcher();                                                       // 0x0091B2F7
	void SetPattern(const tStr *pat, uint32_t a);                      // 0x0091BCD7
	void Enumerate(const tStr *dir, tFileList *out, uint32_t a);       // 0x0091BD88
	char d[0x34];
};
class cPersistMgr;
struct tOpenCtx
{
	tSegIf *obj;
	cPersistMgr *mgr;
};
void __cdecl OpenKeyCallback(const cGZPersistResourceKey &key, void *ctx);   // 0x0097E33B

// the manager interface (+0x10)
class cIPersistMgr : public cIGZUnknown
{
public:
	cIPersistMgr() {}
	virtual cIGZString &SetName(const cIGZString &s) = 0;
	virtual int LoadWith(uint32_t a, uint32_t b) = 0;
	virtual uint32_t SumSegments2(uint32_t a, uint32_t b) = 0;
	virtual bool GetSeg(const cGZPersistResourceKey &k, cIGZPersistResource **out) = 0;
	virtual int Count() = 0;
	virtual uint32_t At(uint32_t i) = 0;
	virtual void Register(const cGZPersistResourceKey &k, cIGZPersistResource *r) = 0;
	virtual void Unregister(const cGZPersistResourceKey &k, uint32_t unused) = 0;
};


class cPersistMgr : public cGZPersistDBSegment, public cIPersistMgr
{
public:
	cPersistMgr();      // 0x0097EB25
	virtual ~cPersistMgr();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &path);
	virtual uint32_t GetSegmentID() const;
	virtual bool SetSegmentID(uint32_t const &id);
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);

	virtual bool DoTestForRecord(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr);
	virtual bool DoCloseRecord(cIGZPersistDBRecord *record);
	virtual bool DoAbortRecord(cIGZPersistDBRecord *record);
	virtual bool DoDeleteRecord(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual cIGZString &SetName(const cIGZString &s);
	virtual int LoadWith(uint32_t a, uint32_t b);
	virtual uint32_t SumSegments2(uint32_t a, uint32_t b);
	virtual bool GetSeg(const cGZPersistResourceKey &k, cIGZPersistResource **out);
	virtual int Count();
	virtual uint32_t At(uint32_t i);
	virtual void Register(const cGZPersistResourceKey &k, cIGZPersistResource *r);
	virtual void Unregister(const cGZPersistResourceKey &k, uint32_t unused);

private:
	bool flag14;            // +0x14
	uint32_t segmentId;     // +0x18
	tStr path;              // +0x1C
	tStr pattern;           // +0x30
	bool open;              // +0x44
	std::vector<tSegIf *> segs;   // +0x48
	tMap map;               // +0x54
};

#pragma code_seg(".text$0097EB25")
cPersistMgr::cPersistMgr() : flag14(false), segmentId(0), pattern("*.dat"), open(false)
{
}

#pragma code_seg(".text$0097E856")
cPersistMgr::~cPersistMgr()
{
}
#pragma code_seg(".text$0097E894")
uint32_t cPersistMgr::AddRef()
{
	return cGZPersistDBSegment::AddRef();
}

#pragma code_seg(".text$0097E899")
uint32_t cPersistMgr::Release()
{
	return cGZPersistDBSegment::Release();
}

#pragma code_seg(".text$0097E8B4")
bool cPersistMgr::SetPath(cIGZString const &p)
{
	if (!open)
	{
		((cIGZString &)path).operator=(p);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0097E8DD")
cIGZString &cPersistMgr::SetName(const cIGZString &s)
{
	return ((cIGZString &)pattern).operator=(s);
}

#pragma code_seg(".text$0097E912")
void cPersistMgr::Register(const cGZPersistResourceKey &k, cIGZPersistResource *r)
{
	if (r)
		map[k] = r;
}

#pragma code_seg(".text$0097E59C")
void cPersistMgr::Unregister(const cGZPersistResourceKey &k, uint32_t unused)
{
	map.erase(k);
}

#pragma code_seg(".text$0097E92D")
bool cPersistMgr::Open(bool readable, bool writable)
{
	bool result = false;
	if (readable && !writable && !path.empty())
	{
		cIGZCOM *com = GZCOM();
		tKeyList *keys = 0;
		if (com)
		{
			if (!com->GetClassObject(0x656B8F2D, 0x656B8F12, (void **)&keys))
				return false;
		}
		else
		{
			keys = new tKeyList;
			keys->AddRef();
		}
		tOpenCtx ctx;
		ctx.mgr = this;
		tWatcher watcher(&path, 0, 0, 0);
		tFileList files;
		watcher.SetPattern(&pattern, 0);
		watcher.Enumerate(&path, &files, 1);
		tStrNode *end = files.header;
		tStrNode *node = end->next;
		if (node != end)
		{
			do
			{
				tSegIf *obj = 0;
				tStr *nm = &node->str;
				if (com)
				{
					if (!com->GetClassObject(0x086D4A89, 0x656B8F0C, (void **)&obj))
						return false;
				}
				else
				{
					obj = new tSegObj;
					obj->AddRef();
				}
				obj->SetPath(nm);
				obj->SetSegmentID(&segmentId);
				if (obj->Init())
				{
					if (obj->Open(true, false))
					{
						obj->AddRef();
						segs.push_back(obj);
						keys->EraseAll();
						obj->GetResourceKeyList(keys, 0);
						ctx.obj = obj;
						keys->EnumKeys(OpenKeyCallback, &ctx);
						result = true;
					}
				}
				obj->Release();
				node = node->next;
			} while (node != end);
		}
		keys->Release();
		open = result;
	}
	return result;
}
#pragma code_seg()
