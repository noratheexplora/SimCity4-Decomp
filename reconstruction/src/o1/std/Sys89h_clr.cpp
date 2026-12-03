// flags: o1
// Two more list-head clear helpers (names inferred), same shape as h6_lst.cpp:
// the chain destructor differs per element type.
#include "gzcom.h"

struct h6Head2
{
	void *data;       // +0
	void *first;      // +4
	h6Head2 *next;    // +8
	h6Head2 *prev;    // +0xC
};

void __stdcall h6DestroyChain3(void *p);     // 0x0089468C (tree destroy)
void __stdcall h6DestroyChain4(void *p);     // 0x00894657

class h6LstC
{
public:
	h6Head2 *head;    // +0
	uint32_t size;    // +4
	void Clear3();    // 0x008947AD
	void Clear4();    // 0x00894784
};

#pragma code_seg(".text$008947AD")
void h6LstC::Clear3()
{
	if (size)
	{
		h6DestroyChain3(head->first);
		head->next = head;
		head->first = 0;
		head->prev = head;
		size = 0;
	}
}

#pragma code_seg(".text$00894784")
void h6LstC::Clear4()
{
	if (size)
	{
		h6DestroyChain4(head->first);
		head->next = head;
		head->first = 0;
		head->prev = head;
		size = 0;
	}
}
#pragma code_seg()
