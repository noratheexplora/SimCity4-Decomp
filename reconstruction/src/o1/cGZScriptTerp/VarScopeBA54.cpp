// flags: o1
// cClassBA2E7954 (name not known; class ID 0xBA2E7954, constructor
// 0x009453D4, vtable 0x00AD4764): a variable scope, a case-insensitive map
// from names to variable objects (tree object at +8). It is the element of
// the scope stack of cClassBA2E7953. All names are inferred.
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
};

class cClassBA2E7954
{
public:
	cClassBA2E7954();
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x009444FA
	virtual uint32_t AddRef();                                // 0x00968B60 (shared)
	virtual uint32_t Release();                               // 0x00979473 (shared)
	virtual bool AddUInt(const cIName *name, uint32_t value); // 0x00945527
	virtual bool AddVar(const cIName *name, cIGZUnknown *v);  // 0x009455C1
	virtual bool Remove(const cIName *name);                  // 0x009452A1
	virtual bool Lookup(const cIName *name, cIGZUnknown **out);   // 0x00944BDE
	virtual bool Clear();                                     // 0x00945310
	virtual ~cClassBA2E7954();                                // 0x0094550B (deleting)
protected:
	uint32_t refs;      // +4
	cVarTree tree;      // +8
};

#pragma code_seg(".text$009444FA")
bool cClassBA2E7954::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x1a2bdebb:
		*out = this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg(".text$009453D4")
cClassBA2E7954::cClassBA2E7954() : refs(0)
{
}
#pragma code_seg(".text$009453ED")
cClassBA2E7954::~cClassBA2E7954()
{
	Clear();
}
#pragma code_seg(".text$00945310")
bool cClassBA2E7954::Clear()
{
	RbNode *h = tree.header;
	for (RbNode *n = h->left; n != tree.header; n = TreeNext(n))
		n->value->Release();
	tree.ClearNodes();
	return true;
}
#pragma code_seg(".text$009452A1")
bool cClassBA2E7954::Remove(const cIName *name)
{
	RbNode *n;
	{
		cLBItem item(name);
		n = tree.Find(item);
	}
	if (n != tree.header)
	{
		n->value->Release();
		tree.Erase(n);
		return true;
	}
	return false;
}
#pragma code_seg(".text$00945527")
bool cClassBA2E7954::AddUInt(const cIName *name, uint32_t value)
{
	cIGZUnknown *o = (cIGZUnknown *)new cVarUIntRaw(value);
	cInsertResult r;
	{
		cLBItem item(name);
		cVarPair p(item, o);
		tree.InsertUnique(&r, p);
	}
	if (r.inserted)
		o->AddRef();
	else if (o)
		((cIDelete *)o)->m(1);
	return r.inserted;
}
#pragma code_seg(".text$009455C1")
bool cClassBA2E7954::AddVar(const cIName *name, cIGZUnknown *v)
{
	cInsertResult r;
	{
		cLBItem item(name);
		cVarPair p(item, v);
		tree.InsertUnique(&r, p);
	}
	if (r.inserted)
		v->AddRef();
	return r.inserted;
}
#pragma code_seg(".text$00944BDE")
bool cClassBA2E7954::Lookup(const cIName *name, cIGZUnknown **out)
{
	RbNode *n;
	{
		cLBItem item(name);
		n = tree.Find(item);
	}
	if (n != tree.header)
	{
		cIGZUnknown *v = n->value;
		*out = v;
		v->AddRef();
		return true;
	}
	return false;
}
#pragma code_seg(".text$0094481E")
RbNode *cVarTree::Find(const cLBItem &key)
{
	RbNode *y = header;
	RbNode *x = y->parent;
	while (x)
	{
		if (!comp(x->key, key))
		{
			y = x;
			x = x->left;
		}
		else
			x = x->right;
	}
	if (y == header || comp(key, y->key))
		y = header;
	return y;
}
#pragma code_seg(".text$009446C1")
bool cLessNoCase::operator()(const cStrRef &a, const cStrRef &b) const
{
	const char *pb = b.chars;
	const char *pa = a.chars;
	return _stricmp(pa, pb) < 0;
}
#pragma code_seg()
