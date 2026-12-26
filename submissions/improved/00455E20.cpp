// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <list>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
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
#include "cRZAutoRefCount.h"

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);    // +0x10
};
struct cAllocatorServiceHolder
{
	cIGZAllocatorService *service;
	cAllocatorServiceHolder() : service(0) {}
	~cAllocatorServiceHolder();   // 0x00411870
};
extern cIGZAllocatorService *gListAllocator;   // 0x00B207E0

// Node allocator of the game's lists.
template <class T> class cListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cListAllocator<U> other; };
	cListAllocator() {}
	cListAllocator(const cListAllocator &) {}
	template <class U> cListAllocator(const cListAllocator<U> &) {}
	static cIGZAllocatorService *Service()
	{
		if (gListAllocator == 0)
		{
			cAllocatorServiceHolder holder;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			gListAllocator = holder.service;
		}
		return gListAllocator;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cListAllocator<T> &, const cListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cListAllocator<T> &, const cListAllocator<U> &) { return false; }

// Guards for the time of the save.
class cBtnGuard
{
public:
	cBtnGuard(int cursor);   // 0x00891D9A
	~cBtnGuard();            // 0x00891DCA
private:
	bool entered;
};
class cSC4AutoFlushInputMessageQueue
{
public:
	cSC4AutoFlushInputMessageQueue(int milliseconds);   // 0x005F8630
	~cSC4AutoFlushInputMessageQueue();                  // 0x005F90D0
private:
	char pad_0x00[0x20];
};
class cSC4AutoGamePause
{
public:
	cSC4AutoGamePause(bool option0, bool option1, bool option2, bool option3);   // 0x005F9320
	~cSC4AutoGamePause();                                                       // 0x005F9360
private:
	char pad_0x00[4];
};
class cSC4AutoDisableAppSwitching
{
public:
	cSC4AutoDisableAppSwitching();    // 0x005F88A0
	~cSC4AutoDisableAppSwitching();   // 0x005F88C0
};

class cFileVersionInfo
{
public:
	cFileVersionInfo();               // 0x008915C1
	~cFileVersionInfo();              // 0x008915EC
	int GetVersionPart(int index);    // 0x008916AB
private:
	char pad_0x00[0x24];
};
class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);                                // 0x00919E96
	static bool DeleteFileByName(const cIGZString &path);                          // 0x0091A1A6
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);      // 0x0091A225
	static bool MakeTempPathName(cIGZString &name, const cIGZString *suffix);      // 0x0091A497
};
bool operator!=(const cRZString &left, const cRZString &right);                   // 0x00454BB0

class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual bool Init();                              // +0x10
	virtual bool Shutdown();                          // +0x14
	virtual bool Open(bool openRead, bool openWrite);   // +0x18
	virtual void vfn_0x1C();
	virtual bool Close();                             // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetPath(const cIGZString &path);     // +0x2C
};
class cSC4DBSegment
{
public:
	cSC4DBSegment();   // 0x005D3740
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool SaveClassObjects();                                // +0x28
private:
	char pad_0x004[0x1DC - 4];
};
class cIGZOStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual bool SetUint32(uint32_t value);   // +0x24
};
class cSC4AutoSaveStream
{
public:
	cSC4AutoSaveStream(cIGZPersistDBSegment *segment, uint32_t type, uint32_t group, uint32_t instance, int version);   // 0x005D9F00
	~cSC4AutoSaveStream();                                                                                            // 0x005D9D50
	uint32_t field_0x00;
	uint32_t field_0x04;
	cIGZOStream *stream;   // +0x08
	uint16_t field_0x0C;
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);           // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetVoid1(void *data);             // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void SetVoid2(void *data);             // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void SetVoid3(void *data);             // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetData4(uint32_t data);          // +0x68
private:
	char pad_0x04[0x2C - 4];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message);   // +0x0C
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC

class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZString *GetCitySerialNumber();                       // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetCitySaveFilePath(cRZString &path);         // +0x28
	virtual void SetCitySaveFilePath(const cRZString &path);   // +0x2C
	virtual void GetCityName(cRZString &directory);       // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void SetCityNameChanged(bool modified);                   // +0x3C
};
class cISC4RegionalCity : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool GetCitySaveFilePath(cRZString &path);   // +0x7C
};
typedef std::list<cRZAutoRefCount<cISC4RegionalCity>, cListAllocator<cRZAutoRefCount<cISC4RegionalCity> > > RegionalCityList;
class cISC4NeighborsSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void GetAdjacentCities(RegionalCityList &cities, bool option);   // +0x50
};
extern cISC4NeighborsSimulator *gNeighborsSimulator;   // 0x00B43D8C

void SC4CreateCitySavePath(const cRZString &directory, cIGZString *cityName, cRZString &path);   // 0x005DC790
void SC4SaveFileVersion(cIGZPersistDBSegment *segment);                                          // 0x005DBFA0
void SC4UpdateRegionalCityFile(const cRZString &path, cISC4RegionalCity *city);                  // 0x005DC2E0

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2 *message) = 0; };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(void *window, class cGZMessage &message) = 0; };
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool SaveCity(const cRZString &path, bool fastSave);   // +0x3C
};
class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App
{
public:
	virtual bool SaveCity(const cRZString &path, bool fastSave);
	bool WriteCity(cIGZOStream *stream, cIGZPersistDBSegment *segment);   // 0x004545D0
	void CloseCitySegment();                                              // 0x00454A10
	void OpenCitySegment(const cRZString &path);                          // 0x00454B20
private:
	char pad_0x10[0x5C - 0x10];
	cISC4City *mpCity;   // +0x5C
};

