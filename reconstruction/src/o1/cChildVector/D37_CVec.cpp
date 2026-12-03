// flags: o1
// NEAR MISS: erase 0x0094C113 loads `end` into eax before pushing it (the pair instance at 0x00944B4E matches with a direct push).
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

#pragma code_seg(".text$0094C113")
cIGZUnknown **cChildVector::erase(cIGZUnknown **first, cIGZUnknown **last)
{
	cIGZUnknown **e = *(cIGZUnknown ** volatile *)&end;
	PtrCopyRange(last, e, first);
	end -= last - first;
	return first;
}
#pragma code_seg()
