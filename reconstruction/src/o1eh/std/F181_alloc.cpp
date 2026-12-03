// flags: o1 eh
// STLport node allocator, malloc allocator and string helpers (this part of the STLport
// build is unoptimised). Names inferred from STLport 4.6 alloc.h/alloc.c.
#pragma optimize("sg", off)

struct NodeObj181
{
	NodeObj181 *link;
};
extern NodeObj181 *volatile FreeList181[16];                    // 0x00BAC150

struct NodeMutex181
{
	volatile long flag;
	void Acquire();                                              // 0x009DCDB0
	void Release();                                              // 0x009DC730
};
extern NodeMutex181 NodeLock181;                                 // 0x00BAC190

void *__cdecl NodeRefill181(unsigned n);                         // 0x009DCCA0
void *__cdecl MallocAlloc181(unsigned n);                        // 0x009DC760
void __cdecl MallocFree181(void *p);                             // 0x009DC720
void *__cdecl NodeAllocate181(unsigned n);                       // 0x009DCE70
void __cdecl NodeDeallocate181(void *p, unsigned n);             // 0x009DCF20

struct Empty181 { };
inline unsigned FreeListIndex181(unsigned n) { return (n - 1) >> 3; }
struct NodeLockGuard181
{
	NodeLockGuard181() { if (true) NodeLock181.Acquire(); }
	~NodeLockGuard181() { if (true) NodeLock181.Release(); }
};

#pragma code_seg(".text$009DCF80")
void *__cdecl AllocateBytes181(unsigned n)
{
	void *ret;
	if (n > 128)
		ret = MallocAlloc181(n);
	else
		ret = NodeAllocate181(n);
	return ret;
}

#pragma code_seg(".text$009DCFC0")
void __cdecl DeallocateBytes181(void *p, unsigned n)
{
	if (n > 128)
		MallocFree181(p);
	else
		NodeDeallocate181(p, n);
}

#pragma optimize("", on)
#pragma code_seg()
