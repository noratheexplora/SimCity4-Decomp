// flags: o1
// Language utility class (cRZLangUtilityX): remove every section whose name
// matches, notifying the items it owned.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct TNode;
struct TIter { TNode *p; TIter(const TIter &o) : p(o.p) {} TIter(TNode *q) : p(q) {} };
struct LNode { LNode *next; LNode *prev; void *data; };
struct LHdr { LNode *next; };
struct cNamed { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool Match(const cIGZString &n, uint32_t f); };
struct cNotify { virtual void v0(); virtual void v1(); virtual void Notify(); };
struct TNode
{
	char pad0[8];
	TNode *first8;
	char pad1[0x24 - 0xc];
	LHdr *items;     // +0x24
	cNamed named;    // +0x28 (object with a vtable)
};
struct THdr { char pad[8]; TNode *first; };
void *__cdecl MapNext(void *node);     // 0x0040D4C0

struct M28 { void Op(const cRZString &k); };   // 0x005C65B0
struct M40 { THdr *header; uint32_t size; void erase(TIter it); };   // 0x008945E1

class cLangRem
{
public:
	bool RemoveName(const cIGZString &name);    // 0x00894A3A
	char pad[0x28];
	M28 m28;
	char pad2[0x40 - 0x28 - 1];
	M40 m40;
};

#pragma code_seg(".text$00894A3A")
bool cLangRem::RemoveName(const cIGZString &name)
{
	cRZString key(name);
	key.MakeLower();
	m28.Op(key);
	TNode *t = m40.header->first;
	while (t != (TNode *)m40.header)
	{
		if (t->named.Match(name, 0))
		{
			LHdr *l = t->items;
			for (LNode *n = l->next; n != (LNode *)l; n = n->next)
				((cNotify *)n->data)->Notify();
			TNode *cur = t;
			t = (TNode *)MapNext(t);
			m40.erase(TIter(cur));
		}
		else
			t = (TNode *)MapNext(t);
	}
	return false;
}
#pragma code_seg()
