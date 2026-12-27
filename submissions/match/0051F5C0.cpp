// codegen-only (tested in this source: without either one the copy of the name stores the interface's vtable too): novtable on cIGZUnknown and cIGZString
#define GZ_UNKNOWN_NOVTABLE __declspec(novtable)
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
	cRZString();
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
#include "cRZAutoRefCount.h"
#include <list>
#include <vector>
#include <hash_map>
// codegen-only (tested in this source: without it the copy is a memmove call): the original copies char ranges between strings
// byte by byte (the same specialisation as in 00520DF0 and the integrated 0051FDC0)
namespace std { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// the game's Lua interface (slots of vtable 0x00AC4148, the one of cSCLua that answers 0xEA10C4A2)
class cISCLua : public cIGZUnknown
{
public:
	virtual bool Open(long libraries) = 0;
	virtual bool Close() = 0;
	virtual void *AsIGZLua5() = 0;
	virtual int32_t GetTop() = 0;                        // +0x18
	virtual void SetTop(long index) = 0;
	virtual void PushValue(long index) = 0;
	virtual void Remove(long index) = 0;
	virtual void Insert(long index) = 0;
	virtual void Pop(long count) = 0;                    // +0x2C
	virtual long Type(long index) = 0;
	virtual const char *TypeName(long type) = 0;
	virtual bool IsNumber(long index) = 0;
	virtual bool IsString(long index) = 0;
	virtual bool IsCFunction(long index) = 0;
	virtual long Tag(long index) = 0;
	virtual bool IsBoolean(long index) = 0;
	virtual bool Equal(long index1, long index2) = 0;
	virtual bool LessThan(long index1, long index2) = 0;
	virtual uint32_t ToUint32(long index) = 0;
	virtual int32_t ToSint32(long index) = 0;
	virtual double ToNumber(long index) = 0;
	virtual const char *ToString(long index) = 0;
	virtual long Strlen(long index) = 0;
	virtual void *ToCFunction(long index) = 0;
	virtual void *ToUserData(long index) = 0;
	virtual void *ToUserTag(long index) = 0;             // +0x70
	virtual bool ToBoolean(long index) = 0;
	virtual void PushNil() = 0;                          // +0x78
	virtual void PushNumber(double number) = 0;
	virtual void PushLString(const char *text, long length) = 0;
	virtual void PushString(const char *text) = 0;       // +0x84
	virtual void PushCClosure(void *function, long count) = 0;
	virtual void PushUserTag(void *data, long tag) = 0;
	virtual void PushBoolean(bool value) = 0;
	virtual void GetGlobal(const char *name) = 0;
	virtual void GetTable(long index) = 0;
	virtual void RawGet(long index) = 0;
	virtual void RawGetI(long index, long n) = 0;
	virtual void GetGlobals() = 0;
	virtual void GetTagMethod(long tag, const char *event) = 0;
	virtual void GetRef(long reference) = 0;             // +0xAC
	virtual void NewTable() = 0;
	virtual void SetGlobal(const char *name) = 0;
	virtual void SetTable(long index) = 0;
	virtual void RawSet(long index) = 0;                 // +0xBC
	virtual void RawSetI(long index, long n) = 0;
	virtual void SetTagMethod(long tag, const char *event) = 0;
	virtual long Ref(long lock) = 0;
	virtual long CallProtected(long arguments, long results) = 0;
	virtual void RawCall(long arguments, long results) = 0;
	virtual long DoFile(const char *name) = 0;
	virtual long DoString(const char *text) = 0;
	virtual long DoBuffer(const char *buffer, long size, const char *name) = 0;
	virtual long GetGCCount() = 0;
	virtual long GetGCThreshold() = 0;
	virtual void SetGCThreshold(long threshold) = 0;
	virtual long NewTag() = 0;
	virtual long CopyTagMethods(long tagTo, long tagFrom) = 0;
	virtual void SetTag(long tag) = 0;
	virtual void Unref(long reference) = 0;              // +0xF8
	virtual long Next(long index) = 0;
	virtual long GetN(long index) = 0;
	virtual void Error(const char *text) = 0;
	virtual void Concat(long count) = 0;
	virtual void *NewUserData(long size) = 0;
	virtual void Register(void *function, const char *name) = 0;
	virtual void PushUserData(void *data, long tag) = 0;
	virtual long CloneTag(long tag) = 0;
	virtual bool IsFunction(long index) = 0;
	virtual bool IsTable(long index) = 0;                // +0x120
	virtual bool IsUserData(long index) = 0;
	virtual bool IsNil(long index) = 0;                  // +0x128
};
bool PushField(cISCLua *thread, const char *name, int index);                       // 0x5FB6A0
extern const char *gGroupHandleKey;                                                        // 0xB09A44, "__group_handle"
struct OccupantGroup
{
	char pad_0x00[0x0c];
	OccupantGroup *parent;               // +0x0C
	uint32_t groupID;                    // +0x10
	char pad_0x14[0x38];
	short tableReference;                // +0x4C
	short parentReference;               // +0x4E
	std::list<uint32_t> memberIDs;       // +0x50
	std::list<cRZString> memberNames;    // +0x54
};
typedef std::hash_map<std::string, OccupantGroup *> GroupMap;
class cSC4AutomataScriptSystem
{
public:
	virtual void vfn_0x00();
	bool LinkOccupantGroups();
	char pad_0x04[0x14];
	cRZAutoRefCount<cISCLua> mLua;             // +0x18
	char pad_0x1c[0x30];
	GroupMap groups;                                     // +0x4C
};
// codegen-only (tested in this source, 130 rows with the body visible): only the declaration of the hash table's find, 0x51C9F0.
// With the body cl keeps the fields of the key string in registers and does not rebuild its vptr and reference count in each pass.
namespace std { typedef pair<const string, OccupantGroup *> GV;
template <> _Hashtable_node<GV> *hashtable<GV, string, hash<string>, _Select1st<GV>, equal_to<string>, allocator<GV> >::_M_find(const string &) const; }
#pragma code_seg(".text$0051F5C0")
// Resolves what the imported groups refer to by name: the parent group from its Lua table, then the members by their names.
bool cSC4AutomataScriptSystem::LinkOccupantGroups()
{
	GroupMap::iterator it;
	for (it = groups.begin(); it != groups.end(); ++it)
	{
		OccupantGroup *group = it->second;
		if (group->parentReference != -2)
		{
			mLua->GetRef(group->parentReference);
			if (!mLua->IsNil(-1))
			{
				short table = mLua->GetTop();
				if (mLua->IsTable(table) && PushField(mLua, gGroupHandleKey, table))
				{
					group->parent = static_cast<OccupantGroup *>(mLua->ToUserTag(-1));
					mLua->Pop(1);
				}
				mLua->Pop(1);
			}
			mLua->Unref(group->parentReference);
			group->parentReference = -2;
		}
	}
	for (it = groups.begin(); it != groups.end(); ++it)
	{
		OccupantGroup *group = it->second;
		if (group->tableReference != -2)
		{
			mLua->GetRef(group->tableReference);
			if (!mLua->IsNil(-1))
			{
				short table = mLua->GetTop();
				if (mLua->IsTable(table))
				{
					mLua->PushString(gGroupHandleKey);
					mLua->PushNil();
					mLua->RawSet(table);
				}
				mLua->Pop(1);
			}
			mLua->Unref(group->tableReference);
			group->tableReference = -2;
		}
	}
	for (it = groups.begin(); it != groups.end(); ++it)
	{
		OccupantGroup *group = it->second;
		if (!group->memberNames.empty())
		{
			// All three iterators of this function are declared first and assigned later (`found` with an initialiser: 52 rows).
			// With the initialiser in the for line cl moves the zero stores of memberName behind the loads of its source.
			std::list<cRZString>::iterator name;
			for (name = group->memberNames.begin(); name != group->memberNames.end(); ++name)
			{
				cRZString memberName(*name);
				GroupMap::iterator found;
				found = groups.find(memberName);
				if (found != groups.end())
				{
					OccupantGroup *member = found->second;
					if (member)
					{
						uint32_t id = member->groupID;
						if (id)
							group->memberIDs.push_back(id);
					}
				}
			}
		}
		group->memberNames.clear();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
