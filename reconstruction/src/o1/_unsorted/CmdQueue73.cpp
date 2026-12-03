// flags: o1
// A small command queue of the second image family (inferred): wraps a
// deque<uint32_t> at +0xC (STLport iterators, 32 elements per node).
#include "gzcom.h"

struct tDqIt
{
	uint32_t *cur;
	uint32_t *first;
	uint32_t *last;
	uint32_t **node;
	void Decr();                          // 0x0070EEA0
	uint32_t Diff(const tDqIt &o) const;  // 0x0097CF72
};

struct tDq
{
	tDqIt start;
	tDqIt finish;
	void *map;
	uint32_t mapSize;
	void PopFront();                      // 0x0070FD90
	void PushBack(const uint32_t &v);     // 0x00714630
	uint32_t &Back();                     // 0x0097DB5B
};

struct tQ
{
	char pad[0xC];
	tDq q;
	bool PopIfMany();
	uint32_t Peek();
	bool Push(uint32_t v);
};

#pragma code_seg(".text$0097DB7C")
bool tQ::PopIfMany()
{
	tDq *d = &q;
	if (d->finish.Diff(d->start) <= 1)
		return false;
	d->PopFront();
	return true;
}

#pragma code_seg(".text$0097DB9D")
uint32_t tQ::Peek()
{
	tDq *d = &q;
	if (d->finish.Diff(d->start))
		return d->Back();
	return 2;
}

#pragma code_seg(".text$0097DC42")
bool tQ::Push(uint32_t v)
{
	q.PushBack(v);
	return true;
}
#pragma code_seg()
