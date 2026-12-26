// flags: o1
// cClass5A354595 (name not known; class ID 0x5A354595, 0x24 bytes): a container of child objects (interface pointers
// in a vector with a custom allocator at +8, reference count at +0x20) that forwards calls to its children. Two
// interface bases: the container interface (primary, vtable 0x00AD5248) and a child-notification interface at +4
// (vtable 0x00AD5234). Names are inferred.
#include "gzcom.h"

struct cPoint { int x; int y; };
struct cRect4
{
	int left; int top; int right; int bottom;
	bool Contains(const cPoint *p) const;   // 0x0094BD38
};

class cIChildAllocator : public cIGZUnknown
{
public:
	virtual void *Alloc(uint32_t bytes) = 0;
	virtual void Free(void *p) = 0;
	virtual void *Realloc(void *p, uint32_t bytes) = 0;
};

// (the pool allocator, defined in RZPoolAllocator.cpp)
class cRZPoolAllocator : public cIChildAllocator
{
public:
	cRZPoolAllocator() : refCount(0) {}
	virtual ~cRZPoolAllocator() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *p);
	virtual void *Realloc(void *p, uint32_t size);
protected:
	uint32_t refCount;
};

// (the child objects, by the slots used here)
class cIChild : public cIGZUnknown
{
public:
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual uint32_t GetId() = 0;
	virtual void s6() = 0;
	virtual void ForEach(uint32_t arg) = 0;
	virtual bool Notify(void *owner, uint32_t index, uint32_t iid, uint32_t arg) = 0;
};
class cIChildValue : public cIGZUnknown
{
public:
	virtual uint32_t GetValue() = 0;
};
class cIChildInput : public cIGZUnknown
{
public:
	virtual void Handle(uint32_t arg) = 0;
	virtual void s4() = 0;
	virtual bool GetRect(cRect4 *rect) = 0;
	virtual bool Hit(const cPoint *p, uint32_t arg) = 0;
};

struct cChildVector
{
	cIGZUnknown **begin;
	cIGZUnknown **end;
	cIGZUnknown **cap;
	uint32_t pad0C;
	cIChildAllocator *allocator;
	uint32_t pad14;
	uint32_t size() const { return end - begin; }
	cIGZUnknown *operator[](uint32_t i) const { return begin[i]; }
	cChildVector();                                      // 0x0094C05E
	void push_back(cIGZUnknown *const &item);            // 0x0094C037
	void insert_aux(cIGZUnknown **pos, cIGZUnknown *const &item);   // 0x0094BF3B
	cIGZUnknown **uninitialized_copy(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result);   // 0x0094BCEB
	cIGZUnknown **copy_backward(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result);       // 0x0094BD13
	void erase(cIGZUnknown **first, cIGZUnknown **last); // 0x0094C113
	~cChildVector();                                     // 0x009446E4
};

// (the two interfaces have their own all-pure vtables, 0x00AD51F0 and 0x00AD5220, stored first by the constructor)
class cIChildContainer : public cIGZUnknown
{
public:
	virtual void *GetItems() = 0;
	virtual bool Add(cIGZUnknown *child) = 0;
	virtual cIGZUnknown *FindById(uint32_t id) = 0;
	virtual cIGZUnknown *At(uint32_t index) = 0;
	virtual uint32_t ValueById(uint32_t id) = 0;
	virtual uint32_t ValueAt(uint32_t index) = 0;
	virtual void ForEach(uint32_t arg) = 0;
	virtual uint32_t Count() = 0;
	virtual bool Broadcast(uint32_t iid, uint32_t arg) = 0;
};
class cIChildNotify : public cIGZUnknown
{
public:
	virtual bool HandleAll(uint32_t arg) = 0;
	virtual bool HitTest(const cPoint *p, uint32_t arg) = 0;
};

// (the child vector and the reference count are bases: the constructor 0x0094C0AF sets both between the interface
// vtables and the vtables of the class itself)
struct cChildList
{
	cChildVector items;
};

struct cRefCounted
{
	cRefCounted() : refCount(0) {}
	uint32_t refCount;
};

class cClass5A354595 : public cIChildContainer, public cIChildNotify, protected cChildList, protected cRefCounted
{
public:
	cClass5A354595();   // 0x0094C0AF
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void *GetItems();
	virtual bool Add(cIGZUnknown *child);
	virtual cIGZUnknown *FindById(uint32_t id);
	virtual cIGZUnknown *At(uint32_t index);
	virtual uint32_t ValueById(uint32_t id);
	virtual uint32_t ValueAt(uint32_t index);
	virtual void ForEach(uint32_t arg);
	virtual uint32_t Count();
	virtual bool Broadcast(uint32_t iid, uint32_t arg);
	virtual ~cClass5A354595();
	virtual bool HandleAll(uint32_t arg);
	virtual bool HitTest(const cPoint *p, uint32_t arg);
};













#pragma code_seg(".text$0094C0AF")
cClass5A354595::cClass5A354595()
{
}





#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
