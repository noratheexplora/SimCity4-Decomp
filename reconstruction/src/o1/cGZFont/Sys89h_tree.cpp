// flags: o1
// Recursive tree-node destruction (names inferred): two copies of the same
// routine, one per owner class (they differ only in the self-call target).
#include "gzcom.h"

void RZSTLFree(void *p);                  // 0x0090CF63

struct h6TNode
{
	uint32_t f0;
	uint32_t f4;
	h6TNode *right;   // +8
	h6TNode *left;    // +0xC
};

class h6TreeA
{
public:
	void Destroy(h6TNode *n);   // 0x0089753F
};

class h6TreeB
{
public:
	void Destroy(h6TNode *n);   // 0x0089756C
};

#pragma code_seg(".text$0089753F")
void h6TreeA::Destroy(h6TNode *n)
{
	if (n)
	{
		do
		{
			Destroy(n->left);
			h6TNode *r = n->right;
			RZSTLFree(n);
			n = r;
		} while (n);
	}
}

#pragma code_seg(".text$0089756C")
void h6TreeB::Destroy(h6TNode *n)
{
	if (n)
	{
		do
		{
			Destroy(n->left);
			h6TNode *r = n->right;
			RZSTLFree(n);
			n = r;
		} while (n);
	}
}
#pragma code_seg()
