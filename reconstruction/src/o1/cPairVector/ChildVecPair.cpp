// flags: o1
// The pair instance of the custom-allocator vector used by the framework's
// "child vector" (see f37_class5A35.cpp for the pointer instance): elements
// are 8-byte (number, object) pairs. Names are inferred.
#include "gzcom.h"

struct cPair { uint32_t num; cIGZUnknown *var; };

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

cPair *PairCopyRange(cPair *first, cPair *last, cPair *result);   // 0x00944B33

struct cPairVector
{
	cPair *begin;
	cPair *end;
	cPair *cap;
	uint32_t pad0C;
	cIChildAllocator *allocator;
	uint32_t pad14;
	cPairVector();                                          // 0x00944A77
	void push_back(const cPair &item);                      // 0x00944A48
	void insert_aux(cPair *pos, const cPair &item);         // 0x0094470A
	cPair *uninitialized_copy(cPair *first, cPair *last, cPair *result);   // 0x00944672
	cPair *copy_backward(cPair *first, cPair *last, cPair *result);        // 0x0094469A
	cPair *erase(cPair *first, cPair *last);                // 0x00944B4E
};

#pragma code_seg(".text$00944672")
cPair *cPairVector::uninitialized_copy(cPair *first, cPair *last, cPair *result)
{
	for (; first != last; ++result, ++first)
	{
		if (result)
			*result = *first;
	}
	return result;
}
#pragma code_seg(".text$0094469A")
cPair *cPairVector::copy_backward(cPair *first, cPair *last, cPair *result)
{
	while (first != last)
	{
		--result;
		--last;
		*result = *last;
	}
	return result;
}
#pragma code_seg(".text$00944A48")
void cPairVector::push_back(const cPair &item)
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
#pragma code_seg(".text$00944A77")
cPairVector::cPairVector()
{
	begin = 0;
	end = 0;
	cap = 0;
	pad0C = 0;
	pad14 = 0;
	allocator = new cRZPoolAllocator;
	allocator->AddRef();
	begin = (cPair *)allocator->Alloc(0x40);
	end = begin;
	cap = begin + 8;
}
#pragma code_seg(".text$00944B4E")
cPair *cPairVector::erase(cPair *first, cPair *last)
{
	PairCopyRange(last, end, first);
	end -= last - first;
	return first;
}
#pragma code_seg()
