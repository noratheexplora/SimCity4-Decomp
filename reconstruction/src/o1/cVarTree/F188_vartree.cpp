// flags: o1
// cVarTree::InsertUnique (0x0094547A): insert_unique(value) of the case-insensitive name tree of
// cClassBA2E7954 (declared in VarScopeBA54.cpp). Names inferred.
#include "gzcom.h"

template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};

#define SLOTU(name, off, ret, args) struct name : FillB<cIGZUnknown, (off) / 4 - 3> { virtual ret m args = 0; };
SLOTU(cIDelete, 0x1fc, void, (uint32_t))
// a name string (the cIGZString slots used here)
struct cIName : FillB<cIGZUnknown, 0x18 / 4 - 3> { virtual const char *Data() const = 0; };

extern "C" int __cdecl _stricmp(const char *a, const char *b);
void RZSTLFree(void *p);   // 0x0090CF63

struct cStrRef { void *vptr; const char *chars; };
// the map's comparator (instance LR<1>)
struct cLessNoCase { bool operator()(const cStrRef &a, const cStrRef &b) const; };   // 0x009446C1

// a name key (0x14 bytes; the character buffer at +4 is freed by the destructor)
struct cLBItem : cStrRef
{
	uint32_t pad8[3];
	cLBItem(const cIName *name);   // 0x0040AE00
	cLBItem(const cLBItem &src, uint32_t pos, uint32_t n);   // 0x00408BE0
	~cLBItem()
	{
		if (chars)
			RZSTLFree((void *)chars);
	}
};
struct RbNode
{
	uint32_t color; RbNode *parent; RbNode *left; RbNode *right;
	cLBItem key;
	cIGZUnknown *value;   // +0x24
};
struct RbIter { RbNode *p; RbIter(RbNode *n) : p(n) {} RbIter(const RbIter &o) : p(o.p) {} };
struct cVarPair
{
	cLBItem first;
	cIGZUnknown *second;
	__forceinline cVarPair(const cLBItem &k, cIGZUnknown *v) : first(k, 0, (uint32_t)-1), second(v) {}
};
struct cInsertResult { RbNode *it; bool inserted; };
struct cVarUIntRaw { cVarUIntRaw(uint32_t v); char pad[0x14]; };   // 0x00915D6D
RbNode *TreeNext(RbNode *n);   // 0x0040D4C0

struct cVarTree
{
	RbNode *header; uint32_t count; cLessNoCase comp;
	cVarTree();                   // 0x00939D41
	~cVarTree();                  // 0x009452F9
	RbNode *Find(const cLBItem &key);   // 0x0094481E
	void Erase(RbIter pos);       // 0x0089461C
	void ClearNodes();            // 0x00945278
	void InsertUnique(cInsertResult *res, const cVarPair &p);   // 0x0094547A
	RbIter Insert(RbNode *x, RbNode *y, const cVarPair &v, RbNode *w);   // 0x0094533F
};
RbNode *TreeBack(RbNode *n);   // 0x0040D500

#pragma code_seg(".text$0094547A")
void cVarTree::InsertUnique(cInsertResult *res, const cVarPair &p)
{
	RbNode *y = header;
	RbNode *x = header->parent;
	bool c = true;
	while (x != 0)
	{
		y = x;
		c = comp(p.first, x->key);
		x = c ? x->left : x->right;
	}
	RbNode *j = y;
	if (c)
	{
		if (j == header->left)
		{
			res->it = Insert(x, y, p, 0).p;
			res->inserted = true;
			return;
		}
		j = TreeBack(j);
	}
	if (comp(j->key, p.first))
	{
		res->it = Insert(x, y, p, 0).p;
		res->inserted = true;
		return;
	}
	res->it = j;
	res->inserted = false;
}
#pragma code_seg()
