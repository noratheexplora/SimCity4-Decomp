//@@block 004A03B0
#include <vector>
#include <algorithm>

struct Node_4a03
{
	Node_4a03 *next;
	unsigned value;
	// by value: at both assignments the original has read both words before it stores the first one
	Node_4a03 &operator=(Node_4a03 other) { next = other.next; value = other.value; return *this; }
};

// Position in a list of blocks of 16 nodes.
struct cNodeIterator_4a03
{
	Node_4a03 *cur;
	Node_4a03 *first;
	Node_4a03 *last;
	Node_4a03 **block;
	void SetBlock(Node_4a03 **newBlock) { block = newBlock; first = *newBlock; last = first + 16; }
	cNodeIterator_4a03 &operator--()
	{
		if (cur == first)
		{
			SetBlock(block - 1);
			cur = last;
		}
		--cur;
		return *this;
	}
};

struct cNodePool_4a03
{
	cNodeIterator_4a03 start;
	cNodeIterator_4a03 finish;
	Node_4a03 **map;
	unsigned mapSize;
	void PushFrontAux(const Node_4a03 &node);
	void push_front(const Node_4a03 &node)
	{
		if (start.cur != start.first)
		{
			Node_4a03 *slot = start.cur - 1;
			if (slot)
				*slot = node;
			--start.cur;
		}
		else
			PushFrontAux(node);
	}
};

// Set of integers: up to 16 values are kept in a plain vector, more go into hash buckets.
struct HS
{
	unsigned m_n;                                // number of values, later the number of buckets
	unsigned m_size;                             // +0x04, number of hashed values
	_STLP_STD::vector<unsigned> v_;              // +0x08, the values, later the bucket heads
	char pad_0x14[0xc];                          // TODO(layout): not used here
	cNodePool_4a03 d_;                           // +0x20
	cNodeIterator_4a03 f48;                      // +0x48, last free node
	Node_4a03 *&Bucket(unsigned index) { return ((Node_4a03 **)v_.begin())[index]; }
	char FUN_004a01c0();
	char FUN_004a0290();
	char FUN_004a03b0(int v);
};

// codegen-only: unsigned -> int (param), because the push_back copy of v into the param slot shows a conversion to
// the unsigned element type; the true signedness is not visible in the binary
#pragma code_seg(".text$004A03B0")
char HS::FUN_004a03b0(int v)
{
	if (m_n < 17)
	{
		unsigned *end = v_.end();
		if (_STLP_STD::find(v_.begin(), end, v) != end)
			return 0;
		v_.push_back(v);
		if (++m_n < 17)
			return 1;
		return FUN_004a01c0();
	}
	unsigned index = v % m_n;
	for (Node_4a03 *node = Bucket(index); node; node = node->next)
	{
		if (node->value == v)
			return 0;
	}
	Node_4a03 added;
	added.next = Bucket(index);
	added.value = v;
	cNodeIterator_4a03 start = d_.start;
	if (f48.cur == start.cur)
	{
		d_.push_front(added);
		Bucket(index) = d_.start.cur;
		f48 = d_.start;
	}
	else
	{
		--f48;
		*f48.cur = added;
		Bucket(index) = f48.cur;
	}
	if (++m_size <= m_n)
		return 1;
	return FUN_004a0290();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
