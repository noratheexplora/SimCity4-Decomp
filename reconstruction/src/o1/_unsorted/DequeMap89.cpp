// flags: o1
// std::deque map management of GeneralMessageTargetInfo deques (8-byte and 20-byte elements),
// written out because the original allocates the node map through the out-of-line
// allocator member 0x009DB998. Layout: start{cur,first,last,node} finish{...} map map_size.
#include <algorithm>

unsigned **__cdecl UCopy407A50(unsigned **first, unsigned **last, unsigned **result);
unsigned **__cdecl UCopyBack413D00(unsigned **first, unsigned **last, unsigned **result);
void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct MapAlloc89 { unsigned **Allocate9DB998(unsigned n); };
struct E8_89 { unsigned a, b; };
struct E20_89 { unsigned a, b, c, d, e; };

template<class T, int N> struct DqIt89
{
	T *cur, *first, *last; T **node;
	void SetNode(T **n) { node = n; first = *n; last = first + N; }
};

struct DqA89   // 8-byte elements, 16 per node
{
	DqIt89<E8_89, 16> start, finish;
	MapAlloc89 map;
	unsigned mapSize;
	void CreateNodes92D2D1(E8_89 **s, E8_89 **f);
	void InitMap92D52A(unsigned n);
};

struct DqB89   // 20-byte elements, 6 per node
{
	DqIt89<E20_89, 6> start, finish;
	MapAlloc89 map;
	unsigned mapSize;
	void CreateNodes92EE99(E20_89 **s, E20_89 **f);
	void InitMap92F0ED(unsigned n);
	void Realloc92F62A(unsigned add, bool front);
};

#pragma code_seg(".text$0092D52A")
void DqA89::InitMap92D52A(unsigned n)
{
	unsigned nodes = n / 16 + 1;
	mapSize = std::max((unsigned)8, nodes + 2);
	E8_89 **m = (E8_89 **)map.Allocate9DB998(mapSize);
	*(E8_89 ***)&map = m;
	E8_89 **nstart = m + (mapSize - nodes) / 2;
	E8_89 **nfinish = nstart + nodes;
	CreateNodes92D2D1(nstart, nfinish);
	start.SetNode(nstart);
	finish.SetNode(nfinish - 1);
	start.cur = start.first;
	finish.cur = finish.first + n % 16;
}

#pragma code_seg(".text$0092F0ED")
void DqB89::InitMap92F0ED(unsigned n)
{
	unsigned nodes = n / 6 + 1;
	mapSize = std::max((unsigned)8, nodes + 2);
	E20_89 **m = (E20_89 **)map.Allocate9DB998(mapSize);
	*(E20_89 ***)&map = m;
	E20_89 **nstart = m + (mapSize - nodes) / 2;
	E20_89 **nfinish = nstart + nodes;
	CreateNodes92EE99(nstart, nfinish);
	start.SetNode(nstart);
	finish.SetNode(nfinish - 1);
	start.cur = start.first;
	finish.cur = finish.first + n % 6;
}

#pragma code_seg(".text$0092F62A")
void DqB89::Realloc92F62A(unsigned add, bool front)
{
	unsigned oldNodes = finish.node - start.node + 1;
	unsigned newNodes = oldNodes + add;
	E20_89 **newStart;
	E20_89 **m = *(E20_89 ***)&map;
	if (mapSize > 2 * newNodes) {
		newStart = m + (mapSize - newNodes) / 2 + (front ? add : 0);
		if (newStart < start.node)
			UCopy407A50((unsigned **)start.node, (unsigned **)(finish.node + 1), (unsigned **)newStart);
		else
			UCopyBack413D00((unsigned **)start.node, (unsigned **)(finish.node + 1), (unsigned **)(newStart + oldNodes));
	} else {
		unsigned newSize = mapSize + std::max(mapSize, add) + 2;
		E20_89 **nm = (E20_89 **)map.Allocate9DB998(newSize);
		newStart = nm + (newSize - newNodes) / 2 + (front ? add : 0);
		UCopy407A50((unsigned **)start.node, (unsigned **)(finish.node + 1), (unsigned **)newStart);
		if (*(E20_89 ***)&map)
			RZSTLFree(*(E20_89 ***)&map);
		*(E20_89 ***)&map = nm;
		mapSize = newSize;
	}
	start.SetNode(newStart);
	finish.SetNode(newStart + oldNodes - 1);
}
#pragma code_seg()
