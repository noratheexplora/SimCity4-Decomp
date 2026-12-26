#include <list>
// cRZString: copy of models/RZString.h with the inline copy constructor (as in 006019F0)
#include <string>
typedef unsigned int uint32_t;

// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }


	virtual ~cRZString() {}
	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

// smart pointer: assignment 0x004F2020, destructor 0x00430310
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : mPtr(0) {}
	~cRZAutoRefCount();
	cRZAutoRefCount &operator=(T *ptr);
	operator T *() const { return mPtr; }
	T *operator->() const { return mPtr; }
	void **AsPPVoid() { return reinterpret_cast<void **>(&mPtr); }
private:
	T *mPtr;
};
class cIGZSndSys
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void DoEvent(bool on, uint32_t id, int a, int b, int c);   // +0x2c
};
class cIGZFrameWork
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **service);   // +0x14
};
cIGZFrameWork *RZGetFrameWork();   // 0x008793EC
// what an advice list entry shows (class name inferred; slots from the calls below)
class cISC4AdviceItem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual uint32_t GetGroup();   // +0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual uint32_t GetType();   // +0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void SetFlag(uint32_t flag, bool on);   // +0x38
};
class cRZMessage2Standard
{
public:
	cRZMessage2Standard();   // 0x009134D6
	void *operator new(size_t size);   // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();    // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetType(uint32_t type);      // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(uint32_t data);     // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetData2(uint32_t data);     // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void SetIGZUnknown(cISC4AdviceItem *item);   // +0x84
	char pad_0x04[0x28];
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool MessageSend(cRZMessage2Standard *message);   // +0x0c
	virtual bool MessagePost(cRZMessage2Standard *message, int flags);   // +0x10
};
extern cIGZMessageServer2 *DAT_00b43ccc;
int __cdecl sscanf(const char *text, const char *format, ...);   // 0x009EF536
// handles the sc4:// links
class cSC4HTMLLinkHandler
{
public:
	cSC4HTMLLinkHandler() : mFlag(false) {}
	bool HandleLink(cRZString *link, uint32_t flags);   // 0x0078D140
private:
	bool mFlag;
};
struct cListEntry
{
	char pad_0x00[0x64];
	bool expanded;            // +0x64
	cISC4AdviceItem *item;    // +0x68
};
struct cGZMessage { uint32_t type; uint32_t data1; cRZString *link; };
class cGZWinBase
{
public:
	virtual void vfn_0x00();
	bool DoMessage(cGZMessage *message);   // 0x0099CCF0
	char pad_0x04[0xd4];
};
class cISC4WinAdviceList
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void RebuildHTML(bool dirty);   // +0x14
};
class cSC4WinAdviceList : public cGZWinBase, public cISC4WinAdviceList
{
public:
	bool DoMessage(cGZMessage *message);
	int pad_0xdc;
	std::list<cListEntry> mEntries;   // +0xe0
};
#pragma code_seg(".text$00793400")
bool cSC4WinAdviceList::DoMessage(cGZMessage *message)
{
	switch (message->type)
	{
	case 0xe4a85d91:   // a link was clicked
	{
		cRZString *link = message->link;
		cRZAutoRefCount<cIGZSndSys> audio;
		cIGZFrameWork *framework = RZGetFrameWork();
		if (framework)
			framework->GetSystemService(0x23cecba0, 0x106077d2, audio.AsPPVoid());
		if (audio)
			audio->DoEvent(true, 0x2a5c322b, 0, 0, 0);
		audio = 0;
		if (link->BeginsWith("sc4://action/toggle?", 0x14))
		{
			cRZString query(*link, 0x14, link->size() - 0x14);
			int index;
			if (sscanf(query.c_str(), "item=%d", &index) == 1)
			{
				std::list<cListEntry>::iterator entry = mEntries.begin();
				std::advance(entry, index);
				entry->expanded = !entry->expanded;
				cRZMessage2Standard *update = new cRZMessage2Standard;
				update->AddRef();
				update->SetType(0x426841a1);
				update->SetData1(entry->item->GetType());
				update->SetData2(entry->item->GetGroup());
				DAT_00b43ccc->MessagePost(update, 0);
				update->Release();
				entry->item->SetFlag(0x20, entry->expanded);
				RebuildHTML(true);
			}
			return false;
		}
		if (link->BeginsWith("sc4://action/close?", 0x13))
		{
			cRZString query(*link, 0x13, link->size() - 0x13);
			int index;
			if (sscanf(query.c_str(), "item=%d", &index) == 1)
			{
				std::list<cListEntry>::iterator entry = mEntries.begin();
				std::advance(entry, index);
				entry->item->SetFlag(8, true);
				cRZMessage2Standard *closed = new cRZMessage2Standard;
				if (closed)
					closed->AddRef();
				closed->SetType(0xca09fa6c);
				closed->SetIGZUnknown(entry->item);
				closed->SetData1(0xca09fa6c);
				DAT_00b43ccc->MessageSend(closed);
				RebuildHTML(true);
				closed->Release();
			}
			return false;
		}
		return !cSC4HTMLLinkHandler().HandleLink(link, 0);
	}
	default:
		return cGZWinBase::DoMessage(message);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
