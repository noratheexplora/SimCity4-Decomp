// flags: o1
// Accessors of an accelerator/command registry class (names inferred): a tree
// (header pointer at +0x40, size at +0x44) of nodes that each own a list of
// item pointers at +0x24.
#include <string.h>
typedef unsigned int uint32_t;

struct LNode { LNode *next; LNode *prev; void *data; };
struct LHdr { LNode *next; };
struct TNode
{
	char pad0[8];
	TNode *left8;
	char pad1[0x24 - 0xc];
	LHdr *items;        // +0x24
	char pad2[0x2c - 0x28];
	char *name;         // +0x2c
	char pad3[0x3c - 0x30];
	uint32_t val3c;     // +0x3c
	uint32_t val40;     // +0x40
};
struct THdr { char pad[8]; TNode *first; };
struct sNameRec { char name[0x80]; uint32_t a; uint32_t b; };   // 0x88 bytes

void *NextNodeD(void *node);   // 0x0040D4C0

struct cItemI { virtual void v0(); virtual void v1(); virtual int v2(); };
struct LIter
{
	LNode *p;
	LIter() {}
	LIter(const LIter &o) : p(o.p) {}
	LIter(LNode *q) : p(q) {}
};
struct cItemList { LIter erase(LIter it); };   // 0x00949259

class cAccelReg
{
public:
	uint32_t CopyNames(sNameRec *out, uint32_t max);       // 0x00893E5B
	uint32_t CopyItems(void **out, uint32_t max);          // 0x00893ECB
	uint32_t RemoveItem(cItemI *item);                     // 0x00893F22

	char pad[0x40];
	THdr *tree;     // +0x40
	uint32_t count; // +0x44
};

#pragma code_seg(".text$00893E5B")
uint32_t cAccelReg::CopyNames(sNameRec *out, uint32_t max)
{
	uint32_t n = count;
	if (max)
	{
		if (n > max)
			n = max;
		TNode *t = tree->first;
		if (n > 0)
		{
			max = n;
			do
			{
				memset(out, 0, 0x80);
				strncpy(out->name, t->name, 0x7f);
				out->a = t->val3c;
				out->b = t->val40;
				out++;
				t = (TNode *)NextNodeD(t);
			} while (--max);
		}
	}
	return n;
}

#pragma code_seg(".text$00893ECB")
uint32_t cAccelReg::CopyItems(void **out, uint32_t max)
{
	THdr *h = tree;
	TNode *t = h->first;
	uint32_t i = 0;
	uint32_t total = 0;
	if (t != (TNode *)h)
	{
		do
		{
			LHdr *l = t->items;
			for (LNode *n = l->next; n != (LNode *)l; n = n->next)
			{
				if (max == 0)
					total++;
				else if (i < max)
				{
					out[i++] = n->data;
					total++;
				}
			}
			t = (TNode *)NextNodeD(t);
		} while (t != (TNode *)h);
	}
	return total;
}
#pragma code_seg(".text$00893F22")
uint32_t cAccelReg::RemoveItem(cItemI *item)
{
	THdr *h = tree;
	uint32_t result = 0;
	for (TNode *t = h->first; t != (TNode *)h; t = (TNode *)NextNodeD(t))
	{
		cItemList *list = (cItemList *)&t->items;
		LHdr *l = t->items;
		for (LNode *n = l->next; n != (LNode *)l; n = n->next)
		{
			cItemI *it = (cItemI *)n->data;
			if (it == item)
			{
				result = it->v2();
				if (result == 1)
				{
					result = it->v2();
					list->erase(LIter(n));
				}
				break;
			}
		}
	}
	return result;
}
#pragma code_seg()
