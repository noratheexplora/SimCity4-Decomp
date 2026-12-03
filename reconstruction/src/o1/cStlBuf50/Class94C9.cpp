// flags: o1
// Tiny functions around 0x0094C800-0x0094CA30 (class names unknown; names
// inferred).
#include "gzcom.h"

void *RZSTLAlloc(uint32_t bytes);   // 0x0090CF54

struct cListNode { cListNode *next; cListNode *prev; };
struct cAllocTag {};
struct cStlList70
{
	cListNode *node;
	cStlList70 &Init(const cAllocTag &a);   // 0x0094C975
};
struct cStlBuf50
{
	void *buf;
	cStlBuf50 &Init(const cAllocTag &a);    // 0x0094CA0C
};

#pragma code_seg(".text$0094C975")
cStlList70 &cStlList70::Init(const cAllocTag &a)
{
	node = 0;
	cListNode *n = (cListNode *)RZSTLAlloc(0x70);
	n->next = n;
	n->prev = n;
	node = n;
	return *this;
}
#pragma code_seg(".text$0094CA0C")
cStlBuf50 &cStlBuf50::Init(const cAllocTag &a)
{
	buf = 0;
	buf = RZSTLAlloc(0x50);
	return *this;
}
#pragma code_seg()
