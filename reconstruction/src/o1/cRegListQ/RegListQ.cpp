// flags: o1
// cRegListQ (name inferred): vtable 0x00AD7440 (13 slots, constructor
// 0x0096A6A9), a map from a key to a list of values. The lists use a pooled
// node allocator (singleton at 0x00B63608, 0x0096A49E) and are written by
// hand here (a std::list-like with the allocator's alloc/free slots).
#include <new>
#include <algorithm>
#include <iterator>
#include "gzcom.h"

void operator delete(void *p);   // 0x005E5620

struct TNode
{
	void *p0;
	void *p1;
	TNode *left;
	void *p3;
	uint32_t key;
	void *value;
};
struct TIter
{
	TIter(TNode *x) : n(x) {}
	TIter(const TIter &o) : n(o.n) {}
	TNode *n;
};
TNode *TreeInc(TNode *n);   // 0x0040D4C0

// the node pool
class cIAlloc
{
public:
	virtual void a0(); virtual void a1(); virtual void a2();
	virtual void *Alloc(uint32_t size);   // +0xC
	virtual void Free(void *p);           // +0x10
};
struct cAllocPtr
{
	cAllocPtr();    // 0x00411840
	~cAllocPtr();   // 0x00411870
	cIAlloc *p;
};
extern cIAlloc *gSndAlloc;   // 0x00B63608
cIAlloc *GetSndAlloc();      // 0x0096A49E

struct cSndNode
{
	cSndNode *next;
	cSndNode *prev;
	uint32_t value;
};
struct cDummyAlloc {};
struct SIt
{
	typedef std::bidirectional_iterator_tag iterator_category;
	typedef uint32_t value_type;
	typedef int difference_type;
	typedef uint32_t *pointer;
	typedef uint32_t &reference;
	SIt() {}
	SIt(cSndNode *x) : n(x) {}
	SIt(const SIt &o) : n(o.n) {}
	bool operator!=(const SIt &o) const { return n != o.n; }
	bool operator==(const SIt &o) const { return n == o.n; }
	SIt &operator++() { n = n->next; return *this; }
	uint32_t &operator*() const { return n->value; }
	cSndNode *n;
};

struct cSndListBase
{
	cSndListBase(const cDummyAlloc &);   // 0x0096A5B7
	cSndNode *head;
};
struct cSndList : public cSndListBase
{
	cSndList() : cSndListBase(cDummyAlloc()) {}   // 0x0096A7F5 (out of line)
	~cSndList();                                  // 0x0096A690
	void clear();                                 // 0x0096A5D8
	SIt erase(SIt pos);                           // 0x0096A643
	SIt insert(SIt pos, const uint32_t &v);       // 0x0096A66B
	void push_back(const uint32_t &v);            // 0x0096A746
	cSndNode *AllocNode(const uint32_t &v);          // 0x0096A597
	SIt begin() { return SIt(head->next); }
	SIt end() { return SIt(head); }
};
// (AllocNode is a member of the list)

__forceinline cSndNode *FindNode(cSndNode *h, uint32_t v)
{
	cSndNode *n = h->next;
	for (; n != h; n = n->next)
	{
		if (n->value == v)
			break;
	}
	return n;
}

struct MapQ
{
	MapQ();                                       // 0x0092E6C9
	~MapQ();                                      // 0x0096A580
	TNode *Find(const uint32_t &key);             // 0x0098129C
	void Erase(TIter it);                         // 0x00927CF8
	cSndList *&Index(const uint32_t &key);        // 0x0096A7B0
	TNode *header;
	uint32_t count;
	uint32_t pad;
};

class cRegListQ
{
public:
	cRegListQ();   // 0x0096A6A9
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t key);
	virtual bool Remove(uint32_t key);
	virtual bool Has(uint32_t key);
	virtual bool AddUnique(uint32_t key, uint32_t value);
	virtual bool PopFront(uint32_t key, uint32_t unused);
	virtual bool NonEmpty(uint32_t key, uint32_t unused);
	virtual cSndList *Get(uint32_t key);
	virtual bool RemoveValue(uint32_t value);
	virtual bool FindKeyOf(uint32_t value, uint32_t *outKey);
	virtual ~cRegListQ();

	uint32_t refCount;   // +4
	MapQ map;            // +8
};

#pragma code_seg(".text$0096A49E")
cIAlloc *GetSndAlloc()
{
	if (!gSndAlloc)
	{
		cAllocPtr p;
		gSndAlloc = p.p;
	}
	return gSndAlloc;
}

