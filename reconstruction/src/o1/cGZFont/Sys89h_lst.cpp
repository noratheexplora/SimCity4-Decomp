// flags: o1
// A list-head holder (names inferred): head pointer at +0 (self-linked
// sentinel), element count at +4. Free helpers are the same shape as the
// records in h6_rec.cpp.
#include "gzcom.h"

void *RZSTLAlloc(unsigned int size);     // 0x0090CF54
void RZSTLFree(void *p);                  // 0x0090CF63

struct h6Head
{
	void *data;       // +0
	void *first;      // +4 (freed by the Clear helpers)
	h6Head *next;     // +8
	h6Head *prev;     // +0xC
};

void __stdcall h6DestroyChain1(void *p);     // 0x0089753F
void __stdcall h6DestroyChain2(void *p);     // 0x0089756C

class h6Lst
{
public:
	h6Head *head;     // +0
	uint32_t size;    // +4
	void Clear1();    // 0x00897A1C
	void Clear2();    // 0x00897A45
	void Free1();     // 0x00897C5F
	void Free2();     // 0x00897C76
};

#pragma code_seg(".text$00897A1C")
void h6Lst::Clear1()
{
	if (size)
	{
		h6DestroyChain1(head->first);
		head->next = head;
		head->first = 0;
		head->prev = head;
		size = 0;
	}
}

#pragma code_seg(".text$00897A45")
void h6Lst::Clear2()
{
	if (size)
	{
		h6DestroyChain2(head->first);
		head->next = head;
		head->first = 0;
		head->prev = head;
		size = 0;
	}
}

#pragma code_seg(".text$00897C5F")
void h6Lst::Free1()
{
	Clear1();
	if (head)
		RZSTLFree(head);
}

#pragma code_seg(".text$00897C76")
void h6Lst::Free2()
{
	Clear2();
	if (head)
		RZSTLFree(head);
}
#pragma code_seg()
