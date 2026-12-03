// flags: o1
// cGZPersistResourceKeyList (vtable 0x00AADA64): a deque of resource keys.
// Method set as in Scion; the reference count sits at +0x14, after four
// dwords whose use is not known (the constructor zeroes them).
#include <deque>
#include <algorithm>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
	}
	cGZPersistResourceKey &operator=(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
		return *this;
	}
	friend bool operator==(const cGZPersistResourceKey &left, const cGZPersistResourceKey &right)
	{
		return left.type == right.type && left.group == right.group && left.instance == right.instance;
	}

	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResourceKeyList : public cIGZUnknown
{
public:
	typedef void (*tKeyListIterator)(const cGZPersistResourceKey &key, void *context);

	virtual bool Insert(const cGZPersistResourceKey &key) = 0;
	virtual bool Insert(const cIGZPersistResourceKeyList &list) = 0;
	virtual bool Erase(const cGZPersistResourceKey &key) = 0;
	virtual bool EraseAll() = 0;
	virtual void EnumKeys(tKeyListIterator fn, void *context) const = 0;
	virtual bool IsPresent(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t Size() const = 0;
	virtual const cGZPersistResourceKey &GetKey(uint32_t index) const = 0;
};

class cGZPersistResourceKeyList : public cIGZPersistResourceKeyList
{
public:
	cGZPersistResourceKeyList();
	virtual ~cGZPersistResourceKeyList() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Insert(const cGZPersistResourceKey &key);
	virtual bool Insert(const cIGZPersistResourceKeyList &list);
	virtual bool Erase(const cGZPersistResourceKey &key);
	virtual bool EraseAll();
	virtual void EnumKeys(tKeyListIterator fn, void *context) const;
	virtual bool IsPresent(const cGZPersistResourceKey &key);
	virtual uint32_t Size() const;
	virtual const cGZPersistResourceKey &GetKey(uint32_t index) const;

protected:
	static void InsertKeyCallback(const cGZPersistResourceKey &key, void *context);

	typedef std::deque<cGZPersistResourceKey> ResourceKeyDeque;
	uint32_t unknown04;      // +0x04
	uint32_t unknown08;
	uint32_t unknown0C;
	uint32_t unknown10;
	uint32_t refCount;       // +0x14
	ResourceKeyDeque keys;   // +0x18
};

// (0x656B8F12: GZIID_cIGZPersistResourceKeyList)
#pragma code_seg(".text$009745C7")
bool cGZPersistResourceKeyList::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x656B8F12)
		goto found;
	if (iid == 1)
	{
found:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009745EC")
uint32_t cGZPersistResourceKeyList::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$009749BE")
uint32_t cGZPersistResourceKeyList::Size() const
{
	return keys.size();
}

#pragma code_seg(".text$009749CB")
void cGZPersistResourceKeyList::EnumKeys(tKeyListIterator fn, void *context) const
{
	ResourceKeyDeque::const_iterator it = keys.begin();
	ResourceKeyDeque::const_iterator end = keys.end();
	while (it != end)
	{
		cGZPersistResourceKey key = *it;
		++it;
		fn(key, context);
	}
}

#pragma code_seg(".text$00974C62")
bool cGZPersistResourceKeyList::EraseAll()
{
	keys.clear();
	return true;
}

#pragma code_seg(".text$00974C6D")
bool cGZPersistResourceKeyList::IsPresent(const cGZPersistResourceKey &key)
{
	ResourceKeyDeque::iterator end = keys.end();
	ResourceKeyDeque::iterator it = std::find(keys.begin(), end, key);
	return it != end;
}

#pragma code_seg(".text$00974CB7")
const cGZPersistResourceKey &cGZPersistResourceKeyList::GetKey(uint32_t index) const
{
	return keys[index];
}

// (the constructor, 0x00974E7A, is a near miss: it stores the vptr after
// the members here, before them in the original)

#pragma code_seg(".text$00974EA8")
bool cGZPersistResourceKeyList::Erase(const cGZPersistResourceKey &key)
{
	ResourceKeyDeque::iterator end = keys.end();
	ResourceKeyDeque::iterator it = std::find(keys.begin(), end, key);
	if (it != end)
		keys.erase(it);
	return true;
}

#pragma code_seg(".text$00974F39")
bool cGZPersistResourceKeyList::Insert(const cGZPersistResourceKey &key)
{
	keys.push_back(key);
	return true;
}

#pragma code_seg(".text$00974F4A")
void cGZPersistResourceKeyList::InsertKeyCallback(const cGZPersistResourceKey &key, void *context)
{
	static_cast<cGZPersistResourceKeyList *>(context)->keys.push_back(key);
}

#pragma code_seg()
