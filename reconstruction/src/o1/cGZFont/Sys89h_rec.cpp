// flags: o1
// Small record helpers of an unnamed framework class (names inferred):
// a copy of a 7-dword record and a 0x48/0x30-byte block owner.
#include "gzcom.h"

void *RZSTLAlloc(unsigned int size);     // 0x0090CF54
void RZSTLFree(void *p);                  // 0x0090CF63

struct h6Sub6
{
	uint32_t b[6];
};

struct h6Rec7
{
	uint32_t a;
	h6Sub6 sub;
};

struct h6Rec
{
	char *p;          // +0
	uint32_t f4;      // +4
	h6Rec *Alloc48(int unused);     // 0x00893E2F
	h6Rec *Alloc30(int unused);     // 0x00893E45
	h6Rec *Wrap48(int unused, int size);   // 0x00893F9C
	h6Rec *Wrap30(int unused, int size);   // 0x00893FC6
};

#pragma code_seg(".text$0089766B")
void h6CopyRec7(h6Rec7 *dst, const h6Rec7 *src)
{
	if (dst)
	{
		dst->a = src->a;
		dst->sub = src->sub;
	}
}

#pragma code_seg(".text$00893E2F")
h6Rec *h6Rec::Alloc48(int)
{
	p = 0;
	p = (char *)RZSTLAlloc(0x48);
	return this;
}

#pragma code_seg(".text$00893E45")
h6Rec *h6Rec::Alloc30(int)
{
	p = 0;
	p = (char *)RZSTLAlloc(0x30);
	return this;
}

#pragma code_seg(".text$00893F9C")
h6Rec *h6Rec::Wrap48(int, int size)
{
	Alloc48(size);
	f4 = 0;
	*p = 0;
	((uint32_t *)p)[1] = 0;
	((uint32_t *)p)[2] = (uint32_t)p;
	((uint32_t *)p)[3] = (uint32_t)p;
	return this;
}

#pragma code_seg(".text$00893FC6")
h6Rec *h6Rec::Wrap30(int, int size)
{
	Alloc30(size);
	f4 = 0;
	*p = 0;
	((uint32_t *)p)[1] = 0;
	((uint32_t *)p)[2] = (uint32_t)p;
	((uint32_t *)p)[3] = (uint32_t)p;
	return this;
}
struct h6Node
{
	h6Node *next;     // +0
	h6Rec7 val;       // +4
};

class h6Tbl
{
public:
	h6Node *NewNode(const h6Rec7 *v);   // 0x00897A6E
};

#pragma code_seg(".text$00897A6E")
h6Node *h6Tbl::NewNode(const h6Rec7 *v)
{
	h6Node *n = (h6Node *)RZSTLAlloc(0x20);
	n->next = 0;
	h6CopyRec7(&n->val, v);
	return n;
}
#pragma code_seg()
