#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// codegen-only: include/cIGZString.h with novtable on both interfaces (the
// binary stores only the cRZString table in its inline constructors)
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

// (the shared cRZString.h with an inline default constructor, which this function expands)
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

struct cRZPathParts {
    cRZPathParts(const cRZString& path);
    ~cRZPathParts();
    const cRZString& GetExtension();
    cRZString GetDriveAndDirectory();
    cRZString drive, directory, name, extension, full;
};
struct cRZFile { static bool Rename(const cIGZString& from, const cIGZString& to); };
struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
struct cISCResourceNamer : cIGZUnknown {
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool GetFileName(const cGZPersistResourceKey& key, cIGZString& name);   // +0x48
};
struct cIGZPersistResourceManager : cIGZUnknown {
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool GetResource(const cGZPersistResourceKey& key, unsigned iid, void** out, int a, int b);   // +0x18
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual bool SaveResource(const cGZPersistResourceKey& key, cIGZUnknown* db);   // +0x30
    virtual void vfn_0x34();
    virtual bool TestForKey(const cGZPersistResourceKey& key);   // +0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual bool GetDBSegmentForGroup(unsigned group, cIGZUnknown** out);   // +0x7c
    virtual bool GetDBSegmentForKey(const cGZPersistResourceKey& key, cIGZUnknown** out);   // +0x80
};
extern cIGZPersistResourceManager* DAT_00b43ca8;
struct cIGZWin : cIGZUnknown {
    virtual cIGZWin* DoMessage();   // +0xc
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual int GetW();   // +0xa4
    virtual int GetH();   // +0xa8
};
struct cIGZWinMgr : cIGZUnknown {
    virtual cIGZWin* GetMainWindow();   // +0xc
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual int DoModalWin(cIGZUnknown* dlg);   // +0xa4
};
class cSCResKeyInputView : public cIGZUnknown {
public:
    cSCResKeyInputView(const cGZPersistResourceKey& key);
    virtual bool QueryInterface(uint32_t iid, void **out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void Shutdown();   // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual bool SetArea(int x, int y, int w, int h);   // +0xdc
    virtual void GZWinMoveTo(int x, int y);             // +0xe0
    void* operator new(unsigned size);
    char pad_0x4[0xec - 0x4];
    cGZPersistResourceKey mKey;   // +0xec
    cRZString mName;              // +0xf8
    char pad_0x10c[0xc];

};
struct cIGZWinProc_ {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cIGZWinMgr* GetWinMgr();   // +0x18
};
struct cSCResourceViewBase_ { virtual void vfn_0x0(); };
struct tCatalogEntry { unsigned type, group; char pad_0x8[0x18]; };
class cSCResourceCatalogView : public cSCResourceViewBase_, public cIGZWinProc_ {
public:
    bool addResource();
    void UpdateKeyList(cGZPersistResourceKey* key);
    char pad_0x8[0xf4 - 0x8];
    unsigned mIndex;                       // +0xf4
    char pad_0xf8[8];
    std::vector<tCatalogEntry> mEntries;   // +0x100
};
#pragma code_seg(".text$00685D70")
bool cSCResourceCatalogView::addResource()
{
    cIGZPersistResourceManager* rm = DAT_00b43ca8;
    cGZPersistResourceKey key;
    if (mIndex >= mEntries.size())
        return false;
    key.group = mEntries[mIndex].group;
    key.type = mEntries[mIndex].type;
    key.instance = 1;
    cRZString name;
    cRZString fileName;
    bool ok;
    cSCResKeyInputView* dlg = new cSCResKeyInputView(key);
    dlg->AddRef();
    dlg->SetArea(0, 0, 0xe6, 0xc8);
    dlg->GZWinMoveTo((GetWinMgr()->GetMainWindow()->GetW() - 0xe6) / 2, (GetWinMgr()->GetMainWindow()->GetH() - 0xc8) / 2);
    if (GetWinMgr()->DoModalWin(dlg)) {
        ok = false;
    } else {
        key.type = dlg->mKey.type;
        key.group = dlg->mKey.group;
        key.instance = dlg->mKey.instance;
        static_cast<cIGZString &>(name) = dlg->mName;
        ok = true;
    }
    dlg->Shutdown();
    dlg->Release();
    ok = ok && !rm->TestForKey(key);
    if (!ok)
        return false;
    cIGZUnknown* res;
    ok = rm->GetResource(key, 0x456b8f1d, (void**)&res, 0, 0);
    if (ok) {
        cIGZUnknown* segment;
        if (!rm->GetDBSegmentForGroup(key.group, &segment)) {
            ok = false;
        } else {
            ok = rm->SaveResource(key, segment);
            if (rm->GetDBSegmentForKey(key, &segment)) {
                cISCResourceNamer* namer;
                if (segment->QueryInterface(0x856c8cf7, (void**)&namer)) {
                    namer->GetFileName(key, fileName);
                    namer->Release();
                }
                segment->Release();
            }
            segment->Release();
        }
        res->Release();
        if (ok) {
            cRZPathParts parts(fileName);
            cRZString newPath(parts.GetDriveAndDirectory());
            newPath += name;
            newPath += parts.GetExtension();
            cRZFile::Rename(fileName, newPath);
            UpdateKeyList(&key);
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
