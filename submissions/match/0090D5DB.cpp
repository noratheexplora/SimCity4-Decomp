// flags: o1
// Chunked bitmap pool (512 KB chunks, 16 KB slots): Free(address, n) returns 2^(n-14) slots.
#include <map>
#include <utility>

typedef unsigned int u32;
void *RZHeapAlloc(unsigned int n);  // 0x0090CF72
void RZHeapFree2(void *p, unsigned n);  // 0x0090CF86
template <class T> struct HA : public std::allocator<T>
{
	template <class U> struct rebind { typedef HA<U> other; };
	HA() {}
	HA(const HA &) {}
	template <class U> HA(const HA<U> &) {}
	T *allocate(size_t n, const void * = 0) { return (T *)RZHeapAlloc(n * sizeof(T)); }
	void deallocate(T *p, size_t n) { RZHeapFree2(p, n); }
};
typedef std::map<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > > MapU;

struct cPoolA
{
	virtual u32 AllocChunk(u32 *used);           // slot 0
	virtual void FreeChunk(u32 *bits, u32 base); // slot 1
	MapU partial;              // +0x04 chunks with free slots: base -> used-slot bitmap
	MapU full;                 // +0x10 chunks with every slot in use
	u32 cursor;                // +0x1c next slot index to try
	MapU::iterator current;    // +0x20 chunk to try first
	void Free(u32 address, u32 n);
	void ClearBits(u32 *bits, u32 offset, u32 n);
};

#pragma code_seg(".text$0090D5DB")
void cPoolA::Free(u32 address, u32 n)
{
	MapU::iterator it = partial.upper_bound(address);
	if (it != partial.begin())
	{
		--it;
		u32 offset = address - it->first;
		if (offset < 0x80000)
		{
			ClearBits(&it->second, offset, n);
			if (it->second == 0)
			{
				FreeChunk(&it->second, it->first);
				if (it == current)
					++current;
				partial.erase(it);
			}
			return;
		}
	}
	it = full.upper_bound(address);
	if (it != full.begin())
	{
		--it;
		u32 offset = address - it->first;
		if (offset < 0x80000)
		{
			ClearBits(&it->second, offset, n);
			partial.insert(*it);
			full.erase(it);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
