// flags: o1
// The pointer instance of the custom-allocator child vector (see
// f37_class5A35.cpp): reallocating insert. Names are inferred.
#include <new>
#include "gzcom.h"

class cIChildAllocator : public cIGZUnknown
{
public:
	virtual void *Alloc(uint32_t bytes) = 0;
	virtual void Free(void *p) = 0;
	virtual void *Realloc(void *p, uint32_t bytes) = 0;
};

cIGZUnknown **PtrCopyRange(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result);   // 0x00407A50

struct cChildVector
{
	cIGZUnknown **begin;
	cIGZUnknown **end;
	cIGZUnknown **cap;
	uint32_t pad0C;
	cIChildAllocator *allocator;
	uint32_t pad14;
	cIGZUnknown **erase(cIGZUnknown **first, cIGZUnknown **last);   // 0x0094C113
	void insert_aux(cIGZUnknown **pos, cIGZUnknown *const &item);   // 0x0094BF3B
	cIGZUnknown **uninitialized_copy(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result);   // 0x0094BCEB
	cIGZUnknown **copy_backward(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown **result);       // 0x0094BD13
};

#pragma code_seg(".text$0094BF3B")
void cChildVector::insert_aux(cIGZUnknown **pos, cIGZUnknown *const &x)
{
	if (end != cap)
	{
		if (end)
			*end = *(end - 1);
		++end;
		cIGZUnknown *copy = x;
		copy_backward(pos, end - 2, end - 1);
		*pos = copy;
	}
	else
	{
		uint32_t oldSize = end - begin;
		uint32_t len = oldSize ? 2 * oldSize : 1;
		cIGZUnknown **newStart = (cIGZUnknown **)allocator->Alloc(len * 4);
		cIGZUnknown **newFinish = newStart;
		try
		{
			newFinish = uninitialized_copy(begin, pos, newStart);
			new (newFinish) (cIGZUnknown *)(x);
			++newFinish;
			newFinish = uninitialized_copy(pos, end, newFinish);
		}
		catch (...)
		{
			allocator->Free(newStart);
		}
		allocator->Free(begin);
		begin = newStart;
		end = newFinish;
		cap = newStart + len;
	}
}
#pragma code_seg()
