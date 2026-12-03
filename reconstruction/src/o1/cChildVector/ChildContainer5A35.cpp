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

// (cIGZUnknown without the vtable pointer store of its constructor)
class __declspec(novtable) cIUnknownBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIChildContainer : public cIUnknownBase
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
class __declspec(novtable) cIChildNotify : public cIUnknownBase
{
public:
	virtual bool HandleAll(uint32_t arg) = 0;
	virtual bool HitTest(const cPoint *p, uint32_t arg) = 0;
};

// (the abstract base with the data: vtables 0x00AD51F0 / 0x00AD5220, all slots pure)
class cChildListBase : public cIChildContainer, public cIChildNotify
{
public:
	__forceinline cChildListBase() : refCount(0) {}
protected:
	cChildVector items;
	uint32_t refCount;
};

class cClass5A354595 : public cChildListBase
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

#pragma code_seg(".text$0094BBFE")
bool cClass5A354595::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x1A35608A:
		*out = static_cast<cIChildContainer *>(this);
		break;
	case 0xFA35615F:
		{
			cIChildNotify *notify = static_cast<cIChildNotify *>(this);
			*out = notify;
		}
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$0094BC3F")
uint32_t cClass5A354595::AddRef()
{
	return ++refCount;
}

#pragma code_seg(".text$0094BC46")
uint32_t cClass5A354595::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0094BC69")
uint32_t cClass5A354595::ValueById(uint32_t id)
{
	uint32_t result = 0;
	cIGZUnknown *child = FindById(id);
	if (child)
	{
		cIChildValue *value = 0;
		if (child->QueryInterface(0x9A4527CB, (void **)&value))
		{
			result = value->GetValue();
			value->Release();
		}
	}
	return result;
}

#pragma code_seg(".text$0094BCAA")
uint32_t cClass5A354595::ValueAt(uint32_t index)
{
	uint32_t result = 0;
	cIGZUnknown *child = At(index);
	if (child)
	{
		cIChildValue *value = 0;
		if (child->QueryInterface(0x9A4527CB, (void **)&value))
		{
			result = value->GetValue();
			value->Release();
		}
	}
	return result;
}

#pragma code_seg(".text$0094BD38")
bool cRect4::Contains(const cPoint *p) const
{
	return p->x >= left && p->y >= top && p->x <= right && p->y <= bottom;
}

#pragma code_seg(".text$0094BD5E")
cIGZUnknown *cClass5A354595::FindById(uint32_t id)
{
	for (uint32_t i = 0, count = items.end - items.begin; i < count; i++)
	{
		cIChild *child = (cIChild *)items.begin[i];
		if (child->GetId() == id)
			return child;
	}
	return 0;
}

#pragma code_seg(".text$0094BD96")
cIGZUnknown *cClass5A354595::At(uint32_t index)
{
	return index < items.size() ? items[index] : 0;
}

#pragma code_seg(".text$0094BDB4")
void cClass5A354595::ForEach(uint32_t arg)
{
	for (uint32_t i = 0, count = items.end - items.begin; i < count; i++)
		((cIChild *)items.begin[i])->ForEach(arg);
}

#pragma code_seg(".text$0094BDE0")
uint32_t cClass5A354595::Count()
{
	return items.end - items.begin;
}

#pragma code_seg(".text$0094BDEA")
bool cClass5A354595::Broadcast(uint32_t iid, uint32_t arg)
{
	bool ok = true;
	for (uint32_t i = 0; i < items.size(); i++)
	{
		cIChild *child = (cIChild *)items[i];
		cIGZUnknown *out = 0;
		if (child && child->QueryInterface(iid, (void **)&out))
		{
			if (ok && child->Notify(this, i, iid, arg))
				ok = true;
			else
				ok = false;
			child->Release();
		}
	}
	return ok;
}

#pragma code_seg(".text$0094BE64")
bool cClass5A354595::HandleAll(uint32_t arg)
{
	for (uint32_t i = 0, count = items.size(); i < count; i++)
	{
		cIChildInput *input = 0;
		cIGZUnknown *child = items[i];
		if (child && child->QueryInterface(0x5A356159, (void **)&input))
		{
			input->Handle(arg);
			input->Release();
		}
	}
	return true;
}

#pragma code_seg(".text$0094BEBA")
bool cClass5A354595::HitTest(const cPoint *p, uint32_t arg)
{
	int i = items.size();
	bool hit = false;
	while (--i >= 0)
	{
		if (hit)
			break;
		cIChildInput *input = 0;
		cIGZUnknown *child = items[i];
		if (child && child->QueryInterface(0x5A356159, (void **)&input))
		{
			cRect4 rect;
			if (input->GetRect(&rect) && rect.Contains(p))
				hit = input->Hit(p, arg) != 0;
			input->Release();
		}
	}
	return false;
}
#pragma code_seg(".text$0094C0EC")
bool cClass5A354595::Add(cIGZUnknown *child)
{
	if (child)
	{
		child->AddRef();
		items.push_back(child);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0094C144")
cClass5A354595::~cClass5A354595()
{
	cChildVector *v = &items;
	for (uint32_t i = 0, count = v->size(); i < count; i++)
		(*v)[i]->Release();
	v->erase(v->begin, v->end);
}
#pragma code_seg(".text$0094BCEB")
cIGZUnknown **cChildVector::uninitialized_copy(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result)
{
	for (; first != last; ++result, ++first)
	{
		if (result)
			*result = *first;
	}
	return result;
}

#pragma code_seg(".text$0094BD13")
cIGZUnknown **cChildVector::copy_backward(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result)
{
	while (first != last)
	{
		--result;
		--last;
		*result = *last;
	}
	return result;
}

#pragma code_seg(".text$0094C037")
void cChildVector::push_back(cIGZUnknown *const &item)
{
	if (end != cap)
	{
		if (end)
			*end = item;
		++end;
	}
	else
		insert_aux(end, item);
}

#pragma code_seg(".text$0094C05E")
cChildVector::cChildVector()
{
	begin = 0;
	end = 0;
	cap = 0;
	pad0C = 0;
	pad14 = 0;
	allocator = new cRZPoolAllocator;
	allocator->AddRef();
	begin = (cIGZUnknown **)allocator->Alloc(0x20);
	end = begin;
	cap = begin + 8;
}
#pragma code_seg()