#pragma code_seg(".text$0096A597")
cSndNode *cSndList::AllocNode(const uint32_t &v)
{
	cSndNode *n = (cSndNode *)GetSndAlloc()->Alloc(sizeof(cSndNode));
	new (&n->value) uint32_t(v);
	return n;
}

#pragma code_seg(".text$0096A5B7")
cSndListBase::cSndListBase(const cDummyAlloc &)
{
	head = 0;
	cSndNode *n = (cSndNode *)GetSndAlloc()->Alloc(sizeof(cSndNode));
	n->next = n;
	n->prev = n;
	head = n;
}

#pragma code_seg(".text$0096A5D8")
void cSndList::clear()
{
	cSndNode *n = head->next;
	while (n != head)
	{
		cSndNode *cur = n;
		n = n->next;
		GetSndAlloc()->Free(cur);
	}
	head->next = head;
	head->prev = head;
}

#pragma code_seg(".text$0096A643")
SIt cSndList::erase(SIt pos)
{
	cSndNode *next = pos.n->next;
	cSndNode *prev = pos.n->prev;
	prev->next = next;
	next->prev = prev;
	GetSndAlloc()->Free(pos.n);
	return SIt(next);
}

#pragma code_seg(".text$0096A66B")
SIt cSndList::insert(SIt pos, const uint32_t &v)
{
	cSndNode *n = AllocNode(v);
	cSndNode *prev = pos.n->prev;
	n->next = pos.n;
	n->prev = prev;
	prev->next = n;
	pos.n->prev = n;
	return SIt(n);
}

#pragma code_seg(".text$0096A690")
cSndList::~cSndList()
{
	clear();
	cSndNode *h = head;
	GetSndAlloc()->Free(h);
}

#pragma code_seg(".text$0096A746")
void cSndList::push_back(const uint32_t &v)
{
	insert(end(), v);
}

#pragma code_seg(".text$0096A6A9")
cRegListQ::cRegListQ() : refCount(0)
{
}

#pragma code_seg(".text$0096A808")
bool cRegListQ::Create(uint32_t key)
{
	if (!Has(key))
	{
		cSndList *l = new cSndList;
		map.Index(key) = l;
	}
	return true;
}

#pragma code_seg(".text$0096A848")
bool cRegListQ::Remove(uint32_t key)
{
	TNode *n = map.Find(key);
	if (n != map.header)
	{
		cSndList *l = (cSndList *)n->value;
		if (l)
			delete l;
		map.Erase(TIter(n));
	}
	return true;
}

#pragma code_seg(".text$0096A6C2")
bool cRegListQ::PopFront(uint32_t key, uint32_t unused)
{
	cSndList *l = Get(key);
	if (l)
	{
		SIt b = l->begin();
		if (b.n != l->head)
			l->erase(b);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096A53F")
bool cRegListQ::FindKeyOf(uint32_t value, uint32_t *outKey)
{
	TNode *hdr = map.header;
	for (TNode *t = hdr->left; t != hdr; t = TreeInc(t))
	{
		cSndList *l = (cSndList *)t->value;
		cSndNode *h = l->head;
		for (cSndNode *n = h->next; n != h; n = n->next)
		{
			if (n->value == value)
			{
				*outKey = t->key;
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$0096A889")
cRegListQ::~cRegListQ()
{
	while (map.count)
	{
		TNode *t = map.header->left;
		if (t != map.header)
		{
			cSndList *l = (cSndList *)t->value;
			if (l)
				delete l;
			map.Erase(TIter(t));
		}
	}
}

#pragma code_seg(".text$0096A760")
bool cRegListQ::AddUnique(uint32_t key, uint32_t value)
{
	cSndList *l = Get(key);
	if (!l)
	{
		Create(key);
		l = Get(key);
	}
	SIt it = l->begin();
	SIt end = l->end();
	for (; it != end; ++it)
	{
		if (*it == value)
			break;
	}
	if (it == l->end())
		l->push_back(value);
	return true;
}

#pragma code_seg(".text$0096A6F5")
bool cRegListQ::RemoveValue(uint32_t value)
{
	cSndList *l;
	cSndNode *h;
	cSndNode *n;
	for (TNode *t = map.header->left; t != map.header; t = TreeInc(t))
	{
		l = (cSndList *)t->value;
		h = l->head;
		for (n = h->next; n != h; n = n->next)
		{
			if (n->value == value)
			{
				l->erase(SIt(n));
				break;
			}
		}
	}
	return true;
}

#pragma code_seg()
