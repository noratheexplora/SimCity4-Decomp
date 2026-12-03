// flags: o1
// Red-black tree node teardown and the small allocator used by a map-like
// container (class names inferred from the STLport layout: _Rb_tree_node_base
// is color, parent, left, right).
#include <stddef.h>
#include "gzcom.h"

extern "C" void *RZSTLAlloc(uint32_t size);   // 0x0090CF54 (__cdecl)
extern "C" void RZSTLFree(void *p);            // 0x0090CF63 (__cdecl)

struct RbNodeH5
{
	int32_t color;
	RbNodeH5 *parent;
	RbNodeH5 *left;    // +8
	RbNodeH5 *right;   // +0xC
};

class RbEraseA
{
public:
	void EraseNodes(RbNodeH5 *x);   // 0x009D0773
};

class RbEraseB
{
public:
	void EraseNodes(RbNodeH5 *x);   // 0x009DB96B
};

class RbHeadH5
{
public:
	void Clear9D16B0();   // 0x009D16B0
	void Free9D1E13();    // 0x009D1E13

protected:
	RbNodeH5 *head;       // +0
	uint32_t count;       // +4
};

class MapAlloc89
{
public:
	uint32_t **Allocate(uint32_t n);   // 0x009DB998
};

#pragma code_seg(".text$009D0773")
void RbEraseA::EraseNodes(RbNodeH5 *x)
{
	while (x)
	{
		EraseNodes(x->right);
		RbNodeH5 *next = x->left;
		RZSTLFree(x);
		x = next;
	}
}

#pragma code_seg(".text$009DB96B")
void RbEraseB::EraseNodes(RbNodeH5 *x)
{
	while (x)
	{
		EraseNodes(x->right);
		RbNodeH5 *next = x->left;
		RZSTLFree(x);
		x = next;
	}
}

#pragma code_seg(".text$009DB998")
uint32_t **MapAlloc89::Allocate(uint32_t n)
{
	if (n)
		return (uint32_t **)RZSTLAlloc(n * 4);
	return 0;
}
#pragma code_seg(".text$009D16B0")
void RbHeadH5::Clear9D16B0()
{
	if (count)
	{
		reinterpret_cast<RbEraseA *>(this)->EraseNodes(head->parent);
		head->left = head;
		head->parent = 0;
		head->right = head;
		count = 0;
	}
}

#pragma code_seg(".text$009D1E13")
void RbHeadH5::Free9D1E13()
{
	Clear9D16B0();
	RbNodeH5 *p = head;
	if (p)
		RZSTLFree(p);
}
#pragma code_seg()
