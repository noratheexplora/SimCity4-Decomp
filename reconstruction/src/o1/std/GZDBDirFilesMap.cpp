// flags: o1
// std::map internals of cGZDBSegmentDirectoryFiles: the open-record map
// (+0x58, key = resource key, value = file name + list of open records) and
// the type-to-extension multimap (+0x4C).
#include "gzcom.h"
#include <string>
#include <map>
#include <list>
#include "cIGZString.h"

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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

class tRecObj;

struct tKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	tKey() {}
	tKey(const tKey &o) : type(o.type), group(o.group), instance(o.instance) {}
	bool operator<(const tKey &o) const;   // 0x00662810
};

struct tRecData
{
	cRZString name;
	std::list<tRecObj *> records;
};

typedef std::map<tKey, tRecData> tRecMap;
typedef std::multimap<uint32_t, cRZString> tExtMapT;

template class std::map<tKey, tRecData>;
template class std::multimap<uint32_t, cRZString>;

struct tNameTmp
{
	void *vptr;
	std::string s;
	uint32_t ref;
	tNameTmp(const cIGZString &src);   // 0x0040AE00
};

// the type-to-extension map object (vtable 0x00AD92CC): refcount +4, tree +8
struct tExtOwner
{
	void *vptr;
	uint32_t refCount;
	tExtMapT map;
	bool Add(uint32_t typeId, const cIGZString &extension);
};

#pragma code_seg(".text$0097B612")
bool tExtOwner::Add(uint32_t typeId, const cIGZString &extension)
{
	tNameTmp name(extension);
	std::pair<const uint32_t, cRZString> entry(typeId, *reinterpret_cast<cRZString *>(&name));
	tExtMapT::iterator it = map.insert(entry);
	return it != map.end();
}

#pragma code_seg()

// @place 00979A01 ??0?$_Rb_tree_base@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@V?$allocator@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@2@@_STL@@QAE@ABV?$allocator@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@1@@Z
// @place 00979A17 ?_M_lower_bound@?$_Rb_tree@UtKey@@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@U?$_Select1st@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@3@U?$less@UtKey@@@3@V?$allocator@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@3@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@2@ABUtKey@@@Z
// @place 0097A68D ??_G?$pair@$$CBUtKey@@UtRecData@@@_STL@@QAEPAXI@Z
// @place 0097AC18 ??0?$pair@$$CBUtKey@@UtRecData@@@_STL@@QAE@ABU01@@Z
// @place 0097AC41 ??0?$pair@$$CBUtKey@@UtRecData@@@_STL@@QAE@ABUtKey@@ABUtRecData@@@Z
// @place 0097AE7D ?_M_create_node@?$_Rb_tree@UtKey@@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@U?$_Select1st@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@3@U?$less@UtKey@@@3@V?$allocator@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@3@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@2@ABU?$pair@$$CBUtKey@@UtRecData@@@2@@Z
// @place 0097B33C ?_M_insert@?$_Rb_tree@UtKey@@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@U?$_Select1st@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@3@U?$less@UtKey@@@3@V?$allocator@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUtKey@@UtRecData@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBUtKey@@UtRecData@@@2@0@Z
// @place 00979E59 ??0tRecData@@QAE@XZ
