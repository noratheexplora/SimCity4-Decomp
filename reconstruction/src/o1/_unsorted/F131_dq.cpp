// flags: o1
// std::deque<void*> node-map initialisation (4-byte elements, 32 per node),
// written out because the original allocates the node map through the
// out-of-line allocator member 0x009DB998 (see DequeMap89.cpp).
#include <algorithm>

struct MapAlloc131 { unsigned **Allocate9DB998(unsigned n); };
struct E4_131 { unsigned a; };

template<class T, int N> struct DqIt131
{
	T *cur, *first, *last; T **node;
	void SetNode(T **n) { node = n; first = *n; last = first + N; }
};

struct DqC131   // 4-byte elements, 32 per node
{
	DqIt131<E4_131, 32> start, finish;
	MapAlloc131 map;
	unsigned mapSize;
	void CreateNodes92D2D1(E4_131 **s, E4_131 **f);
	void InitMap891F37(unsigned n);
};

#pragma code_seg(".text$00891F37")
void DqC131::InitMap891F37(unsigned n)
{
	unsigned nodes = n / 32 + 1;
	mapSize = std::max((unsigned)8, nodes + 2);
	E4_131 **m = (E4_131 **)map.Allocate9DB998(mapSize);
	*(E4_131 ***)&map = m;
	E4_131 **nstart = m + (mapSize - nodes) / 2;
	E4_131 **nfinish = nstart + nodes;
	CreateNodes92D2D1(nstart, nfinish);
	start.SetNode(nstart);
	finish.SetNode(nfinish - 1);
	start.cur = start.first;
	finish.cur = finish.first + n % 32;
}
#pragma code_seg()
