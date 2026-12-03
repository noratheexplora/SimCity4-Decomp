// flags: o1
// A circular list with a header node (class names inferred from the STLport
// _List_node layout: next, prev, then the value at +8).
#include <stddef.h>
#include "gzcom.h"

extern "C" void *RZSTLAlloc(uint32_t size);   // 0x0090CF54 (__cdecl)
extern "C" void RZSTLFree(void *p);            // 0x0090CF63 (__cdecl)

struct ListNodeH5
{
	ListNodeH5 *next;   // +0
	ListNodeH5 *prev;   // +4
	char value[0x30 - 8];
};

class ListValueH5
{
public:
	void Dtor414250();   // 0x00414250
};

class ListH5
{
public:
	ListH5 *Init72C2(uint32_t unused);    // 0x009D72C2
	void Clear769D();      // 0x009D769D
	void Free7712();       // 0x009D7712

protected:
	ListNodeH5 *head;      // +0
};

class ListOwnerH5
{
public:
	void Method76FB();     // 0x009D76FB

protected:
	char p00[0xDC];
	ListH5 list;           // +0xDC
	char p0E0[0xF4 - 0xE0];
	uint8_t flagF4;        // +0xF4
};

#pragma code_seg(".text$009D72C2")
ListH5 *ListH5::Init72C2(uint32_t unused)
{
	head = 0;
	ListNodeH5 *n = (ListNodeH5 *)RZSTLAlloc(0x30);
	n->next = n;
	n->prev = n;
	head = n;
	return this;
}

#pragma code_seg(".text$009D769D")
void ListH5::Clear769D()
{
	ListNodeH5 *n = head->next;
	if (n != head)
	{
		do
		{
			ListNodeH5 *cur = n;
			n = cur->next;
			reinterpret_cast<ListValueH5 *>(cur->value)->Dtor414250();
			RZSTLFree(cur);
		} while (n != head);
	}
	head->next = head;
	head->prev = head;
}

#pragma code_seg(".text$009D7712")
void ListH5::Free7712()
{
	Clear769D();
	ListNodeH5 *p = head;
	if (p)
		RZSTLFree(p);
}

#pragma code_seg(".text$009D76FB")
void ListOwnerH5::Method76FB()
{
	list.Clear769D();
	flagF4 = 1;
}
#pragma code_seg()
