// flags: o1
// std::deque map management of 28-byte-element deques (4 per node; cResourceInfo of
// the binary persist reader), written out because the original allocates the node
// map through the out-of-line allocator member 0x009DB998 (see DequeMap89.cpp).
#include <algorithm>

unsigned **__cdecl UCopy407A50(unsigned **first, unsigned **last, unsigned **result);
unsigned **__cdecl UCopyBack413D00(unsigned **first, unsigned **last, unsigned **result);
void __cdecl RZSTLFree(void *p);   // 0x0090CF63
void *__cdecl RZSTLAlloc(unsigned n);   // 0x0090CF54

struct MapAlloc139 { unsigned **Allocate9DB998(unsigned n); };
struct E28_139 { unsigned a, b, c, d, e, f, g; };

struct DqIt139
{
	E28_139 *cur, *first, *last; E28_139 **node;
	void SetNode(E28_139 **n) { node = n; first = *n; last = first + 4; }
	void Increment981AB6();
	void Decrement98294B();
};

struct DqC139
{
	DqIt139 start, finish;
	MapAlloc139 map;
	unsigned mapSize;
	void CreateNodes98296C(E28_139 **s, E28_139 **f);
	void InitMap982A8E(unsigned n);
	void Realloc982C25(unsigned add, bool front);
};

#pragma code_seg(".text$00982A8E")
void DqC139::InitMap982A8E(unsigned n)
{
	unsigned nodes = n / 4 + 1;
	mapSize = std::max((unsigned)8, nodes + 2);
	E28_139 **m = (E28_139 **)map.Allocate9DB998(mapSize);
	*(E28_139 ***)&map = m;
	E28_139 **nstart = m + (mapSize - nodes) / 2;
	E28_139 **nfinish = nstart + nodes;
	CreateNodes98296C(nstart, nfinish);
	start.SetNode(nstart);
	finish.SetNode(nfinish - 1);
	start.cur = start.first;
	finish.cur = finish.first + n % 4;
}

#pragma code_seg(".text$00982C25")
void DqC139::Realloc982C25(unsigned add, bool front)
{
	unsigned oldNodes = finish.node - start.node + 1;
	unsigned newNodes = oldNodes + add;
	E28_139 **newStart;
	E28_139 **m = *(E28_139 ***)&map;
	if (mapSize > 2 * newNodes) {
		newStart = m + (mapSize - newNodes) / 2 + (front ? add : 0);
		if (newStart < start.node)
			UCopy407A50((unsigned **)start.node, (unsigned **)(finish.node + 1), (unsigned **)newStart);
		else
			UCopyBack413D00((unsigned **)start.node, (unsigned **)(finish.node + 1), (unsigned **)(newStart + oldNodes));
	} else {
		unsigned newSize = mapSize + std::max(mapSize, add) + 2;
		E28_139 **nm = (E28_139 **)map.Allocate9DB998(newSize);
		newStart = nm + (newSize - newNodes) / 2 + (front ? add : 0);
		UCopy407A50((unsigned **)start.node, (unsigned **)(finish.node + 1), (unsigned **)newStart);
		if (*(E28_139 ***)&map)
			RZSTLFree(*(E28_139 ***)&map);
		*(E28_139 ***)&map = nm;
		mapSize = newSize;
	}
	start.SetNode(newStart);
	finish.SetNode(newStart + oldNodes - 1);
}
#pragma code_seg()
