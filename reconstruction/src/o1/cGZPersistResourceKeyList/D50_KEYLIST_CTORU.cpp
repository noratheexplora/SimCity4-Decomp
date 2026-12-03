// flags: o1
// cGZPersistResourceKeyList_00974E7A constructor (companion to GZPersistResourceKeyList.cpp).
// cGZPersistResourceKeyList_00974E7A (vtable 0x00AADA64): a deque of resource keys.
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

class cIGZPersistResourceKeyList_00974E7A : public cIGZUnknown
{
public:
	typedef void (*tKeyListIterator)(const cGZPersistResourceKey &key, void *context);

	virtual bool Insert(const cGZPersistResourceKey &key) = 0;
	virtual bool Insert(const cIGZPersistResourceKeyList_00974E7A &list) = 0;
	virtual bool Erase(const cGZPersistResourceKey &key) = 0;
	virtual bool EraseAll_00974E7A() = 0;
	virtual void EnumKeys_00974E7A(tKeyListIterator fn, void *context) const = 0;
	virtual bool IsPresent_00974E7A(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t Size() const = 0;
	virtual const cGZPersistResourceKey &GetKey_00974E7A(uint32_t index) const = 0;
};

class cGZPersistResourceKeyList_00974E7A : public cIGZPersistResourceKeyList_00974E7A
{
public:
	cGZPersistResourceKeyList_00974E7A();
	virtual ~cGZPersistResourceKeyList_00974E7A() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Insert(const cGZPersistResourceKey &key);
	virtual bool Insert(const cIGZPersistResourceKeyList_00974E7A &list);
	virtual bool Erase(const cGZPersistResourceKey &key);
	virtual bool EraseAll_00974E7A();
	virtual void EnumKeys_00974E7A(tKeyListIterator fn, void *context) const;
	virtual bool IsPresent_00974E7A(const cGZPersistResourceKey &key);
	virtual uint32_t Size() const;
	virtual const cGZPersistResourceKey &GetKey_00974E7A(uint32_t index) const;

protected:
	static void InsertKeyCallback_00974E7A(const cGZPersistResourceKey &key, void *context);

	typedef std::deque<cGZPersistResourceKey> ResourceKeyDeque_00974E7A;
	struct Z { uint32_t a,b,c,d; Z() : a(0),b(0),c(0),d(0) {} } z;
	uint32_t refCount;       // +0x14
	ResourceKeyDeque_00974E7A keys;   // +0x18
};

#pragma code_seg(".text$00974E7A")
cGZPersistResourceKeyList_00974E7A::cGZPersistResourceKeyList_00974E7A() : refCount(0)
{
}
#pragma code_seg()
