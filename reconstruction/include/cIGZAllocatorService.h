#ifndef SC4_CIGZALLOCATORSERVICE_H
#define SC4_CIGZALLOCATORSERVICE_H
// cIGZAllocatorService: the framework's service for small blocks of memory, 6 slots. Service 0x3AE4BEA3, interface 0x3AE4BEAB.
// Names and order: gzcom-dll (LGPL 2.1, https://github.com/nsgomez/gzcom-dll), work/gx/classtables/interfaces.tsv. The program agrees: its only
// implementation, cGZAllocatorService (vtable 0x00AD1E40), answers to this interface (0x0093054D) and hands slots 3 to 5 to the pool at +0x20.
#include "gzcom.h"

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size) = 0;   // slot 3, 0x009305FC
	virtual void Deallocate(void *block) = 0;   // slot 4, 0x00930604; void: 0x005051C0 leaves no result (gzcom-dll says bool)
	virtual void *Reallocate(void *block, uint32_t size) = 0;   // slot 5, the last, 0x0093060C
};

#endif
