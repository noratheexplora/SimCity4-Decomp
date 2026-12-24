// flags: o1
// The growth path of the vector of command ids that 0x0092AAD8 fills (ids are unsigned long
// in the command server's interface, see the class tables): an instantiation of
// the library container over an allocator which takes its memory from the framework's
// allocator service. Names inferred.
#include <vector>
#include "gzcom.h"

class cIAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size) = 0;   // +0x0C
	virtual void Free(void *memory) = 0;         // +0x10
};
cIAllocatorService *GetAllocatorService();   // 0x00929BFF

template <class T> class tServiceAllocator : public std::allocator<T>
{
public:
	template <class U> struct rebind { typedef tServiceAllocator<U> other; };
	T *allocate(size_t count);   // 0x00929F67
	void deallocate(T *memory, size_t) { GetAllocatorService()->Free(memory); }
};

typedef std::vector<unsigned long, tServiceAllocator<unsigned long> > tServiceVector;

template void tServiceVector::_M_insert_overflow(unsigned long *position, const unsigned long &value, const std::__true_type &, size_t count, bool atEnd);
// @place 0092A2A6 ?_M_insert_overflow@?$vector@KV?$tServiceAllocator@K@@@_STL@@IAEXPAKABKABU__true_type@2@I_N@Z
// submitted: noratheexplora; model Claude Opus 5.6