#pragma code_seg(".text$00455E20")
bool cSC4App::SaveCity(const cRZString &path, bool fastSave)
{
	bool saved = false;
	cBtnGuard busyCursor(0xf);
	cSC4AutoFlushInputMessageQueue flushInput(1000);
	cSC4AutoGamePause pause(false, true, true, true);
	cSC4AutoDisableAppSwitching disableAppSwitching;

	if (mpCity)
	{
		cRZString savePath;
		cRZString previousPath;
		cRZString directory;
		cRZString backupPath;
		cRZString tempPath;
		mpCity->GetCityName(directory);
		SC4CreateCitySavePath(directory, mpCity->GetCitySerialNumber(), savePath);
		bool pathChanged = savePath != path;
		mpCity->GetCitySaveFilePath(previousPath);
		mpCity->SetCitySaveFilePath(savePath);

		if (cRZFile::MakeTempPathName(tempPath, 0))
		{
			cRZString *tempName = new cRZString(tempPath);
			tempName->AddRef();
			cRZString *saveName = new cRZString(savePath);
			saveName->AddRef();
			cSC4DBSegment *segmentFile = new cSC4DBSegment;
			cIGZPersistDBSegment *segment = segmentFile->AsIGZPersistDBSegment();
			segment->AddRef();
			if (segment->Init())
			{
				segment->SetPath(tempPath);
				if (segment->Open(false, true))
				{
					cIGZMessageServer2 *server = gMessageServer;
					cRZAutoRefCount<cRZMessage2Standard> beginMessage(new cRZMessage2Standard);
					beginMessage->SetType(0x26c63343);
					beginMessage->SetVoid1(segment);
					beginMessage->SetVoid2(tempName);
					beginMessage->SetVoid3(saveName);
					beginMessage->SetData4(fastSave ? 1 : 0);
					server->MessageSend(beginMessage);

					cRZAutoRefCount<cRZMessage2Standard> saveMessage(new cRZMessage2Standard);
					saveMessage->SetType(0x26c63346);
					saveMessage->SetVoid1(segment);
					saveMessage->SetVoid2(tempName);
					saveMessage->SetVoid3(saveName);
					saveMessage->SetData4(fastSave ? 1 : 0);
					server->MessageSend(saveMessage);

					SC4SaveFileVersion(segment);
					{
						cSC4AutoSaveStream versionStream(segment, 0x0b7d45e0, 0x0b7d45e1, 0x0b7d45e2, 3);
						cFileVersionInfo versionInfo;
						uint32_t version[4];
						version[0] = versionInfo.GetVersionPart(0);
						version[1] = versionInfo.GetVersionPart(1);
						version[2] = versionInfo.GetVersionPart(2);
						version[3] = versionInfo.GetVersionPart(3);
						versionStream.stream->SetUint32(version[0]);
						versionStream.stream->SetUint32(version[1]);
						versionStream.stream->SetUint32(version[2]);
						versionStream.stream->SetUint32(version[3]);
					}
					{
						cSC4AutoSaveStream cityStream(segment, 0x49dd6f4c, 0x49dd6f4e, 1, 1);
						if (WriteCity(cityStream.stream, segment))
						{
							cRZAutoRefCount<cRZMessage2Standard> writtenMessage(new cRZMessage2Standard);
							writtenMessage->SetType(0x26c63344);
							writtenMessage->SetVoid1(segment);
							writtenMessage->SetVoid2(tempName);
							writtenMessage->SetVoid3(saveName);
							writtenMessage->SetData4(fastSave ? 1 : 0);
							server->MessageSend(writtenMessage);

							cRZAutoRefCount<cRZMessage2Standard> endMessage(new cRZMessage2Standard);
							endMessage->SetType(0x26c63345);
							endMessage->SetVoid2(tempName);
							endMessage->SetVoid3(saveName);
							endMessage->SetData4(fastSave ? 1 : 0);
							server->MessageSend(endMessage);
							saved = true;
						}
					}
					if (saved)
						saved = segmentFile->SaveClassObjects();
					segment->Close();
				}
				segment->Shutdown();
			}
			segment->Release();
			tempName->Release();
			saveName->Release();
		}

		CloseCitySegment();
		if (saved)
		{
			mpCity->SetCityNameChanged(false);
			if (cRZFile::FileExists(savePath))
			{
				backupPath = savePath;
				backupPath += '_';
				if (cRZFile::FileExists(backupPath) && !cRZFile::DeleteFileByName(backupPath))
					saved = false;
				else if (!cRZFile::Rename(savePath, backupPath))
					saved = false;
			}
			if (saved)
			{
				if (cRZFile::Rename(tempPath, savePath))
				{
					if (!backupPath.empty())
						cRZFile::DeleteFileByName(backupPath);
				}
				else
				{
					cRZFile::DeleteFileByName(tempPath);
					if (!backupPath.empty())
						cRZFile::Rename(backupPath, savePath);
					saved = false;
				}
				if (pathChanged && cRZFile::FileExists(path))
					cRZFile::DeleteFileByName(path);
			}
		}
		if (!tempPath.empty())
			cRZFile::DeleteFileByName(tempPath);
		if (saved)
			mpCity->SetCitySaveFilePath(savePath);
		else
			mpCity->SetCitySaveFilePath(previousPath);
		cRZString currentPath;
		mpCity->GetCitySaveFilePath(currentPath);
		OpenCitySegment(currentPath);
	}
	if (saved)
	{
		RegionalCityList cities;
		gNeighborsSimulator->GetAdjacentCities(cities, true);
		for (RegionalCityList::iterator it = cities.begin(); it != cities.end(); ++it)
		{
			cISC4RegionalCity *city = *it;
			cRZString cityPath;
			city->GetCitySaveFilePath(cityPath);
			if (!cityPath.empty())
				SC4UpdateRegionalCityFile(cityPath, city);
		}
	}
	return saved;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00455E20
