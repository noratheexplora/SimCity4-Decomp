// cSCResManager: adds one input file or directory to the list and opens it if asked (0x00681DA0).
#include <vector>
#include <map>
#include <string>

typedef unsigned int uint32_t;

// codegen-only: novtable on both interfaces, plain forms tested, each alone: the string constructor then also stores
// the interface's vtable pointer; the out-of-line copy at 0x408480 stores only cRZString's.
class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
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

// Smart pointer that keeps a reference while it holds an object.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : mObject(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : mObject(other.mObject)
	{
		if (mObject)
			mObject->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (mObject)
			mObject->Release();
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other);       // 0x0054DB10
	// for GetClassObject(): releases the current object first
	void **AsPPVoid()
	{
		if (mObject)
		{
			T *old = mObject;
			mObject = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&mObject);
	}
	T *operator->() const { return mObject; }
	operator T *() const { return mObject; }

private:
	T *mObject;
};

class cIGZCOM
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t classID, uint32_t interfaceID, void **object);   // +0x0C
};
cIGZCOM *RZGetCOM();   // 0x0090DDF1

struct cInputListener
{
	int pad_0x00[4];
};
class cIGZDirectoryScanner
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual bool Init();                                            // +0x10
	virtual void vfn_0x14();
	virtual bool Start();                                           // +0x18
	virtual void vfn_0x1c();
	virtual void SetListener(cInputListener &listener);             // +0x20
	virtual void vfn_0x24();
	virtual void SetPath(const cIGZString &path, uint32_t flags, bool recursive);   // +0x28
};

struct cInputPath
{
	cInputPath();                          // 0x00680BE0
	cInputPath(const cInputPath &other);   // 0x00680D20
	cRZString directory;
	cRZString path;
	bool searchSubdirectories;             // +0x28
};
void FindParentDirectory(const char *path, std::string &directory);   // 0x00680E30

class cSCResManager
{
public:
	void AddInputFilePath(const char *path, unsigned char flags);

	int pad_0x00;
	cInputListener mListener;                 // +0x04
	std::vector<cInputPath> mInputPaths;      // +0x14
	int pad_0x20[5];
	bool mChanged;                            // +0x34
	std::map<cRZString, cRZAutoRefCount<cIGZDirectoryScanner> > mScanners;   // +0x38
};

#pragma code_seg(".text$00681DA0")
void cSCResManager::AddInputFilePath(const char *path, unsigned char flags)
{
	cInputPath input;
	input.path = cRZString(path);
	input.searchSubdirectories = (flags & 1) != 0;
	FindParentDirectory(path, input.directory);
	mInputPaths.push_back(input);
	if ((flags & 2) && mScanners.find(input.directory) == mScanners.end())
	{
		cRZAutoRefCount<cIGZDirectoryScanner> scanner;
		RZGetCOM()->GetClassObject(0xe953da68, 0xe953da64, scanner.AsPPVoid());
		if (scanner)
		{
			scanner->Init();
			scanner->SetListener(mListener);
			scanner->SetPath(input.directory, 0x18, true);
			scanner->Start();
			mScanners[input.directory] = scanner;
		}
	}
	mChanged = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
