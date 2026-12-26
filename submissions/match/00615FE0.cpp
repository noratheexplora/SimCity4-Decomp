// @place 00615FE0 ?resize@?$hashtable@U?$pair@$$CBIH@_STL@@IUIdHash@@U?$_Select1st@U?$pair@$$CBIH@_STL@@@2@U?$equal_to@I@2@V?$PoolAllocator@U?$pair@$$CBIH@_STL@@@@@_STL@@QAEXI@Z
#include <hash_map>

// Node pool of the network manager: small blocks carry the index of their free list in the byte
// before the block, larger ones come from the heap.
class cPoolLock { public: virtual ~cPoolLock(); virtual void Lock(); virtual void Unlock(); };
class cFixedPool { public: virtual ~cFixedPool(); virtual void Free(void *block); };
extern cPoolLock gPoolLock;        // 0xB62698
extern cFixedPool *gFixedPools[];  // 0xB6270C
void FreeLargeBlock(void *block);  // 0x009F015B
void *AllocatePoolBlock(unsigned size);
struct cPoolGuard
{
	cPoolGuard() { gPoolLock.Lock(); }
	~cPoolGuard() { gPoolLock.Unlock(); }
};

template <class T>
class PoolAllocator
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef PoolAllocator<U> other; };
	PoolAllocator() {}
	template <class U> PoolAllocator(const PoolAllocator<U> &) {}
	T *allocate(size_type count, const void * = 0) { cPoolGuard guard; return static_cast<T *>(AllocatePoolBlock(count * sizeof(T))); }
	// body of 0x00614380, visible to the caller; same logic, not verified byte for byte (77 of 86 bytes)
	void deallocate(T *block, size_type)
	{
		cPoolGuard guard;
		if (block)
		{
			unsigned char *bytes = reinterpret_cast<unsigned char *>(block);
			unsigned pool = bytes[-1];
			bytes -= 4;
			if (pool < 9)
				gFixedPools[pool]->Free(bytes);
			else
				FreeLargeBlock(bytes);
		}
	}
	size_type max_size() const { return size_type(-1) / sizeof(T); }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};

struct IdHash { unsigned operator()(unsigned id) const { return id; } };
typedef std::hash_map<unsigned, int, IdHash, std::equal_to<unsigned>, PoolAllocator<std::pair<const unsigned, int> > > IdMap;
template <int N> struct IdMapUser { IdMap map; void Resize(unsigned count) { map.resize(count); } };
template struct IdMapUser<0>;
// submitted: noratheexplora; model Claude Opus 5.6
