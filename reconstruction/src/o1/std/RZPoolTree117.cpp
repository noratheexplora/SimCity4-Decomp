// flags: o1
// Chunk pool (bitmap allocator over VirtualAlloc'd 512 KB blocks): bases hold two HeapAlloc-backed maps.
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
extern "C" __declspec(dllimport) void *__stdcall VirtualAlloc(void *, u32, u32, u32);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void *, u32, u32);

typedef std::map<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > > MapU;
typedef std::map<u32, void *, std::less<u32>, HA<std::pair<const u32, void *> > > MapP;
template class std::map<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > >;
template class std::map<u32, void *, std::less<u32>, HA<std::pair<const u32, void *> > >;

struct PoolBaseU
{
	virtual void *Alloc(u32 n) = 0;
	virtual void Free(const void *p, u32 key) = 0;
	MapU m1;
	MapU m2;
	u32 f1c;
	u32 f20;
	void ReleaseAll();
	PoolBaseU();
	~PoolBaseU();
};
struct PoolBaseP
{
	virtual void *Alloc(u32 n) = 0;
	virtual void Free(const void *p, u32 key) = 0;
	MapP m1;
	MapP m2;
	u32 f1c;
	u32 f20;
	PoolBaseP();
	~PoolBaseP();
};


#pragma code_seg(".text$0090D218")
void PoolBaseU::ReleaseAll()
{
	for (MapU::iterator it = m1.begin(), e = m1.end(); it != e; ++it)
		Free(&it->second, it->first);
	for (MapU::iterator it = m2.begin(), e = m2.end(); it != e; ++it)
		Free(&it->second, it->first);
}
#pragma code_seg(".text$0090D3E0")
PoolBaseU::PoolBaseU() : f1c(0), f20(*(u32 *)&m1) {}
#pragma code_seg(".text$0090D40A")
PoolBaseU::~PoolBaseU() {}
#pragma code_seg(".text$0090D424")
PoolBaseP::PoolBaseP() : f1c(0), f20(*(u32 *)&m1) {}
#pragma code_seg(".text$0090D44E")
PoolBaseP::~PoolBaseP() {}

struct ChunkPoolU : PoolBaseU
{
	virtual void *Alloc(u32 unused);
	virtual void Free(const void *unused, u32 p);
	~ChunkPoolU();
};
struct ChunkPoolP : PoolBaseP
{
	virtual void *Alloc(u32 unused);
	virtual void Free(const void *unused, u32 p);
	~ChunkPoolP();
};
#pragma code_seg(".text$0090D089")
void *ChunkPoolU::Alloc(u32 unused)
{
	return VirtualAlloc(0, 0x80000, 0x1000, 4);
}
#pragma code_seg(".text$0090D0A0")
void ChunkPoolU::Free(const void *unused, u32 p)
{
	VirtualFree((void *)p, 0, 0x8000);
}
#pragma code_seg(".text$0090D468")
ChunkPoolU::~ChunkPoolU() { ReleaseAll(); }
#pragma code_seg(".text$0090D47E")
ChunkPoolP::~ChunkPoolP() { ((PoolBaseU *)this)->ReleaseAll(); }
#pragma code_seg()
typedef std::pair<const u32, u32> PairUU;
void ConstructPairUU(PairUU *p, const PairUU &v);  // 0x00997792 (cdecl)
struct NodeUU
{
	void *base[4];
	PairUU value;
};
struct TreeUU
{
	NodeUU *CreateNode(const PairUU &v);
};
#pragma code_seg(".text$0090D1F8")
NodeUU *TreeUU::CreateNode(const PairUU &v)
{
	NodeUU *n = (NodeUU *)RZHeapAlloc(sizeof(NodeUU));
	ConstructPairUU(&n->value, v);
	return n;
}
struct RbNode
{
	u32 color;
	RbNode *parent;
	RbNode *left;
	RbNode *right;
	u32 key;
	u32 val;
};
struct RbIter
{
	RbNode *node;
};
struct RbInsertResult
{
	RbNode *node;
	bool inserted;
	RbInsertResult(RbNode *n, bool b) : node(n), inserted(b) {}
};
RbNode *RbDecrement(RbNode *n);  // 0x0040D500
struct RbTreeUU
{
	RbNode *header;
	u32 count;
	RbIter InsertAt(RbNode *x, RbNode *y, const PairUU &v, RbNode *w);  // 0x0090D2BB
	RbInsertResult InsertUnique(const PairUU &v);
};
#pragma code_seg(".text$0090D35C")
RbInsertResult RbTreeUU::InsertUnique(const PairUU &v)
{
	RbNode *y = header;
	RbNode *x = header->parent;
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = v.first < x->key;
		x = comp ? x->left : x->right;
	}
	RbNode *j = y;
	if (comp)
	{
		if (j == header->left)
			return RbInsertResult(InsertAt(x, y, v, 0).node, true);
		j = RbDecrement(j);
	}
	if (j->key < v.first)
		return RbInsertResult(InsertAt(x, y, v, 0).node, true);
	return RbInsertResult(j, false);
}
#pragma code_seg()
